/*
 * XREFs of ?Destroy@?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@UEAAXXZ @ 0x180334480
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x18016D7CC (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>::Destroy(
        DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  AppCrashUI::s_pClassInfo = 0LL;
}
