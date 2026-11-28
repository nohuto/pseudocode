/*
 * XREFs of sub_18038AB90 @ 0x18038AB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F2674 @ 0x1800F2674 (sub_1800F2674.c)
 */

__int64 __fastcall sub_18038AB90(__int64 a1)
{
  void **v1; // rcx

  if ( a1 )
  {
    v1 = *(void ***)(a1 + 528);
    if ( v1 )
      sub_1800F2674(v1);
  }
  return 1LL;
}
