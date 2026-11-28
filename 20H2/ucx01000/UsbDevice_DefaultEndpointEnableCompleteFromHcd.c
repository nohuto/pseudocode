/*
 * XREFs of UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0008B6C
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0006E60 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_DefaultEndpointEnableCompleteFromHcd(PIRP Irp, __int64 a2)
{
  int Status; // ecx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rax

  Status = Irp->IoStatus.Status;
  v4 = a2;
  if ( Status >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16),
           off_1C00288C0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x2Du,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        Irp);
    *(_DWORD *)(v5 + 376) = 1;
    *(_QWORD *)(v5 + 368) = UsbDevice_CompleteEnable;
    *(_QWORD *)(v5 + 384) = Irp;
    *(_BYTE *)(v5 + 397) = 1;
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(v4 + 24),
           off_1C0028A88);
    StateMachineEngine_EventAdd((_QWORD *)(v6 + 288), 0xEBE30080);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        44,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        (char)Irp,
        Status);
    }
    IofCompleteRequest(Irp, 0);
  }
}
