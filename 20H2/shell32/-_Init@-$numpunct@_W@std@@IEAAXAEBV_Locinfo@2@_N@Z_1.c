/*
 * XREFs of ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180440B04
 * Callers:
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_18044A48C @ 0x18044A48C (sub_18044A48C.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::numpunct<wchar_t>::_Init(char *lpString2)
{
  int v2; // eax
  WCHAR *v3; // rbx
  size_t v4; // rdi
  void *v5; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v7[14]; // [rsp+30h] [rbp-39h] BYREF
  PWSTR pszPath; // [rsp+A0h] [rbp+37h] BYREF

  pszPath = 0LL;
  v7[0] = off_1805AA118;
  v7[13] = v7;
  v2 = sub_180063F68((LPVOID *)&pszPath, (__int64)v6);
  v3 = pszPath;
  if ( v2 >= 0 && (SHELL32_850((WCHAR *)lpString2, pszPath) & 0xA) != 0 )
  {
    v4 = -1LL;
    sub_18004D410(&v5, lpString2, 0xFFFFFFFFFFFFFFFFuLL);
    sub_180058D2C((void **)&pszPath, v5);
    v3 = pszPath;
    if ( pszPath )
    {
      do
        ++v4;
      while ( pszPath[v4 + 1] );
      PathCchRemoveFileSpec(pszPath, v4);
      SetCurrentDirectoryW(v3);
    }
  }
  if ( v3 )
    CoTaskMemFree(v3);
}
