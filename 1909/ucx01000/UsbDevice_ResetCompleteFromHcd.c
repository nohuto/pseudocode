/*
 * XREFs of UsbDevice_ResetCompleteFromHcd @ 0x1C000AFC0
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005A70 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_ResetCompleteFromHcd(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-28h]

  if ( *(int *)(a1 + 48) < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = *(_DWORD *)(a1 + 48);
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x2Eu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      a1,
      v7);
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_1C00240C0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x2Fu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      a1);
  *(_DWORD *)(v4 + 376) = 1;
  *(_QWORD *)(v4 + 368) = UsbDevice_CompleteResetIrp;
  *(_QWORD *)(v4 + 384) = a1;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 24),
         off_1C0024348);
  return StateMachineEngine_EventAdd(v5 + 288, 3957522816LL);
}
