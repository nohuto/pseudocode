/*
 * XREFs of ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x18002FAC0
 * Callers:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18002FA90 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18002FB9C (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LSTATUS __fastcall CAppPathReader::_PathToAppPathKeyHandle(LPCWSTR *this, HKEY a2, HKEY *a3)
{
  LPWSTR FileNameW; // rax
  int v6; // ebx
  LSTATUS result; // eax
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rax
  char *v14; // rdx
  WCHAR v15; // r8
  WCHAR *v16; // rax
  WCHAR pszPath[320]; // [rsp+30h] [rbp-2A8h] BYREF

  FileNameW = PathFindFileNameW(this[4]);
  v6 = StringCchPrintfW(
         pszPath,
         0x13AuLL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
         FileNameW);
  if ( v6 >= 0 && !*PathFindExtensionW(pszPath) )
  {
    v8 = 314LL;
    v9 = pszPath;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v6 = -2147024809;
    if ( v8 )
      v6 = 0;
    v10 = 314 - v8;
    if ( v8 )
    {
      v11 = &pszPath[v10];
      v12 = 314 - v10;
      if ( 314 != v10 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L".exe" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      v6 = -2147024774;
      if ( v12 )
      {
        v16 = v11;
        v6 = 0;
      }
      *v16 = 0;
    }
  }
  if ( v6 < 0 )
    return v6;
  result = RegOpenKeyExW(a2, pszPath, 0, 0x20019u, a3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
