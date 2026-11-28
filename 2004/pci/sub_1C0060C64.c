/*
 * XREFs of sub_1C0060C64 @ 0x1C0060C64
 * Callers:
 *     sub_1C0041ED0 @ 0x1C0041ED0 (sub_1C0041ED0.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C0060C64(__int64 a1, WCHAR *a2, USHORT a3, char a4, ULONG DataSize, PVOID a6)
{
  __int64 v7; // rcx
  int v11; // ebx
  PVOID Data; // [rsp+20h] [rbp-89h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-69h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-61h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  WCHAR SourceString[16]; // [rsp+90h] [rbp-19h] BYREF

  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  v7 = *(_QWORD *)(a1 + 144);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  v11 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v7 + 280), 1u, 0x20006u, &DeviceRegKey);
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
        v11 = sub_1C000BCA0((wchar_t *)SourceString, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a1 + 32) & 0x1F, Data);
        if ( v11 >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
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
