/*
 * XREFs of DAD_DragEnterEx2 @ 0x1802551F0
 * Callers:
 *     sub_180255250 @ 0x180255250 (sub_180255250.c)
 *     sub_1805661A8 @ 0x1805661A8 (sub_1805661A8.c)
 * Callees:
 *     sub_180250BC8 @ 0x180250BC8 (sub_180250BC8.c)
 *     sub_180253F50 @ 0x180253F50 (sub_180253F50.c)
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  __int64 v6; // rcx
  BOOL v7; // edi

  v7 = 0;
  if ( (unsigned int)sub_180253F50() )
    return sub_180250BC8(v6, (__int64)hwndTarget, *(_QWORD *)&ptStart, (__int64)pdtObject);
  return v7;
}
