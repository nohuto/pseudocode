/*
 * XREFs of OpenExtendedLocaleKey @ 0x18008213C
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800374D0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE318 (WriteRegistryFailureEvent.c)
 */

void OpenExtendedLocaleKey()
{
  __int64 v0; // rcx
  wchar_t *v1; // rax
  __int64 v2; // rax
  wchar_t *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  char *v6; // rax
  wchar_t v7; // r8
  wchar_t *v8; // rax
  NTSTATUS v9; // ebx
  HANDLE v10; // rcx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszDest[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( !hExtendedLocaleKey )
  {
    Handle = 0LL;
    if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
    {
      v0 = 512LL;
      v1 = pszDest;
      do
      {
        if ( !*v1 )
          break;
        ++v1;
        --v0;
      }
      while ( v0 );
      if ( v0 )
        v2 = 512 - v0;
      else
        v2 = 0LL;
      v13 = v2;
      if ( !v0 )
        goto LABEL_25;
      v3 = &pszDest[v2];
      v4 = 512 - v2;
      if ( 512 != v2 )
      {
        v5 = 2147483646LL;
        v6 = (char *)((char *)L"\\Nls\\ExtendedLocale" - (char *)v3);
        do
        {
          if ( !v5 )
            break;
          v7 = *(wchar_t *)((char *)v3 + (_QWORD)v6);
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
        RtlInitUnicodeString(&DestinationString, pszDest);
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( Handle )
          NtClose(Handle);
        if ( v9 < 0 )
        {
          KeyHandle = 0LL;
          WriteRegistryFailureEvent(pszDest, (unsigned int)v9);
          return;
        }
        if ( _InterlockedCompareExchange64(
               (volatile signed __int64 *)&hExtendedLocaleKey,
               (signed __int64)KeyHandle,
               0LL) )
        {
          v10 = KeyHandle;
LABEL_26:
          NtClose(v10);
        }
      }
      else
      {
LABEL_25:
        v10 = Handle;
        if ( Handle )
          goto LABEL_26;
      }
    }
  }
}
