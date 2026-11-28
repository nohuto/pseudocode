/*
 * XREFs of sub_180344E70 @ 0x180344E70
 * Callers:
 *     sub_180341CA8 @ 0x180341CA8 (sub_180341CA8.c)
 *     sub_1803445A0 @ 0x1803445A0 (sub_1803445A0.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_180344E70(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 427165698 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
