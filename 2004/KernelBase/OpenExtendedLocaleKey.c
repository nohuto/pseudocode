/*
 * XREFs of OpenExtendedLocaleKey @ 0x180080598
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180019B60 (Internal_EnumSystemLocales.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

void OpenExtendedLocaleKey()
{
  __int64 v0; // rcx
  WCHAR *v1; // rax
  __int64 v2; // rax
  WCHAR *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  char *v6; // rax
  WCHAR v7; // r8
  WCHAR *v8; // rax
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  int v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( !hExtendedLocaleKey
    && (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v0 = 512LL;
    v1 = SourceString;
    do
    {
      if ( !*v1 )
        break;
      ++v1;
      --v0;
    }
    while ( v0 );
    v2 = v0 ? 512 - v0 : 0LL;
    v11 = v2;
    if ( v0 )
    {
      v3 = &SourceString[v2];
      v4 = 512 - v2;
      if ( 512 != v2 )
      {
        v5 = 2147483646LL;
        v6 = (char *)((char *)L"\\Nls\\ExtendedLocale" - (char *)v3);
        do
        {
          if ( !v5 )
            break;
          v7 = *(WCHAR *)((char *)v3 + (_QWORD)v6);
          if ( !v7 )
            break;
          *v3 = v7;
          --v5;
          ++v3;
          --v4;
        }
        while ( v4 );
      }
      v8 = v3 - 1;
      if ( v4 )
        v8 = v3;
      *v8 = 0;
      if ( v4 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v10 = 0;
        if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
        {
          if ( _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&hExtendedLocaleKey,
                 (signed __int64)KeyHandle,
                 0LL) )
          {
            NtClose(KeyHandle);
          }
        }
      }
    }
  }
}
