/*
 * XREFs of ?_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x1802461C0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801967D0 (DragQueryFileAorW.c)
 */

__int64 __fastcall _GetHDROPFromData(struct tagSTGMEDIUM *a1, char *a2, unsigned int a3)
{
  return (unsigned int)DragQueryFileAorW(a1->hBitmap, 0, a2, a3, 0, 0) == 0 ? 0x80004005 : 0;
}
