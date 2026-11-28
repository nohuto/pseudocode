/*
 * XREFs of sub_18052BB50 @ 0x18052BB50
 * Callers:
 *     sub_180139870 @ 0x180139870 (sub_180139870.c)
 *     sub_180139880 @ 0x180139880 (sub_180139880.c)
 *     sub_180139890 @ 0x180139890 (sub_180139890.c)
 *     sub_18052BAF0 @ 0x18052BAF0 (sub_18052BAF0.c)
 *     sub_18052C000 @ 0x18052C000 (sub_18052C000.c)
 * Callees:
 *     sub_18052B3A0 @ 0x18052B3A0 (sub_18052B3A0.c)
 */

__int64 __fastcall sub_18052BB50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_18052B3A0((LPVOID)a1, 1);
  return v1;
}
