/*
 * XREFs of ?Destroy@?$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSettingsButton@@@3@@DirectUI@@UEAAXXZ @ 0x18037BE00
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x18016D7CC (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<SettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<SettingsButton>>::Destroy(
        DirectUI::ClassInfo<SettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<SettingsButton> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  SettingsButton::Class = 0LL;
}
