/*
 * XREFs of sub_180101784 @ 0x180101784
 * Callers:
 *     sub_180101420 @ 0x180101420 (sub_180101420.c)
 *     sub_1803CFC60 @ 0x1803CFC60 (sub_1803CFC60.c)
 *     sub_1803D0408 @ 0x1803D0408 (sub_1803D0408.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_180101784(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x26u && *(_DWORD *)(a1 + 3) == 117842473 && *a1 >= (unsigned __int64)a1[5] + 38 )
    return a1;
  else
    return 0LL;
}
