/*
 * XREFs of PciDeleteVolatileInterruptRoutingData @ 0x1C0042188
 * Callers:
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0041FC0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x1C0051E40 (PciDevice_Eject.c)
 * Callees:
 *     <none>
 */

int __fastcall PciDeleteVolatileInterruptRoutingData(__int64 a1)
{
  int result; // eax
  NTSTATUS v2; // ebx
  NTSTATUS v3; // ebx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE DeviceRegKey; // [rsp+90h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+20h] BYREF

  result = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 64), 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v2 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    result = ZwClose(DeviceRegKey);
    if ( v2 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"Routing Info");
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v3 = ZwOpenKey(&Handle, 0xF003Fu, &ObjectAttributes);
      result = ZwClose(KeyHandle);
      if ( v3 >= 0 )
      {
        ZwDeleteKey(Handle);
        return ZwClose(Handle);
      }
    }
  }
  return result;
}
