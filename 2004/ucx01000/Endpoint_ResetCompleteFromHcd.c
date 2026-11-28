/*
 * XREFs of Endpoint_ResetCompleteFromHcd @ 0x1C0006FBC
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0006E60 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ResetCompleteFromHcd(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 24),
         off_1C0028A88);
  *(_QWORD *)(v3 + 712) = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x24u,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      a1);
  return StateMachineEngine_EventAdd(v3 + 288, 3957522577LL);
}
