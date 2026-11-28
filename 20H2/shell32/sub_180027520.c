/*
 * XREFs of sub_180027520 @ 0x180027520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180027554 @ 0x180027554 (sub_180027554.c)
 *     sub_180027988 @ 0x180027988 (sub_180027988.c)
 */

__int64 __fastcall sub_180027520(__int64 a1)
{
  __int64 v2; // rcx

  sub_180027988(a1 - 224);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
    sub_180027554(v2, 0LL);
  return 0LL;
}
