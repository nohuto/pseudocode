/*
 * XREFs of ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1804BDD0C
 * Callers:
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1804BDEA0 (-DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     DAD_DragMove @ 0x1801E0020 (DAD_DragMove.c)
 */

void __fastcall DADHelper_DragMove(HWND hWnd, struct _POINTL a2)
{
  LONG x; // ebx
  LONG y; // esi
  POINT pt; // [rsp+20h] [rbp-28h]
  tagRECT v6; // [rsp+28h] [rbp-20h] BYREF

  x = a2.x;
  y = a2.y;
  *(_QWORD *)&v6.left = 0LL;
  *(_QWORD *)&v6.right = 0LL;
  GetWindowRect(hWnd, &v6);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
    pt.x = v6.right - x;
  else
    pt.x = x - v6.left;
  pt.y = y - v6.top;
  DAD_DragMove(pt);
}
