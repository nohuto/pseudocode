/*
 * XREFs of DragQueryFileW @ 0x180196AA0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801967D0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (char *)lpszFile, cch, 0, 0);
}
