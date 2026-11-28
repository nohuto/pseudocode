/*
 * XREFs of DragQueryFileA @ 0x1801B6E00
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
