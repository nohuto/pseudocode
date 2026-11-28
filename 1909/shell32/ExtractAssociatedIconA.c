/*
 * XREFs of ExtractAssociatedIconA @ 0x1801918B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ExtractAssociatedIconW @ 0x180191D00 (ExtractAssociatedIconW.c)
 */

HICON __stdcall ExtractAssociatedIconA(HINSTANCE hInst, LPSTR pszIconPath, WORD *piIcon)
{
  HICON AssociatedIconW; // rbx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-248h] BYREF
  WCHAR WideCharStr[264]; // [rsp+50h] [rbp-238h] BYREF

  AssociatedIconW = 0LL;
  if ( pszIconPath )
  {
    memset_0(WideCharStr, 0, 0x208uLL);
    MultiByteToWideChar(0, 0, pszIconPath, -1, WideCharStr, 260);
    AssociatedIconW = ExtractAssociatedIconW(hInst, WideCharStr, piIcon);
    WideCharToMultiByte(0, 0, WideCharStr, -1, pszIconPath, 128, 0LL, &UsedDefaultChar);
  }
  return AssociatedIconW;
}
