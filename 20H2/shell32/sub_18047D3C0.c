/*
 * XREFs of sub_18047D3C0 @ 0x18047D3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18047D720 @ 0x18047D720 (sub_18047D720.c)
 *     sub_18047E07C @ 0x18047E07C (sub_18047E07C.c)
 */

__int64 __fastcall sub_18047D3C0(__int64 a1, int a2)
{
  if ( !a2 )
  {
    sub_18047D720(a1 + 88);
    sub_18047E07C(a1);
  }
  return 0LL;
}
