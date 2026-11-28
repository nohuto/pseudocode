/*
 * XREFs of HidNotifyPresence @ 0x1C0006480
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0006DD8 (WPP_RECORDER_SF_qdd.c)
 */

NTSTATUS __stdcall HidNotifyPresence(PDEVICE_OBJECT DeviceObject, BOOLEAN IsPresent)
{
  volatile signed __int32 *DeviceExtension; // rbx
  int v5; // esi
  signed __int32 v6; // eax
  char v7; // di
  int v8; // edx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      15,
      (__int64)&WPP_c1cd6a0ed31c37a6b363c1d6228eb939_Traceguids);
  DeviceExtension = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v5 = IsPresent;
  v6 = _InterlockedCompareExchange(DeviceExtension + 136, IsPresent, IsPresent == 0);
  v7 = v6;
  if ( v6 != v5 )
  {
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)DeviceExtension, BusRelations);
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qdd(
      *((_QWORD *)DeviceExtension + 79),
      v8,
      1,
      16,
      (__int64)&WPP_c1cd6a0ed31c37a6b363c1d6228eb939_Traceguids,
      *((_QWORD *)DeviceExtension + 4),
      v7,
      v5);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      17,
      (__int64)&WPP_c1cd6a0ed31c37a6b363c1d6228eb939_Traceguids);
  return 0;
}
