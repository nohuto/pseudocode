/*
 * XREFs of sub_180100C8C @ 0x180100C8C
 * Callers:
 *     sub_180100C28 @ 0x180100C28 (sub_180100C28.c)
 *     sub_180229D2C @ 0x180229D2C (sub_180229D2C.c)
 * Callees:
 *     sub_18006426C @ 0x18006426C (sub_18006426C.c)
 *     sub_18006436C @ 0x18006436C (sub_18006436C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 */

LSTATUS __fastcall sub_180100C8C(HKEY *a1, const WCHAR *a2, _WORD *a3, unsigned int a4)
{
  LSTATUS result; // eax

  result = sub_18006436C((__int64)a1);
  if ( result >= 0 )
    result = sub_1800B0A1C(*a1, 0LL, a2, 2u, a3, a4);
  if ( result == -2147024894 )
  {
    result = sub_18006426C((__int64)a1);
    if ( result >= 0 )
      return sub_1800B0A1C(a1[2], 0LL, a2, 2u, a3, a4);
  }
  return result;
}
