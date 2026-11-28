/*
 * XREFs of sub_14007D330 @ 0x14007D330
 * Callers:
 *     sub_14007CF70 @ 0x14007CF70 (sub_14007CF70.c)
 *     sub_14007CFF0 @ 0x14007CFF0 (sub_14007CFF0.c)
 *     sub_14007D0A0 @ 0x14007D0A0 (sub_14007D0A0.c)
 *     sub_14007D120 @ 0x14007D120 (sub_14007D120.c)
 *     sub_14007D1A0 @ 0x14007D1A0 (sub_14007D1A0.c)
 *     sub_14007D240 @ 0x14007D240 (sub_14007D240.c)
 *     sub_14007D2D0 @ 0x14007D2D0 (sub_14007D2D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14007D330(__int64 a1, int a2)
{
  if ( !a2 )
    return 0LL;
  if ( a2 >= 0 )
  {
    return (unsigned __int16)a2 | 0x80070000;
  }
  else if ( (a2 & 0x1FFF0000) != 0x10000 )
  {
    a2 |= 0x10000000u;
  }
  return (unsigned int)a2;
}
