/*
 * XREFs of IsValidCodePage @ 0x1800437C0
 * Callers:
 *     NlsGetCodePageFromLocale @ 0x180019FF8 (NlsGetCodePageFromLocale.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetFileAttributesW @ 0x18002BB40 (GetFileAttributesW.c)
 *     GetCPFileNameFromRegistry @ 0x1800424B0 (GetCPFileNameFromRegistry.c)
 *     IsCPHashNodeLoaded @ 0x18004393C (IsCPHashNodeLoaded.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800442AC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetSystemDirectoryW @ 0x1800449E0 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  __int64 v3; // rax
  WCHAR *v4; // rcx
  __int64 v5; // rdx
  WCHAR *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // r9
  WCHAR v10; // dx
  WCHAR *v11; // rax
  unsigned __int16 v12[64]; // [rsp+20h] [rbp-498h] BYREF
  WCHAR Buffer[512]; // [rsp+A0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage
    || CodePage == gOemCodePage
    || CodePage - 65000 <= 1
    || (unsigned int)IsCPHashNodeLoaded(CodePage) == 1 )
  {
    return 1;
  }
  if ( !GetCPFileNameFromRegistry(CodePage, (char *)v12, 0x40u) || !GetSystemDirectoryW(Buffer, 0x200u) )
    return 0;
  v3 = 512LL;
  v4 = Buffer;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = v3 ? 512 - v3 : 0LL;
  if ( !v3 )
    return 0;
  v6 = &Buffer[v5];
  v7 = 512 - v5;
  if ( v5 != 512 )
  {
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"\\" - (char *)v6);
    do
    {
      if ( !v8 )
        break;
      v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v6 = v10;
      --v8;
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  v11 = v6 - 1;
  if ( v7 )
    v11 = v6;
  *v11 = 0;
  return v7 && (int)StringCchCatW(Buffer, 0x200uLL, v12) >= 0 && GetFileAttributesW(Buffer) != -1;
}
