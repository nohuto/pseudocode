/*
 * XREFs of OpenCodePageKey @ 0x18007F6F0
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x18007F610 (GetCPFileNameFromRegistry.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x180089758 (UnicodeOnlyLocalesAreUTF8.c)
 *     Internal_EnumSystemCodePages @ 0x1800C64F0 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x1800CA024 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x1800CDFC0 (GetCodePageDLLPathName.c)
 * Callees:
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE318 (WriteRegistryFailureEvent.c)
 */

__int64 OpenCodePageKey()
{
  __int64 v1; // rcx
  wchar_t *v2; // rax
  __int64 v3; // rax
  wchar_t *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  char *v7; // rax
  wchar_t v8; // r8
  wchar_t *v9; // rax
  NTSTATUS v10; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszDest[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hCodePageKey )
    return 1LL;
  Handle = 0LL;
  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v1 = 512LL;
    v2 = pszDest;
    do
    {
      if ( !*v2 )
        break;
      ++v2;
      --v1;
    }
    while ( v1 );
    if ( v1 )
      v3 = 512 - v1;
    else
      v3 = 0LL;
    v13 = v3;
    if ( !v1 )
      goto LABEL_25;
    v4 = &pszDest[v3];
    v5 = 512 - v3;
    if ( 512 != v3 )
    {
      v6 = 2147483646LL;
      v7 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v4);
      do
      {
        if ( !v6 )
          break;
        v8 = *(wchar_t *)((char *)v4 + (_QWORD)v7);
        if ( !v8 )
          break;
        *v4 = v8;
        --v6;
        ++v4;
        --v5;
      }
      while ( v5 );
    }
    v9 = v4 - 1;
    if ( v5 )
      v9 = v4;
    *v9 = 0;
    if ( v5 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      if ( v10 >= 0 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)KeyHandle, 0LL) )
          NtClose(KeyHandle);
        return 1LL;
      }
      KeyHandle = 0LL;
      WriteRegistryFailureEvent(pszDest, (unsigned int)v10);
    }
    else
    {
LABEL_25:
      if ( Handle )
        NtClose(Handle);
    }
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
