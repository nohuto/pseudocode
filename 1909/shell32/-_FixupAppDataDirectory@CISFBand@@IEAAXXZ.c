/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180508CDC
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x1805073F0 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800DD1F0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ILCreateFromPathEx @ 0x18024CD38 (ILCreateFromPathEx.c)
 */

void __fastcall CISFBand::_FixupAppDataDirectory(LPVOID *this)
{
  WCHAR *v2; // rcx
  WCHAR v3; // ax
  __int64 v4; // rsi
  const WCHAR *v5; // rsi
  __int64 v6; // rdx
  PWSTR v7; // rax
  PWSTR v8; // rbx
  LPITEMIDLIST v9; // rbx
  LPITEMIDLIST v10; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszSrch[20]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  if ( SHGetPathFromIDListEx((LPCITEMIDLIST)this[39], pszPath, 0x104u, 2) && !PathFileExistsW(pszPath) )
  {
    v2 = pszPath;
    wcscpy(pszSrch, L"\\Application Data");
    while ( 1 )
    {
      v7 = StrStrIW(v2, pszSrch);
      v8 = v7;
      if ( !v7 )
        break;
      v3 = v7[17];
      if ( v3 == 92 || !v3 )
      {
        v4 = 18LL;
        if ( v3 != 92 )
          v4 = 17LL;
        v5 = &v8[v4];
        if ( (int)SHGetFolderPathEx(&FOLDERID_RoamingAppData, 0LL, 0LL, pszPathOut, 260) >= 0 )
        {
          PathCchCombine(pszPathOut, 0x104uLL, pszPathOut, v5);
          if ( PathFileExistsW(pszPathOut) )
          {
            v10 = 0LL;
            ILCreateFromPathEx(pszPathOut, v6, 2, &v10, 0LL);
            v9 = v10;
            if ( v10 )
            {
              CoTaskMemFree(this[39]);
              this[39] = v9;
            }
            return;
          }
        }
      }
      v2 = v8 + 1;
    }
  }
}
