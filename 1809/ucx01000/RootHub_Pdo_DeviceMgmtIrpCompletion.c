/*
 * XREFs of RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005490
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_Lq @ 0x1C0002410 (WPP_RECORDER_SF_Lq.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C000A0FC (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C000A404 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C000A540 (UsbDevice_ResetCompleteFromHcd.c)
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_DeviceMgmtIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 Context)
{
  unsigned int v3; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rax
  int v7; // ecx
  unsigned int v8; // ecx
  __int64 v9; // rsi
  int v10; // ecx
  int v12; // [rsp+20h] [rbp-28h]

  v3 = 0;
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lq((__int64)WPP_GLOBAL_Control->DeviceExtension, (__int64)Irp, Context, 0x3Bu, v12);
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x491017u:
      UsbDevice_DefaultEndpointEnableCompleteFromHcd(Irp);
      return (unsigned int)-1073741802;
    case 0x49101Bu:
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16),
             off_1C00220C0);
      v10 = *(_DWORD *)(v6 + 392);
      if ( (v10 & 2) != 0 )
      {
        v8 = v10 & 0xFFFFFFFD;
        goto LABEL_11;
      }
      UsbDevice_ResetCompleteFromHcd(Irp, CurrentStackLocation->Parameters.WMI.ProviderId);
      return (unsigned int)-1073741802;
    case 0x491037u:
      UsbDevice_EndpointsConfigureCompleteFromHcd(Irp);
      return (unsigned int)-1073741802;
    case 0x49103Fu:
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16),
             off_1C00220C0);
      v7 = *(_DWORD *)(v6 + 392);
      if ( (v7 & 4) != 0 )
      {
        v8 = v7 & 0xFFFFFFFB;
LABEL_11:
        *(_DWORD *)(v6 + 392) = v8;
        return v3;
      }
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 24),
             off_1C0022348);
      *(_QWORD *)(v9 + 712) = Irp;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          5u,
          0x24u,
          (__int64)&WPP_3ee6cfebc4573bc1800397180757a096_Traceguids,
          Irp);
      StateMachineEngine_EventAdd(v9 + 288, 3957522577LL);
      return (unsigned int)-1073741802;
  }
  return v3;
}
