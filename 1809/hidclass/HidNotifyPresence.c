/*
 * XREFs of HidNotifyPresence @ 0x1C00126F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C000A94C (WPP_RECORDER_SF_qdd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001CE2C (HidpFdoCompleteDevicePresenceNotification.c)
 */

NTSTATUS __stdcall HidNotifyPresence(PDEVICE_OBJECT DeviceObject, BOOLEAN IsPresent)
{
  volatile signed __int32 *DeviceExtension; // r14
  signed __int32 v5; // eax
  char v6; // bp
  int v7; // edx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      15,
      (__int64)&WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids);
  DeviceExtension = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v5 = _InterlockedCompareExchange(DeviceExtension + 136, IsPresent, IsPresent == 0);
  v6 = v5;
  if ( v5 != IsPresent )
  {
    if ( !IsPresent )
      HidpFdoCompleteDevicePresenceNotification(DeviceExtension + 8);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)DeviceExtension, BusRelations);
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qdd(
      *((_QWORD *)DeviceExtension + 79),
      v7,
      1,
      16,
      (__int64)&WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids,
      *((_QWORD *)DeviceExtension + 4),
      v6,
      IsPresent);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      17,
      (__int64)&WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids);
  return 0;
}
