/*
 * XREFs of ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180433C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180054FB4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ShellExecuteW @ 0x1800FD510 (ShellExecuteW.c)
 *     ??0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z @ 0x180432A54 (--0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z.c)
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x180432CD0 (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnSystemPropertiesPunkSite(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v7; // [rsp+30h] [rbp-28h]
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0;
  _Fire_CommandHandlerInvokeTelemetry(13650, 0, (__int64)a3, 2, 0LL, (__int64)a2, v7);
  CConditionallySetTemporarySite::CConditionallySetTemporarySite((CConditionallySetTemporarySite *)v8, a1, a2);
  ShellExecuteW(0LL, 0LL, L"ms-settings:about", 0LL, 0LL, 1);
  CConditionallySetTemporarySite::ClearSite((CConditionallySetTemporarySite *)v8);
  return 0LL;
}
