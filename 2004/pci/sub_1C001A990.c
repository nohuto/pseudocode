/*
 * XREFs of sub_1C001A990 @ 0x1C001A990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 */

bool __fastcall sub_1C001A990(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&v5, a4, 8);
  return WORD2(v5) == 4660;
}
