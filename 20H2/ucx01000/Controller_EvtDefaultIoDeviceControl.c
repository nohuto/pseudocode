/*
 * XREFs of Controller_EvtDefaultIoDeviceControl @ 0x1C0019430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C001724C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Controller_GetTransportCharacteristics @ 0x1C0019A48 (Controller_GetTransportCharacteristics.c)
 *     Controller_HandleGetFrameNumberAndQpcForTimeSync @ 0x1C0019BF8 (Controller_HandleGetFrameNumberAndQpcForTimeSync.c)
 *     Controller_HandleStartTrackingForTimeSync @ 0x1C0019C44 (Controller_HandleStartTrackingForTimeSync.c)
 *     Controller_HandleStopTrackingForTimeSync @ 0x1C0019C90 (Controller_HandleStopTrackingForTimeSync.c)
 *     Controller_NotifyOnTransportCharacteristicsChange @ 0x1C0019CDC (Controller_NotifyOnTransportCharacteristicsChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtDefaultIoDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rax
  __int64 v9; // rcx

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v8,
                     off_1C0028848)
                 + 8);
  switch ( a5 )
  {
    case 2229348:
      return Controller_GetTransportCharacteristics(v9, a2, a3, a4);
    case 2229356:
      return Controller_NotifyOnTransportCharacteristicsChange(v9, a2, a3, a4);
    case 2229364:
      return Controller_HandleStartTrackingForTimeSync(v9, a2, a3, a4);
    case 2229368:
      return Controller_HandleGetFrameNumberAndQpcForTimeSync(v9, a2, a3, a4);
    case 2229372:
      return Controller_HandleStopTrackingForTimeSync(v9, a2, a3, a4);
    case 2229376:
      return UsbDevice_GetUsbDeviceCharacteristics(v9, a2, a3, a4);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x61u,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids,
      a5);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225488LL);
}
