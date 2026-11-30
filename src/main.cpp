#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

// Starter entry point only.
// This creates a menu button proving the mod loaded.
// The actual level-copying and object-editing systems still need implementation.
class $modify(MainLevelEditorMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto button = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_editBtn_001.png"),
            this,
            menu_selector(MainLevelEditorMenu::onMainLevelEditor)
        );

        if (button) {
            auto menu = this->getChildByID("side-menu");
            if (menu) {
                button->setID("main-level-editor-button");
                menu->addChild(button);
                menu->updateLayout();
            }
        }

        return true;
    }

    void onMainLevelEditor(CCObject*) {
        FLAlertLayer::create(
            "Main Level Editor",
            "The starter mod loaded successfully.\n"
            "Level editing tools are not implemented in this source yet.",
            "OK"
        )->show();
    }
};
