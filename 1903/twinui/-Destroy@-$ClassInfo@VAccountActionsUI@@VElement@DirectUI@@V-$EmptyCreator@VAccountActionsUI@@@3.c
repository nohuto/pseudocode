/*
 * XREFs of ?Destroy@?$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountActionsUI@@@3@@DirectUI@@UEAAXXZ @ 0x180382780
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x18016D7CC (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI>>::Destroy(
        DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  AccountActionsUI::s_pClassInfo = 0LL;
}
