/*
 * XREFs of sub_180217D24 @ 0x180217D24
 * Callers:
 *     sub_18011DF30 @ 0x18011DF30 (sub_18011DF30.c)
 *     sub_18012161C @ 0x18012161C (sub_18012161C.c)
 *     sub_180121710 @ 0x180121710 (sub_180121710.c)
 *     sub_180121980 @ 0x180121980 (sub_180121980.c)
 *     sub_18012BC30 @ 0x18012BC30 (sub_18012BC30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180217D24(__int64 a1, unsigned __int64 a2)
{
  SIZE_T v2; // rcx

  v2 = 2 * a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    v2 = -1LL;
  return sub_1800A002C(v2);
}
