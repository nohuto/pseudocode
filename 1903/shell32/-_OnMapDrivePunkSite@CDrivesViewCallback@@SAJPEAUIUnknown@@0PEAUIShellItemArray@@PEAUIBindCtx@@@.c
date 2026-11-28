/*
 * XREFs of ?_OnMapDrivePunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180434070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180080338 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _StartNetConnectDisconnectDialog @ 0x18028A9DC (_StartNetConnectDisconnectDialog.c)
 *     ??0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z @ 0x1804330A4 (--0CConditionallySetTemporarySite@@QEAA@PEAUIUnknown@@0@Z.c)
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x180433320 (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnMapDrivePunkSite(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  struct IUnknown *v4; // rbx
  void *v6; // rcx
  int v8; // [rsp+30h] [rbp-28h]
  _BYTE v9[24]; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0;
  v4 = a2;
  _Fire_CommandHandlerInvokeTelemetry(13632, 0, (__int64)a3, 2, 0LL, (__int64)a2, v8);
  CConditionallySetTemporarySite::CConditionallySetTemporarySite((CConditionallySetTemporarySite *)v9, a1, v4);
  LOBYTE(v6) = 1;
  LODWORD(v4) = StartNetConnectDisconnectDialog(v6, 0LL, 1, 0LL);
  CConditionallySetTemporarySite::ClearSite((CConditionallySetTemporarySite *)v9);
  return (unsigned int)v4;
}
