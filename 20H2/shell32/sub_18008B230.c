/*
 * XREFs of sub_18008B230 @ 0x18008B230
 * Callers:
 *     sub_18001EE04 @ 0x18001EE04 (sub_18001EE04.c)
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     SHELL32_200 @ 0x180095E00 (SHELL32_200.c)
 *     sub_18009D878 @ 0x18009D878 (sub_18009D878.c)
 *     sub_1800B7090 @ 0x1800B7090 (sub_1800B7090.c)
 *     sub_1800EBC70 @ 0x1800EBC70 (sub_1800EBC70.c)
 *     sub_1800EBDC0 @ 0x1800EBDC0 (sub_1800EBDC0.c)
 *     sub_1800F0390 @ 0x1800F0390 (sub_1800F0390.c)
 *     sub_1801C21F0 @ 0x1801C21F0 (sub_1801C21F0.c)
 *     sub_1801DAA14 @ 0x1801DAA14 (sub_1801DAA14.c)
 *     sub_180213FA8 @ 0x180213FA8 (sub_180213FA8.c)
 *     sub_18021CD6C @ 0x18021CD6C (sub_18021CD6C.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_18027C480 @ 0x18027C480 (sub_18027C480.c)
 *     sub_1802F01C4 @ 0x1802F01C4 (sub_1802F01C4.c)
 *     sub_1802F2260 @ 0x1802F2260 (sub_1802F2260.c)
 *     sub_1802F23D0 @ 0x1802F23D0 (sub_1802F23D0.c)
 *     sub_1802F2510 @ 0x1802F2510 (sub_1802F2510.c)
 *     sub_18031B01C @ 0x18031B01C (sub_18031B01C.c)
 *     sub_180330AC4 @ 0x180330AC4 (sub_180330AC4.c)
 *     sub_180336370 @ 0x180336370 (sub_180336370.c)
 *     sub_1803ABCA8 @ 0x1803ABCA8 (sub_1803ABCA8.c)
 *     sub_1803BCB6C @ 0x1803BCB6C (sub_1803BCB6C.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_1803C74C0 @ 0x1803C74C0 (sub_1803C74C0.c)
 *     sub_1803CD2D4 @ 0x1803CD2D4 (sub_1803CD2D4.c)
 *     sub_1803EC3CC @ 0x1803EC3CC (sub_1803EC3CC.c)
 *     sub_180406D68 @ 0x180406D68 (sub_180406D68.c)
 *     sub_180406F24 @ 0x180406F24 (sub_180406F24.c)
 *     sub_18044F794 @ 0x18044F794 (sub_18044F794.c)
 *     sub_1804511A8 @ 0x1804511A8 (sub_1804511A8.c)
 *     sub_180462B10 @ 0x180462B10 (sub_180462B10.c)
 *     sub_1804B6DE8 @ 0x1804B6DE8 (sub_1804B6DE8.c)
 *     sub_1804CDD8C @ 0x1804CDD8C (sub_1804CDD8C.c)
 *     sub_18053D064 @ 0x18053D064 (sub_18053D064.c)
 *     sub_18053F0F0 @ 0x18053F0F0 (sub_18053F0F0.c)
 *     sub_18053F180 @ 0x18053F180 (sub_18053F180.c)
 *     sub_180543D2C @ 0x180543D2C (sub_180543D2C.c)
 *     sub_180551E7C @ 0x180551E7C (sub_180551E7C.c)
 *     sub_180552FF0 @ 0x180552FF0 (sub_180552FF0.c)
 * Callees:
 *     sub_18008B32C @ 0x18008B32C (sub_18008B32C.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 */

HWND __fastcall sub_18008B230(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rbx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !(unsigned int)sub_18008B370(ulCookie) )
    return 0LL;
  if ( hActCtx != (HANDLE)-3LL )
    sub_18008B32C();
  Window = CreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return Window;
}
