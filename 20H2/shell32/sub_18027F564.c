/*
 * XREFs of sub_18027F564 @ 0x18027F564
 * Callers:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180280298 @ 0x180280298 (sub_180280298.c)
 * Callees:
 *     sub_180280010 @ 0x180280010 (sub_180280010.c)
 */

__int64 sub_18027F564(int a1, int a2, int a3, const char *a4, ...)
{
  return sub_180280010(a1, a2, a3, (_DWORD)a4);
}
