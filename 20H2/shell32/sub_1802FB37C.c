/*
 * XREFs of sub_1802FB37C @ 0x1802FB37C
 * Callers:
 *     sub_1802F8A7C @ 0x1802F8A7C (sub_1802F8A7C.c)
 *     sub_1802F9FBC @ 0x1802F9FBC (sub_1802F9FBC.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1802FB37C(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == -1091834368 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
