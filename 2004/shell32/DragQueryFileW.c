/*
 * XREFs of DragQueryFileW @ 0x1801B61A0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801B5ED0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (char *)lpszFile, cch, 0, 0);
}
