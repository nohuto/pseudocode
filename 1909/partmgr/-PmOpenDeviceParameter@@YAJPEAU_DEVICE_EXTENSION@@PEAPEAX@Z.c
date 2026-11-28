/*
 * XREFs of ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x1C001B09C
 * Callers:
 *     PmGetDeviceParameterBinary @ 0x1C001B1D8 (PmGetDeviceParameterBinary.c)
 *     PmSetDeviceParameterBinary @ 0x1C001B2B4 (PmSetDeviceParameterBinary.c)
 *     PmSetDeviceParameter @ 0x1C001D0B4 (PmSetDeviceParameter.c)
 *     ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x1C001EF3C (-PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z.c)
 *     PmGetDeviceParameter @ 0x1C0022BE8 (PmGetDeviceParameter.c)
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmOpenDeviceParameter(struct _DEVICE_EXTENSION *a1, void **a2)
{
  _DEVICE_OBJECT *v4; // rcx
  NTSTATUS v5; // ebx
  HANDLE v6; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+10h] BYREF
  HANDLE DeviceRegKey; // [rsp+98h] [rbp+18h] BYREF

  DeviceRegKey = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v4 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 3);
  KeyHandle = 0LL;
  *a2 = 0LL;
  v5 = IoOpenDeviceRegistryKey(v4, 1u, 0x20019u, &DeviceRegKey);
  if ( v5 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Partmgr");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v5 < 0 )
    {
      KeyHandle = 0LL;
      goto LABEL_8;
    }
    v6 = 0LL;
    *a2 = KeyHandle;
    KeyHandle = 0LL;
  }
  else
  {
    DeviceRegKey = 0LL;
    v6 = KeyHandle;
  }
  if ( v6 )
    ZwClose(v6);
LABEL_8:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)v5;
}
