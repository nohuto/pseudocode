/*
 * XREFs of sub_180304490 @ 0x180304490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180452DB8 @ 0x180452DB8 (sub_180452DB8.c)
 */

__int64 __fastcall sub_180304490(__int64 a1)
{
  _QWORD *v1; // rcx

  v1 = *(_QWORD **)(a1 + 504);
  if ( *v1 )
    sub_180452DB8(v1, 7LL);
  return 0LL;
}
