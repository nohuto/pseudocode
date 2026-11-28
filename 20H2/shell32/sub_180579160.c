/*
 * XREFs of sub_180579160 @ 0x180579160
 * Callers:
 *     sub_18057944C @ 0x18057944C (sub_18057944C.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

HRESULT __fastcall sub_180579160(
        HTHEME hTheme,
        HDC hdc,
        __int64 a3,
        int a4,
        LPCWSTR pszText,
        int cchText,
        DWORD dwTextFlags,
        LPRECT pRect,
        DTTOPTS *a9,
        LPARAM a10)
{
  DTTOPTS *pOptions; // r8
  _DWORD v15[20]; // [rsp+50h] [rbp-58h] BYREF

  memset(v15, 0, 0x48uLL);
  pOptions = (DTTOPTS *)v15;
  v15[0] = 72;
  if ( a9 )
    pOptions = a9;
  pOptions->dwFlags |= 0x3000u;
  pOptions->pfnDrawTextCallback = (DTT_CALLBACK_PROC)sub_180579130;
  pOptions->lParam = a10;
  return DrawThemeTextEx(hTheme, hdc, 14, a4, pszText, cchText, dwTextFlags, pRect, pOptions);
}
