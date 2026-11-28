/*
 * XREFs of sub_180505760 @ 0x180505760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805056B4 @ 0x1805056B4 (sub_1805056B4.c)
 */

LRESULT __fastcall sub_180505760(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  int v8; // eax
  __int64 v9; // r9

  if ( Msg == 2 )
  {
    KillTimer(hWnd, 1uLL);
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  v8 = sub_1805056B4(hWnd, wParam);
  v9 = 0LL;
  if ( v8 < 0 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  return v9;
}
