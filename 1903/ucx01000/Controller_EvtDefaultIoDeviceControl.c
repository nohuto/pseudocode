/*
 * XREFs of Controller_EvtDefaultIoDeviceControl @ 0x1C0014360
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C000D23C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Controller_GetTransportCharacteristics @ 0x1C00144D8 (Controller_GetTransportCharacteristics.c)
 *     Controller_NotifyOnTransportCharacteristicsChange @ 0x1C00146C0 (Controller_NotifyOnTransportCharacteristicsChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EvtDefaultIoDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 (__fastcall *v13)(_QWORD, __int64, __int64, __int64); // rax

  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = *(_QWORD **)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      v8,
                      off_1C0024018)
                  + 8);
  if ( a5 == 2229348 )
    return Controller_GetTransportCharacteristics(v9, a2, a3, a4);
  if ( a5 != 2229356 )
  {
    switch ( a5 )
    {
      case 2229364:
        v13 = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64))v9[34];
        break;
      case 2229368:
        v13 = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64))v9[36];
        break;
      case 2229372:
        v13 = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64))v9[35];
        break;
      case 2229376:
        return UsbDevice_GetUsbDeviceCharacteristics((__int64)v9, a2, a3, a4);
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_d(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            3u,
            0x61u,
            (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
            a5);
        v10 = 3221225488LL;
        v11 = a2;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v11,
                 v10);
    }
    v11 = a2;
    if ( v13 )
      return v13(v9[5], a2, a3, a4);
    v10 = 3221225659LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v11,
             v10);
  }
  return Controller_NotifyOnTransportCharacteristicsChange(v9, a2, a3, a4);
}
