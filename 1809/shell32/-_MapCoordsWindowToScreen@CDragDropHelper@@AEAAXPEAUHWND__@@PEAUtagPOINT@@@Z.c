/*
 * XREFs of ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18022879C
 * Callers:
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z @ 0x180224F88 (-DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z.c)
 *     DAD_DragMove @ 0x1802297B0 (DAD_DragMove.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_MapCoordsWindowToScreen(CDragDropHelper *this, HWND a2, struct tagPOINT *a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    if ( GetWindowRect(a2, &Rect) )
    {
      a3->x += Rect.left;
      a3->y += Rect.top;
    }
  }
}
