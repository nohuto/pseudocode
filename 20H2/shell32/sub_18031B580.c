/*
 * XREFs of sub_18031B580 @ 0x18031B580
 * Callers:
 *     sub_18031B17C @ 0x18031B17C (sub_18031B17C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 */

LSTATUS __fastcall sub_18031B580(__int64 a1, HKEY a2, __int64 a3, __int64 a4, _WORD *a5)
{
  LSTATUS result; // eax

  if ( a2 )
    result = sub_1800B0A1C(a2, 0LL, L"lfFaceName", 2u, a5, 0x20u);
  else
    result = -2147024809;
  if ( result < 0 )
    return sub_180055790(a5, 32LL, (__int64)L"Lucida Console");
  return result;
}
