/*
 * XREFs of UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0009E18
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005270 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000161C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002968 (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_DefaultEndpointEnableCompleteFromHcd(PIRP Irp, __int64 a2)
{
  __int64 v4; // rsi
  PWDF_DRIVER_GLOBALS v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  int Status; // [rsp+30h] [rbp-18h]

  if ( Irp->IoStatus.Status >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16),
           off_1C00210F0);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x2Du,
        (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
        Irp);
    v5 = WdfDriverGlobals;
    *(_QWORD *)(v4 + 368) = UsbDevice_CompleteEnable;
    v6 = WdfFunctions_01015;
    *(_DWORD *)(v4 + 376) = 1;
    *(_QWORD *)(v4 + 384) = Irp;
    *(_BYTE *)(v4 + 397) = 1;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(v6 + 1616))(
           v5,
           *(_QWORD *)(a2 + 24),
           off_1C0021378);
    StateMachineEngine_EventAdd(v7 + 288, 3957522560LL);
  }
  else
  {
    Status = Irp->IoStatus.Status;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x2Cu,
      (__int64)&WPP_e075a747f17838fe3fc26c7081631f62_Traceguids,
      Irp,
      Status);
    IofCompleteRequest(Irp, 0);
  }
}
