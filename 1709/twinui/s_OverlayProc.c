/*
 * XREFs of s_OverlayProc @ 0x1803BAD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall s_OverlayProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rdi
  HWND v5; // rbx

  v4 = 0LL;
  v5 = hwnd;
  switch ( msg )
  {
    case 6u:
      if ( wParam )
        return v4;
      goto LABEL_11;
    case 0x7Eu:
      goto LABEL_11;
    case 0x113u:
      if ( wParam != 100 )
        return v4;
      KillTimer(hwnd, 0x64uLL);
      hwnd = v5;
LABEL_11:
      DestroyWindow(hwnd);
      return v4;
    case 0x218u:
      goto LABEL_11;
    case 0x2CCu:
      return 65553LL;
    default:
      return DefWindowProcW(hwnd, msg, wParam, lParam);
  }
}
