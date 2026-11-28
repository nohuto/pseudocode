/*
 * XREFs of sub_18048B1A0 @ 0x18048B1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_18048B1A0(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 88) != a2 )
  {
    *(_DWORD *)(a1 + 88) = a2;
    sub_1800444F8((__int64 *)(a1 + 80));
  }
  return 0LL;
}
