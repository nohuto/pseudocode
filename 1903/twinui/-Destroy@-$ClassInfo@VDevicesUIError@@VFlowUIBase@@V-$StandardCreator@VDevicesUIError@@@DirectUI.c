/*
 * XREFs of ?Destroy@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1803A4910
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x18016D7CC (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<DevicesUIError,FlowUIBase,DirectUI::StandardCreator<DevicesUIError>>::Destroy(
        DirectUI::ClassInfo<DevicesUIError,FlowUIBase,DirectUI::StandardCreator<DevicesUIError> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  DevicesUIError::Class = 0LL;
}
