/*
 * XREFs of HidNotifyPresence @ 0x1C00146E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0014E50 (WPP_RECORDER_SF_qdd.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1C001F14C (HidpFdoCompleteDevicePresenceNotification.c)
 */

NTSTATUS __stdcall HidNotifyPresence(PDEVICE_OBJECT DeviceObject, BOOLEAN IsPresent)
{
  signed __int32 v2; // edi
  volatile signed __int32 *DeviceExtension; // r14
  signed __int32 v5; // eax
  char v6; // bp
  int v7; // edx

  v2 = IsPresent;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      15,
      (__int64)&WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids);
  DeviceExtension = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v5 = _InterlockedCompareExchange(DeviceExtension + 154, v2, (_BYTE)v2 == 0);
  v6 = v5;
  if ( v5 == v2 )
    goto LABEL_9;
  if ( !(_BYTE)v2 )
    HidpFdoCompleteDevicePresenceNotification(DeviceExtension + 8);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)DeviceExtension, BusRelations);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qdd(
      *((_QWORD *)DeviceExtension + 88),
      v7,
      1,
      16,
      (__int64)&WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids,
      *((_QWORD *)DeviceExtension + 4),
      v6,
      v2);
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        1,
        17,
        (__int64)&WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids);
  }
  return 0;
}
