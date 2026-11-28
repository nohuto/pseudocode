/*
 * XREFs of PciSaveSlotInformation @ 0x1C00594E0
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciScanBusCompletion @ 0x1C0042EC0 (PciScanBusCompletion.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciSaveSlotInformation(
        __int64 a1,
        wchar_t *a2,
        unsigned __int16 a3,
        char a4,
        ULONG DataSize,
        PVOID a6)
{
  __int64 v10; // rcx
  NTSTATUS v11; // ebx
  PVOID Data; // [rsp+20h] [rbp-89h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-69h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-61h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  wchar_t pszDest[16]; // [rsp+90h] [rbp-19h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v10 = *(_QWORD *)(a1 + 128);
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v11 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v10 + 280), 1u, 0x20006u, &DeviceRegKey);
  if ( v11 >= 0 )
  {
    ObjectAttributes.RootDirectory = DeviceRegKey;
    DestinationString.MaximumLength = a3;
    ObjectAttributes.ObjectName = &DestinationString;
    DestinationString.Length = a3 - 2;
    DestinationString.Buffer = a2;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, a4 != 0, 0LL);
    if ( v11 >= 0 )
    {
      if ( KeyHandle )
      {
        LODWORD(Data) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
        v11 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a1 + 32) & 0x1F, Data);
        if ( v11 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
          v11 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, a6, DataSize);
        }
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v11;
}
