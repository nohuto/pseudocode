/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180491204
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x18048FA80 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800CC550 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ILCreateFromPathEx @ 0x1801FEC7C (ILCreateFromPathEx.c)
 */

void __fastcall CISFBand::_FixupAppDataDirectory(LPVOID *this)
{
  WCHAR *v2; // rcx
  WCHAR v3; // di
  const WCHAR *v4; // r9
  __int64 v5; // rdx
  PWSTR v6; // rax
  PWSTR v7; // rbx
  void *v8; // rbx
  _BYTE pszSrch[48]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+278h] [rbp+170h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  if ( SHGetPathFromIDListEx((LPCITEMIDLIST)this[39], pszPath, 0x104u, 2) && !PathFileExistsW(pszPath) )
  {
    v2 = pszPath;
    wcscpy((wchar_t *)&pszSrch[8], L"\\Application Data");
    while ( 1 )
    {
      v6 = StrStrIW(v2, (PCWSTR)&pszSrch[8]);
      v7 = v6;
      if ( !v6 )
        break;
      v3 = v6[17];
      if ( (v3 == 92 || !v3) && (int)SHGetFolderPathEx(&FOLDERID_RoamingAppData, 0LL, 0LL, pszPathOut, 260) >= 0 )
      {
        v4 = v7 + 18;
        if ( v3 != 92 )
          v4 = v7 + 17;
        PathCchCombine(pszPathOut, 0x104uLL, pszPathOut, v4);
        if ( PathFileExistsW(pszPathOut) )
        {
          *(_QWORD *)pszSrch = 0LL;
          ILCreateFromPathEx(pszPathOut, v5, 2, (LPITEMIDLIST *)pszSrch, 0LL);
          v8 = *(void **)pszSrch;
          if ( *(_QWORD *)pszSrch )
          {
            CoTaskMemFree(this[39]);
            this[39] = v8;
          }
          return;
        }
      }
      v2 = v7 + 1;
    }
  }
}
