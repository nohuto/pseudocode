/*
 * XREFs of sub_1802542F8 @ 0x1802542F8
 * Callers:
 *     sub_180250BC8 @ 0x180250BC8 (sub_180250BC8.c)
 *     DAD_DragMove @ 0x180255330 (DAD_DragMove.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1802542F8(__int64 a1, HWND a2, _DWORD *a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    Rect = 0LL;
    if ( GetWindowRect(a2, &Rect) )
    {
      *a3 += Rect.left;
      a3[1] += Rect.top;
    }
  }
}
