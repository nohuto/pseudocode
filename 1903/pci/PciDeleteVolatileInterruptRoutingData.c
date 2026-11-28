/*
 * XREFs of PciDeleteVolatileInterruptRoutingData @ 0x1C0048118
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x1C00597F0 (PciDevice_Eject.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

int __fastcall PciDeleteVolatileInterruptRoutingData(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  int result; // eax
  NTSTATUS v4; // ebx
  NTSTATUS v5; // ebx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE DeviceRegKey; // [rsp+90h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+20h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v2 = *(_DEVICE_OBJECT **)(a1 + 112);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  result = IoOpenDeviceRegistryKey(v2, 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    result = ZwClose(DeviceRegKey);
    if ( v4 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"Routing Info");
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v5 = ZwOpenKey(&Handle, 0xF003Fu, &ObjectAttributes);
      result = ZwClose(KeyHandle);
      if ( v5 >= 0 )
      {
        ZwDeleteKey(Handle);
        return ZwClose(Handle);
      }
    }
  }
  return result;
}
