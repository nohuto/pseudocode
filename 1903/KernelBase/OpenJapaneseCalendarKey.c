/*
 * XREFs of OpenJapaneseCalendarKey @ 0x1800CF704
 * Callers:
 *     BuildCalEraFromReg @ 0x1800CEC5C (BuildCalEraFromReg.c)
 * Callees:
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE838 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall OpenJapaneseCalendarKey(PHANDLE KeyHandle)
{
  __int64 v2; // rcx
  wchar_t *v3; // rax
  __int64 v4; // rax
  wchar_t *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  char *v8; // rax
  wchar_t v9; // r8
  wchar_t *v10; // rax
  NTSTATUS v11; // ebx
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[512]; // [rsp+78h] [rbp-90h] BYREF

  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v2 = 512LL;
    v3 = pszDest;
    do
    {
      if ( !*v3 )
        break;
      ++v3;
      --v2;
    }
    while ( v2 );
    v4 = v2 ? 512 - v2 : 0LL;
    if ( v2 )
    {
      v5 = &pszDest[v4];
      v6 = 512 - v4;
      if ( 512 != v4 )
      {
        v7 = 2147483646LL;
        v8 = (char *)((char *)L"\\Nls\\Calendars\\Japanese" - (char *)v5);
        do
        {
          if ( !v7 )
            break;
          v9 = *(wchar_t *)((char *)v5 + (_QWORD)v8);
          if ( !v9 )
            break;
          *v5 = v9;
          --v7;
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      v10 = v5 - 1;
      if ( v6 )
        v10 = v5;
      *v10 = 0;
      if ( v6 )
      {
        RtlInitUnicodeString(&DestinationString, pszDest);
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v11 = NtOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v11 >= 0 )
          return 0LL;
        *KeyHandle = 0LL;
        WriteRegistryFailureEvent((__int64)pszDest, v11);
      }
    }
  }
  return 6LL;
}
