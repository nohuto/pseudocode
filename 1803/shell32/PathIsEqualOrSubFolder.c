/*
 * XREFs of PathIsEqualOrSubFolder @ 0x1801ADB10
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
