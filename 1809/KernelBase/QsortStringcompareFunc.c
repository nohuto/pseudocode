/*
 * XREFs of QsortStringcompareFunc @ 0x1800C8950
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 */

__int64 __fastcall QsortStringcompareFunc(PCNZWCH *a1, PCNZWCH *a2)
{
  return (unsigned int)(CompareStringW(0x7Fu, 0, *a1, -1, *a2, -1) - 2);
}
