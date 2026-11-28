/*
 * XREFs of sub_18050E630 @ 0x18050E630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 *__fastcall sub_18050E630(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805A1DC8;
  sub_180071A98(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
