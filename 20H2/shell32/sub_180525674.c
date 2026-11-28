/*
 * XREFs of sub_180525674 @ 0x180525674
 * Callers:
 *     sub_180525AC8 @ 0x180525AC8 (sub_180525AC8.c)
 * Callees:
 *     sub_1805256EC @ 0x1805256EC (sub_1805256EC.c)
 *     sub_18052603C @ 0x18052603C (sub_18052603C.c)
 *     sub_180526114 @ 0x180526114 (sub_180526114.c)
 */

__int64 __fastcall sub_180525674(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  if ( !a2 || !a3 || !(unsigned int)sub_180526114() )
    return 0LL;
  sub_18052603C(a2, a3);
  if ( a4 )
  {
    *a4 = 0;
    sub_1805256EC(a2, a3, a4);
  }
  return 1LL;
}
