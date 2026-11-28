/*
 * XREFs of DragQueryFileA @ 0x180153CA0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x180153CD0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
