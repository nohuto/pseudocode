/*
 * XREFs of DragQueryFileW @ 0x1801958B0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801955E0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (char *)lpszFile, cch, 0, 0);
}
