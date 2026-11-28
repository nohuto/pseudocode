/*
 * XREFs of sub_1804BC830 @ 0x1804BC830
 * Callers:
 *     sub_1804BCA70 @ 0x1804BCA70 (sub_1804BCA70.c)
 *     sub_1804BCC28 @ 0x1804BCC28 (sub_1804BCC28.c)
 *     sub_1804BCE84 @ 0x1804BCE84 (sub_1804BCE84.c)
 *     sub_1804BD0F8 @ 0x1804BD0F8 (sub_1804BD0F8.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1804BC830(HWND hWnd, HWND a2, UINT Msg, WPARAM wParam, LPARAM lParam, int a6)
{
  if ( !a2 || !IsWindow(a2) )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( a6 )
    return SendMessageW(a2, Msg, (WPARAM)hWnd, lParam);
  return PostMessageW(a2, Msg, (WPARAM)hWnd, lParam);
}
