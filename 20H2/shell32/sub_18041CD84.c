/*
 * XREFs of sub_18041CD84 @ 0x18041CD84
 * Callers:
 *     sub_18041ADB0 @ 0x18041ADB0 (sub_18041ADB0.c)
 * Callees:
 *     sub_1800D13D4 @ 0x1800D13D4 (sub_1800D13D4.c)
 *     sub_18041CCF0 @ 0x18041CCF0 (sub_18041CCF0.c)
 */

__int64 __fastcall sub_18041CD84(__int64 a1, int a2)
{
  char v4; // al
  unsigned int v5; // r8d

  v4 = sub_1800D13D4(a1);
  v5 = 0;
  if ( v4 )
    return (unsigned int)sub_18041CCF0(a1 + 384, a2);
  return v5;
}
