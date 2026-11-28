/*
 * XREFs of ?_OnOpenSystemSettingsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804341B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180080338 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnOpenSystemSettingsPunkSite(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v8; // [rsp+30h] [rbp-18h]

  v8 = 0;
  _Fire_CommandHandlerInvokeTelemetry(13651, 0, (__int64)a3, 2, 0LL, (__int64)a2, v8);
  return CDrivesViewCallback::_OnOpenSystemSettings(a1, a3, a4);
}
