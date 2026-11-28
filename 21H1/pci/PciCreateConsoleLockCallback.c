/*
 * XREFs of PciCreateConsoleLockCallback @ 0x1C006DF40
 * Callers:
 *     PciInitConsoleLock @ 0x1C006DE98 (PciInitConsoleLock.c)
 * Callees:
 *     <none>
 */

__int64 PciCreateConsoleLockCallback()
{
  NTSTATUS v0; // ebx
  _UNICODE_STRING v2; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v2 = 0LL;
  RtlInitUnicodeString(&v2, L"\\Callback\\IoExternalDmaUnblock");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &v2;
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
