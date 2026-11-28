/*
 * XREFs of PathIsEqualOrSubFolder @ 0x1801F6ED0
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x180037A90 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
