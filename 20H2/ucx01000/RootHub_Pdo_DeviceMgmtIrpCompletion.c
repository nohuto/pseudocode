/*
 * XREFs of RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0006E60
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_ResetCompleteFromHcd @ 0x1C0006FBC (Endpoint_ResetCompleteFromHcd.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0008324 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0008B6C (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     WPP_RECORDER_SF_Lq @ 0x1C0015EA0 (WPP_RECORDER_SF_Lq.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C00175DC (UsbDevice_ResetCompleteFromHcd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_DeviceMgmtIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, PVOID Context)
{
  unsigned int v3; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rax
  int v7; // ecx
  unsigned int v9; // ecx
  int v10; // ecx

  v3 = 0;
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)Irp, (_DWORD)Context, 59);
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x491017u:
      UsbDevice_DefaultEndpointEnableCompleteFromHcd(Irp);
      return (unsigned int)-1073741802;
    case 0x49101Bu:
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16),
             off_1C00288C0);
      v10 = *(_DWORD *)(v6 + 392);
      if ( (v10 & 2) == 0 )
      {
        UsbDevice_ResetCompleteFromHcd(Irp, CurrentStackLocation->Parameters.WMI.ProviderId);
        return (unsigned int)-1073741802;
      }
      v9 = v10 & 0xFFFFFFFD;
      goto LABEL_18;
    case 0x491037u:
      UsbDevice_EndpointsConfigureCompleteFromHcd(Irp);
      return (unsigned int)-1073741802;
    case 0x49103Fu:
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16),
             off_1C00288C0);
      v7 = *(_DWORD *)(v6 + 392);
      if ( (v7 & 4) == 0 )
      {
        Endpoint_ResetCompleteFromHcd(Irp, CurrentStackLocation->Parameters.WMI.ProviderId);
        return (unsigned int)-1073741802;
      }
      v9 = v7 & 0xFFFFFFFB;
LABEL_18:
      *(_DWORD *)(v6 + 392) = v9;
      break;
  }
  return v3;
}
