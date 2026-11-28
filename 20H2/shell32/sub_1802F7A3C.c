/*
 * XREFs of sub_1802F7A3C @ 0x1802F7A3C
 * Callers:
 *     sub_1802F7480 @ 0x1802F7480 (sub_1802F7480.c)
 *     sub_1802FA158 @ 0x1802FA158 (sub_1802FA158.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1802F7A3C(__int64 *lpMem)
{
  sub_1800444F8(lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
