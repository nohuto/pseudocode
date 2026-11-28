/*
 * XREFs of sub_1803EC320 @ 0x1803EC320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021B2EC @ 0x18021B2EC (sub_18021B2EC.c)
 *     sub_1803EE6C0 @ 0x1803EE6C0 (sub_1803EE6C0.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 *     sub_1803EF170 @ 0x1803EF170 (sub_1803EF170.c)
 *     sub_1803EF2F0 @ 0x1803EF2F0 (sub_1803EF2F0.c)
 *     sub_1803EF3EC @ 0x1803EF3EC (sub_1803EF3EC.c)
 */

__int64 __fastcall sub_1803EC320(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  switch ( a3 )
  {
    case 78:
      return sub_1803EF170(a1 - 8, a5);
    case 272:
      return sub_1803EE850(a1 - 8, a2, a4, a5);
    case 273:
      return sub_1803EE6C0(a1 - 8, WORD1(a4), (unsigned __int16)a4);
    case 275:
      return sub_1803EF3EC(a1 - 8);
  }
  if ( a3 == (unsigned int)sub_18021B2EC(a2) )
    return sub_1803EF2F0(a1 - 8, a2);
  return 0LL;
}
