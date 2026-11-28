/*
 * XREFs of DragQueryFileW @ 0x180196160
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x180195E90 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (char *)lpszFile, cch, 0, 0);
}
