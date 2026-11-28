/*
 * XREFs of sub_1800C0A78 @ 0x1800C0A78
 * Callers:
 *     sub_18006436C @ 0x18006436C (sub_18006436C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C0A78(__int64 a1, HKEY a2, HKEY *a3)
{
  LPWSTR FileNameW; // rax
  signed int v6; // ebx
  LSTATUS v7; // eax
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  WCHAR *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  char *v15; // rax
  WCHAR v16; // r8
  WCHAR *v17; // rax
  WCHAR pszPath[320]; // [rsp+30h] [rbp-2B8h] BYREF

  FileNameW = PathFindFileNameW(*(LPCWSTR *)(a1 + 32));
  v6 = sub_180056860(
         (char *)pszPath,
         314LL,
         (const char *)L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
         FileNameW);
  if ( v6 >= 0 && !*PathFindExtensionW(pszPath) )
  {
    v9 = 314LL;
    v10 = pszPath;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v6 = v9 == 0 ? 0x80070057 : 0;
    v11 = v9 ? 314 - v9 : 0LL;
    if ( v9 )
    {
      v12 = &pszPath[v11];
      v13 = 314 - v11;
      if ( 314 != v11 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L".exe" - (char *)v12);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v12 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v12 = v16;
          --v14;
          ++v12;
          --v13;
        }
        while ( v13 );
      }
      v17 = v12 - 1;
      if ( v13 )
        v17 = v12;
      v6 = v13 == 0 ? 0x8007007A : 0;
      *v17 = 0;
    }
  }
  if ( v6 >= 0 )
  {
    v7 = RegOpenKeyExW(a2, pszPath, 0, 0x20019u, a3);
    v6 = v7;
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
  }
  return (unsigned int)v6;
}
