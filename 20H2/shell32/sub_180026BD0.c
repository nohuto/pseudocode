/*
 * XREFs of sub_180026BD0 @ 0x180026BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002771C @ 0x18002771C (sub_18002771C.c)
 *     sub_180029E00 @ 0x180029E00 (sub_180029E00.c)
 */

__int64 __fastcall sub_180026BD0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 224;
  sub_180029E00(a1 - 224, 1LL);
  sub_18002771C(v1);
  return 0LL;
}
