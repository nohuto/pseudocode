/*
 * XREFs of EQoSRegisterDevice @ 0x1C009CDE0
 * Callers:
 *     EQoSInitializeDeviceIO @ 0x1C025E704 (EQoSInitializeDeviceIO.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     EQoSDaclDeviceObject @ 0x1C022B984 (EQoSDaclDeviceObject.c)
 */

__int64 __fastcall EQoSRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // ebx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)&DeviceName.Length = 0LL;
  DeviceName.Buffer = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\eQoS");
  v4 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v7 = 23LL;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v6 + 3), v7, &WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids, (unsigned int)v4);
    }
  }
  else
  {
    EQoSDeviceObject = (__int64)*DeviceObject;
    v4 = EQoSDaclDeviceObject();
    if ( v4 >= 0 )
      return 0LL;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v7 = 24LL;
      goto LABEL_12;
    }
  }
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(*DeviceObject);
    EQoSDeviceObject = 0LL;
  }
  *DeviceObject = 0LL;
  return (unsigned int)v4;
}
