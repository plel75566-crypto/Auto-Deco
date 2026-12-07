#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(AutoDecoEditor, EditorUI) {
    bool init(LevelEditorLayer* layer) {
        if (!EditorUI::init(layer))
            return false;

        auto label = CCLabelBMFont::create(
            "AUTO DECO", "bigFont.fnt"
        );

        auto button = CCMenuItemSpriteExtra::create(
            label, this,
            menu_selector(AutoDecoEditor::openMenu)
        );

        auto menu = CCMenu::create();
        menu->addChild(button);
        menu->setPosition({150, 100});
        this->addChild(menu, 1000);

        return true;
    }

    void openMenu(CCObject*) {
        FLAlertLayer::create(
            "Auto Deco",
            "Welcome to Auto Deco!\\n\\n"
            "Decoration generator coming soon!",
            "Close"
        )->show();
    }
};
