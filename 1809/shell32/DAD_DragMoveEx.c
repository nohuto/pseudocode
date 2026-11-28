/*
 * XREFs of DAD_DragMoveEx @ 0x180229808
 * Callers:
 *     ?DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z @ 0x18023D8E0 (-DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     DAD_DragMove @ 0x1802297B0 (DAD_DragMove.c)
 */

BOOL __fastcall DAD_DragMoveEx(HWND hWnd, unsigned __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v3; // rsi
  POINT pt; // [rsp+20h] [rbp-28h]
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  v3 = HIDWORD(a2);
  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    pt.x = Rect.right - v2;
  else
    pt.x = v2 - Rect.left;
  pt.y = v3 - Rect.top;
  return DAD_DragMove(pt);
}
