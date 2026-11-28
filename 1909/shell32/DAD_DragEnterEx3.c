/*
 * XREFs of DAD_DragEnterEx3 @ 0x18022DB7C
 * Callers:
 *     ?DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802431B0 (-DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x18022DB20 (DAD_DragEnterEx2.c)
 */

BOOL __fastcall DAD_DragEnterEx3(HWND hwndTarget, __int64 a2, IDataObject *a3)
{
  POINT ptStart; // [rsp+20h] [rbp-48h]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = Rect.right - a2;
  else
    ptStart.x = a2 - Rect.left;
  ptStart.y = HIDWORD(a2) - Rect.top;
  return DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
