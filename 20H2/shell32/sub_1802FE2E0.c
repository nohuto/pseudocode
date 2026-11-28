/*
 * XREFs of sub_1802FE2E0 @ 0x1802FE2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18025B880 @ 0x18025B880 (sub_18025B880.c)
 */

__int64 *__fastcall sub_1802FE2E0(__int64 *lpMem, char a2)
{
  sub_1800E2310(lpMem + 12);
  sub_18025B880(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
