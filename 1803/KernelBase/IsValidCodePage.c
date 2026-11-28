/*
 * XREFs of IsValidCodePage @ 0x18005DA40
 * Callers:
 *     <none>
 * Callees:
 *     GetFileAttributesW @ 0x18002E930 (GetFileAttributesW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18005A07C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetSystemDirectoryW @ 0x18005DBC0 (GetSystemDirectoryW.c)
 *     IsCPHashNodeLoaded @ 0x180075424 (IsCPHashNodeLoaded.c)
 *     GetCPFileNameFromRegistry @ 0x180075620 (GetCPFileNameFromRegistry.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  __int64 v3; // rcx
  WCHAR *i; // rax
  int v5; // r10d
  WCHAR *v6; // rdx
  __int64 v7; // rax
  char *v8; // r9
  WCHAR v9; // r8
  char v10[128]; // [rsp+20h] [rbp-498h] BYREF
  WCHAR Buffer[512]; // [rsp+A0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage
    || CodePage == gOemCodePage
    || CodePage - 65000 <= 1
    || (unsigned int)IsCPHashNodeLoaded() == 1 )
  {
    return 1;
  }
  if ( !(unsigned int)GetCPFileNameFromRegistry(CodePage, v10, 64LL) || !GetSystemDirectoryW(Buffer, 0x200u) )
    return 0;
  v3 = 512LL;
  for ( i = Buffer; *i; ++i )
  {
    if ( !--v3 )
      return 0;
  }
  v5 = 0;
  v6 = &Buffer[512 - v3];
  v7 = 2147483646LL;
  v8 = (char *)((char *)L"\\" - (char *)v6);
  while ( v7 )
  {
    v9 = *(WCHAR *)((char *)v6 + (_QWORD)v8);
    if ( !v9 )
      break;
    *v6 = v9;
    --v7;
    ++v6;
    if ( !--v3 )
    {
      --v6;
      v5 = -2147024774;
      break;
    }
  }
  *v6 = 0;
  return v5 >= 0 && (int)StringCchCatW(Buffer, 512LL, v10) >= 0 && GetFileAttributesW(Buffer) != -1;
}
