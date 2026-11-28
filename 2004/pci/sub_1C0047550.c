/*
 * XREFs of sub_1C0047550 @ 0x1C0047550
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046A2C @ 0x1C0046A2C (sub_1C0046A2C.c)
 */

__int64 __fastcall sub_1C0047550(__int64 a1)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int16 v4; // cx
  unsigned __int8 v5; // al
  __int64 v6; // xmm0_8
  __int64 v7; // rcx
  int v8; // ebx
  PUNICODE_STRING Class; // [rsp+20h] [rbp-E0h]
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v11; // [rsp+48h] [rbp-B8h]
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  char Data[14]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v16; // [rsp+AEh] [rbp-52h]
  __int16 v17; // [rsp+B6h] [rbp-4Ah]
  WCHAR SourceString[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  sub_1C000FAC0((__m128 *)Data, 0, 0x120uLL);
  result = sub_1C0046A2C(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 32), (const WCHAR *)L"BiosConfig", v2, Data);
  if ( (int)result >= 0 )
  {
    v4 = *(_WORD *)(a1 + 1088);
    v5 = *(_BYTE *)(a1 + 48) - 1;
    v6 = *(_QWORD *)(a1 + 1080);
    v11 = v4;
    if ( v5 <= 1u )
    {
      v11 = v17;
      v4 = v17;
    }
    v17 = v4;
    v7 = *(_QWORD *)(a1 + 144);
    v16 = v6;
    DeviceRegKey = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    KeyHandle = 0LL;
    DestinationString = 0LL;
    v8 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v7 + 280), 1u, 0x20006u, &DeviceRegKey);
    if ( v8 >= 0 )
    {
      ObjectAttributes.RootDirectory = DeviceRegKey;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_DWORD *)&DestinationString.Length = 1441812;
      DestinationString.Buffer = (PWCH)L"BiosConfig";
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
      if ( v8 >= 0 )
      {
        if ( KeyHandle )
        {
          LODWORD(Class) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
          v8 = sub_1C000BCA0((wchar_t *)SourceString, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a1 + 32) & 0x1F, Class);
          if ( v8 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, SourceString);
            v8 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, 0x120u);
          }
        }
      }
    }
    if ( DeviceRegKey )
      ZwClose(DeviceRegKey);
    if ( KeyHandle )
      ZwClose(KeyHandle);
    return (unsigned int)v8;
  }
  return result;
}
