/*
 * XREFs of ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x1805393B8
 * Callers:
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180539520 (-DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x180229670 (DAD_DragEnterEx2.c)
 */

void __fastcall DADHelper_DragEnter(HWND hwndTarget, struct _POINTL a2, struct IDataObject *a3)
{
  LONG x; // ebx
  LONG y; // edi
  POINT ptStart; // [rsp+20h] [rbp-38h]
  tagRECT v8; // [rsp+28h] [rbp-30h] BYREF

  x = a2.x;
  y = a2.y;
  *(_QWORD *)&v8.left = 0LL;
  *(_QWORD *)&v8.right = 0LL;
  GetWindowRect(hwndTarget, &v8);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = v8.right - x;
  else
    ptStart.x = x - v8.left;
  ptStart.y = y - v8.top;
  DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
