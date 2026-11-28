/*
 * XREFs of sub_18031BAEC @ 0x18031BAEC
 * Callers:
 *     sub_18031BB30 @ 0x18031BB30 (sub_18031BB30.c)
 *     sub_1803AC6D0 @ 0x1803AC6D0 (sub_1803AC6D0.c)
 *     sub_1804D1020 @ 0x1804D1020 (sub_1804D1020.c)
 *     sub_1804D2B20 @ 0x1804D2B20 (sub_1804D2B20.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18031BAEC(_DWORD *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*a1 && !a1[1] && a1[2] == 192 )
    return a1[3] == 1174405120;
  return result;
}
