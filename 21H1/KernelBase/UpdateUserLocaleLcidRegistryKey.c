/*
 * XREFs of UpdateUserLocaleLcidRegistryKey @ 0x1800CD470
 * Callers:
 *     NlsUpdateLocale @ 0x1800CB400 (NlsUpdateLocale.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey @ 0x1800339E0 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall UpdateUserLocaleLcidRegistryKey(unsigned int a1)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  HANDLE v4; // rcx
  char *v5; // r8
  __int16 v6; // ax
  char *v7; // rdx
  unsigned int v8; // ecx
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING v12; // [rsp+58h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  _WORD Data[7]; // [rsp+98h] [rbp-70h] BYREF
  char v15; // [rsp+A6h] [rbp-62h] BYREF
  __int16 v16; // [rsp+A8h] [rbp-60h]

  Handle = 0LL;
  result = OpenGlobalizationUserSettingsKey(0x20019u, 0LL, &Handle);
  v3 = result;
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Locale");
    RtlInitUnicodeString(&v12, L"Control Panel\\International");
    v4 = Handle;
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.ObjectName = &v12;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 1600;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a1 )
    {
      v3 = NtOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
      if ( v3 >= 0 )
      {
        if ( RtlIsMultiSessionSku() )
        {
          v16 = 0;
          v5 = &v15;
          do
          {
            v6 = 48;
            v7 = v5 - 2;
            v8 = a1 & 0xF;
            if ( v8 > 9 )
              v6 = 55;
            a1 >>= 4;
            *(_WORD *)v5 = v8 + v6;
            v5 -= 2;
          }
          while ( v7 >= (char *)Data );
          v3 = NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, Data, 0x12u);
        }
        else
        {
          NtDeleteValueKey(KeyHandle, &DestinationString);
        }
        NtClose(KeyHandle);
      }
      v4 = Handle;
    }
    if ( v4 )
      NtClose(v4);
    return v3;
  }
  return result;
}
