/*
 * XREFs of sub_180412010 @ 0x180412010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180027554 @ 0x180027554 (sub_180027554.c)
 *     sub_180027988 @ 0x180027988 (sub_180027988.c)
 *     sub_180412828 @ 0x180412828 (sub_180412828.c)
 */

__int64 __fastcall sub_180412010(_QWORD *a1)
{
  __int64 v2; // rcx

  if ( a1[5] && a1[8] )
    sub_180412828(a1 - 28);
  sub_180027988((__int64)(a1 - 28));
  v2 = a1[4];
  if ( v2 )
    sub_180027554(v2, 0);
  return 0LL;
}
