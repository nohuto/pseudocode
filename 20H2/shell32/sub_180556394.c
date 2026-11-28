/*
 * XREFs of sub_180556394 @ 0x180556394
 * Callers:
 *     sub_180556F88 @ 0x180556F88 (sub_180556F88.c)
 * Callees:
 *     sub_1805563C4 @ 0x1805563C4 (sub_1805563C4.c)
 */

__int64 __fastcall sub_180556394(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_1805563C4(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return 0LL;
}
