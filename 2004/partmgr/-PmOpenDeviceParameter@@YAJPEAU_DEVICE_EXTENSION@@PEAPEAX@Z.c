/*
 * XREFs of ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x1C0022244
 * Callers:
 *     PmSetDeviceParameter @ 0x1C001E93C (PmSetDeviceParameter.c)
 *     PmSetDeviceParameterBinary @ 0x1C00221B0 (PmSetDeviceParameterBinary.c)
 *     ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x1C0022414 (-PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z.c)
 *     PmGetDeviceParameter @ 0x1C00225AC (PmGetDeviceParameter.c)
 *     PmGetDeviceParameterBinary @ 0x1C0026EDC (PmGetDeviceParameterBinary.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmOpenDeviceParameter(struct _DEVICE_EXTENSION *a1, void **a2)
{
  _DEVICE_OBJECT *v2; // rcx
  NTSTATUS v4; // ebx
  HANDLE v5; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+10h] BYREF
  HANDLE DeviceRegKey; // [rsp+98h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 3);
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v4 = IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &DeviceRegKey);
  if ( v4 < 0 )
  {
    DeviceRegKey = 0LL;
    v5 = KeyHandle;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"Partmgr");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v4 < 0 )
    {
      KeyHandle = 0LL;
      goto LABEL_6;
    }
    v5 = 0LL;
    *a2 = KeyHandle;
    KeyHandle = 0LL;
  }
  if ( v5 )
    ZwClose(v5);
LABEL_6:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)v4;
}
