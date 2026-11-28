/*
 * XREFs of DragQueryFileA @ 0x1801B5EA0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801B5ED0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
