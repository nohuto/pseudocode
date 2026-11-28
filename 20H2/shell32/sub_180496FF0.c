/*
 * XREFs of sub_180496FF0 @ 0x180496FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180497EF0 @ 0x180497EF0 (sub_180497EF0.c)
 */

__int64 __fastcall sub_180496FF0(__int64 a1, _WORD *a2, unsigned int a3)
{
  if ( (unsigned int)sub_180497EF0() )
    return sub_180055790(a2, a3, *(_QWORD *)(a1 + 576) + 4LL);
  *a2 = 0;
  return 2147500037LL;
}
