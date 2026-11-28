/*
 * XREFs of sub_180273270 @ 0x180273270
 * Callers:
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_180270044 @ 0x180270044 (sub_180270044.c)
 *     sub_1802729E0 @ 0x1802729E0 (sub_1802729E0.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_180273270(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x1Eu && *(_DWORD *)(a1 + 3) == -2068731268 && *a1 >= (unsigned __int64)a1[5] + 30 )
    return a1;
  else
    return 0LL;
}
