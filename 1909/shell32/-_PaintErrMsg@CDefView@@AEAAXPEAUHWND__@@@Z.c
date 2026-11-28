/*
 * XREFs of ?_PaintErrMsg@CDefView@@AEAAXPEAUHWND__@@@Z @ 0x1801DBCEC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CDefView::_PaintErrMsg(CDefView *this, HWND a2)
{
  HDC v3; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-78h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-68h] BYREF

  v3 = BeginPaint(a2, &Paint);
  GetClientRect(a2, &Rect);
  DrawEdge(v3, &Rect, 0xAu, 0x380Fu);
  EndPaint(a2, &Paint);
}
