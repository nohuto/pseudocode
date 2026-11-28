/*
 * XREFs of PciCreateConsoleLockCallback @ 0x1C0066078
 * Callers:
 *     PciInitConsoleLock @ 0x1C0066F38 (PciInitConsoleLock.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 PciCreateConsoleLockCallback()
{
  NTSTATUS v0; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\IoExternalDmaUnblock");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ExCreateCallback((PCALLBACK_OBJECT *)&PciConsoleLockCallbackObject, &ObjectAttributes, 0, 0);
  if ( v0 >= 0 )
  {
    PciConsoleLockCallbackHandle = ExRegisterCallback(
                                     (PCALLBACK_OBJECT)PciConsoleLockCallbackObject,
                                     (PCALLBACK_FUNCTION)PciConsoleLockCallback,
                                     0LL);
    if ( !PciConsoleLockCallbackHandle )
      return (unsigned int)-1073741823;
  }
  return (unsigned int)v0;
}
