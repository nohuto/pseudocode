/*
 * XREFs of DragQueryFileA @ 0x180195E60
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x180195E90 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
