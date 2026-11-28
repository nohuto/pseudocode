/*
 * XREFs of sub_18026C920 @ 0x18026C920
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 */

__int64 __fastcall sub_18026C920(__int64 a1, WCHAR *a2, unsigned int a3)
{
  return (unsigned int)DragQueryFileAorW(*(HGLOBAL *)(a1 + 8), 0, a2, a3, 0, 0) == 0 ? 0x80004005 : 0;
}
