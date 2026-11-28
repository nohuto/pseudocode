/*
 * XREFs of ImageList_DrawEx @ 0x1805303F8
 * Callers:
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180240494 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ImageList_DrawEx(
        HIMAGELIST himl,
        int i,
        HDC hdcDst,
        int x,
        int y,
        int dx,
        int dy,
        COLORREF rgbBk,
        COLORREF rgbFg,
        UINT fStyle)
{
  __int64 (__fastcall *v10)(HIMAGELIST, _QWORD, HDC, _QWORD, int, int, int, COLORREF, COLORREF, UINT); // r10

  v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, int, int, COLORREF, COLORREF, UINT))qword_18067BE78;
  if ( qword_18067BE78 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE78, "ImageList_DrawEx");
    v10 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HDC, _QWORD, int, int, int, COLORREF, COLORREF, UINT))qword_18067BE78;
  }
  if ( v10 )
    return v10(himl, (unsigned int)i, hdcDst, (unsigned int)x, y, dx, dy, rgbBk, rgbFg, fStyle);
  else
    return 0;
}
