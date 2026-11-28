/*
 * XREFs of SetUserLocale @ 0x1800B0C94
 * Callers:
 *     NlsUpdateLocale @ 0x1800AEF60 (NlsUpdateLocale.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserLocale(unsigned int a1)
{
  __int64 result; // rax
  NTSTATUS v3; // ebx
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rdx
  unsigned int v7; // eax
  __int16 v8; // ax
  HANDLE v9; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING v11; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING v14; // [rsp+98h] [rbp-70h] BYREF
  _WORD Data[7]; // [rsp+A8h] [rbp-60h] BYREF
  char v16; // [rsp+B6h] [rbp-52h] BYREF
  __int16 v17; // [rsp+B8h] [rbp-50h]

  v9 = 0LL;
  result = OpenGlobalizationUserSettingsKey(0x20019u, 3LL, 0LL, &v14, &v9);
  v3 = result;
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Locale");
    RtlInitUnicodeString(&v11, L"Control Panel\\International");
    v4 = (char *)v9;
    ObjectAttributes.RootDirectory = v9;
    ObjectAttributes.ObjectName = &v11;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 1600;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a1 )
    {
      v3 = NtOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
      if ( v3 >= 0 )
      {
        v17 = 0;
        v5 = &v16;
        do
        {
          v6 = v5 - 2;
          v7 = a1 & 0xF;
          if ( v7 > 9 )
            v8 = v7 + 55;
          else
            v8 = v7 + 48;
          *(_WORD *)v5 = v8;
          v5 -= 2;
          a1 >>= 4;
        }
        while ( v6 >= (char *)Data );
        v3 = NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, Data, 0x12u);
        NtClose(KeyHandle);
      }
      v4 = (char *)v9;
    }
    if ( v4 )
      CloseGlobalizationUserSettingsKey(v4);
    return (unsigned int)v3;
  }
  return result;
}
