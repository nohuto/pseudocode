/*
 * XREFs of ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x180253558
 * Callers:
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z @ 0x18024FE28 (-DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z.c)
 *     DAD_DragMove @ 0x180254590 (DAD_DragMove.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_MapCoordsWindowToScreen(CDragDropHelper *this, HWND a2, struct tagPOINT *a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    Rect = 0LL;
    if ( GetWindowRect(a2, &Rect) )
    {
      a3->x += Rect.left;
      a3->y += Rect.top;
    }
  }
}
