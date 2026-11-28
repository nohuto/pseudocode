/*
 * XREFs of PciRegisterVideoAdapterBus @ 0x1C0006AB4
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0005EC0 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciRegisterVideoAdapterBus(__int64 a1)
{
  NTSTATUS v2; // ebx
  unsigned int *Data; // rdi
  ULONG Disposition; // [rsp+40h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING Class; // [rsp+90h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+17h] BYREF
  HANDLE v11; // [rsp+A8h] [rbp+1Fh] BYREF
  wchar_t pszDest[12]; // [rsp+B0h] [rbp+27h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_DWORD *)&Class.Length = 5;
  Handle = 0LL;
  Class.Buffer = 0LL;
  KeyHandle = 0LL;
  v11 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"VideoAdapterBusses");
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v2 = ZwCreateKey(&v11, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL);
    if ( v2 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"PCIBus");
      ObjectAttributes.RootDirectory = v11;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
      if ( v2 >= 0 )
      {
        if ( Disposition != 1
          || (RtlInitUnicodeString(&DestinationString, &word_1C0023F10),
              v2 = ZwSetValueKey(Handle, &DestinationString, 0, 4u, &Class, 4u),
              v2 >= 0) )
        {
          Data = (unsigned int *)(a1 + 28);
          v2 = RtlStringCchPrintfW(pszDest, 0xAuLL, L"%04d", *Data);
          if ( v2 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
            ObjectAttributes.RootDirectory = Handle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = 576;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v2 = ZwCreateKey((PHANDLE)&Class.Buffer, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
            if ( v2 >= 0 && Disposition == 1 )
            {
              RtlInitUnicodeString(&DestinationString, &word_1C0023F10);
              v2 = ZwSetValueKey(Class.Buffer, &DestinationString, 0, 4u, Data, 4u);
            }
          }
        }
      }
    }
  }
  if ( Class.Buffer )
    ZwClose(Class.Buffer);
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( v11 )
    ZwClose(v11);
  return (unsigned int)v2;
}
