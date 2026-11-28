/*
 * XREFs of UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C000A404
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005490 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_DefaultEndpointEnableCompleteFromHcd(PIRP Irp, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  int Status; // [rsp+30h] [rbp-18h]

  if ( Irp->IoStatus.Status >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16),
           off_1C00220C0);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x2Du,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        Irp);
    *(_DWORD *)(v4 + 376) = 1;
    *(_QWORD *)(v4 + 368) = UsbDevice_CompleteEnable;
    *(_QWORD *)(v4 + 384) = Irp;
    *(_BYTE *)(v4 + 397) = 1;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 24),
           off_1C0022348);
    StateMachineEngine_EventAdd(v5 + 288, 3957522560LL);
  }
  else
  {
    Status = Irp->IoStatus.Status;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x2Cu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      Irp,
      Status);
    IofCompleteRequest(Irp, 0);
  }
}
