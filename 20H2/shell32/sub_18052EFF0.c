/*
 * XREFs of sub_18052EFF0 @ 0x18052EFF0
 * Callers:
 *     sub_18052B6E0 @ 0x18052B6E0 (sub_18052B6E0.c)
 *     sub_18052F8F0 @ 0x18052F8F0 (sub_18052F8F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052EFF0(__int64 a1, void **a2)
{
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
    return 2147942405LL;
  else
    return sub_18052EDBC(a1, a2);
}
