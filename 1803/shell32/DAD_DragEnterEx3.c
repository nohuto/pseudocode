/*
 * XREFs of DAD_DragEnterEx3 @ 0x1801DFF48
 * Callers:
 *     ?DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F4DA0 (-DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x1801DFEF0 (DAD_DragEnterEx2.c)
 */

BOOL __fastcall DAD_DragEnterEx3(HWND hwndTarget, unsigned __int64 a2, IDataObject *a3)
{
  int v3; // ebx
  unsigned __int64 v4; // rdi
  POINT ptStart; // [rsp+20h] [rbp-38h]
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  v3 = a2;
  v4 = HIDWORD(a2);
  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = Rect.right - v3;
  else
    ptStart.x = v3 - Rect.left;
  ptStart.y = v4 - Rect.top;
  return DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
