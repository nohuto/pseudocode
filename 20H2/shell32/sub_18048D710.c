/*
 * XREFs of sub_18048D710 @ 0x18048D710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048C798 @ 0x18048C798 (sub_18048C798.c)
 */

__int64 __fastcall sub_18048D710(__int64 a1, int a2, __int64 a3)
{
  if ( a2 == 1 )
    sub_18048C798(*(volatile signed __int32 **)(a3 + 48));
  return 1LL;
}
