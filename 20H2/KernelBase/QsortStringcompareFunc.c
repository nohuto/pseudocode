/*
 * XREFs of QsortStringcompareFunc @ 0x1800F0FB0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 */

__int64 __fastcall QsortStringcompareFunc(PCNZWCH *a1, PCNZWCH *a2)
{
  return (unsigned int)(CompareStringW(0x7Fu, 0, *a1, -1, *a2, -1) - 2);
}
