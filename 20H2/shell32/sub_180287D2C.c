/*
 * XREFs of sub_180287D2C @ 0x180287D2C
 * Callers:
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180287D2C(HWND hWnd)
{
  int v2; // eax

  SetWindowTheme(hWnd, L"Explorer", 0LL);
  SendMessageW(hWnd, 0x112Cu, 4uLL, 4LL);
  v2 = SendMessageW(hWnd, 0x111Cu, 0LL, 0LL);
  return SendMessageW(hWnd, 0x111Bu, v2 + 1, 0LL);
}
