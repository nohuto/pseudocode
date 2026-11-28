/*
 * XREFs of sub_1800C49CC @ 0x1800C49CC
 * Callers:
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1800C49CC(HWND hWnd)
{
  __int16 v2; // ax

  SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
  SendMessageW(hWnd, 0x403u, 2uLL, 0x7FFFLL);
  v2 = SendMessageW(hWnd, 0x415u, 3uLL, 0LL);
  SendMessageW(hWnd, 0x403u, 3uLL, (unsigned __int16)(2 * v2));
  SendMessageW(hWnd, 0x41Au, 0LL, (LPARAM)&lParam);
  return SendMessageW(hWnd, 0x418u, 0LL, 300LL);
}
