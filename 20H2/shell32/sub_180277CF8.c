/*
 * XREFs of sub_180277CF8 @ 0x180277CF8
 * Callers:
 *     sub_180277810 @ 0x180277810 (sub_180277810.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHELL32_782 @ 0x18026CBA0 (SHELL32_782.c)
 *     sub_1802774CC @ 0x1802774CC (sub_1802774CC.c)
 *     sub_1802778F0 @ 0x1802778F0 (sub_1802778F0.c)
 */

__int64 __fastcall sub_180277CF8(__int64 a1, HWND a2, __int16 a3, __int16 a4)
{
  __int64 v6; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-448h] BYREF
  _WORD v9[264]; // [rsp+250h] [rbp-238h] BYREF

  switch ( a4 )
  {
    case 14176:
      if ( a3 == 1 )
      {
        *(_DWORD *)(a1 + 48) = 1;
        sub_1802778F0(a1, a2);
      }
      break;
    case 14177:
      *(_DWORD *)(a1 + 44) = 1;
      break;
    case 14179:
      sub_1802778F0(a1, a2);
      *(_DWORD *)(a1 + 40) = 0;
      break;
    case 14182:
      memset(v9, 0, 0x208uLL);
      memset(pszPath, 0, 0x208uLL);
      if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), pszPath, 0x104u, 2)
        && (int)SHELL32_782((__int64)a2, v9, 0x104u, (__int64)pszPath, 0x232EuLL, 0x232FuLL, 0x2337uLL, 1) >= 0 )
      {
        if ( (int)sub_180055790((_WORD *)(a1 + 64), 260LL, (__int64)v9) < 0 )
        {
          *(_WORD *)(a1 + 64) = 0;
        }
        else
        {
          sub_1802778F0(v6, a2);
          *(_DWORD *)(a1 + 40) = 1;
        }
      }
      break;
    case 14183:
      sub_1802774CC(a1, (__int64)a2);
      break;
  }
  return 0LL;
}
