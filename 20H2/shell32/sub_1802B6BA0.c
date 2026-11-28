/*
 * XREFs of sub_1802B6BA0 @ 0x1802B6BA0
 * Callers:
 *     sub_1802B7A80 @ 0x1802B7A80 (sub_1802B7A80.c)
 *     SHELL32_754 @ 0x1802B7E30 (SHELL32_754.c)
 *     SHELL32_888 @ 0x1802B7EB0 (SHELL32_888.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1802B6BA0(_QWORD *lpMem)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = (char *)lpMem[3];
  if ( (unsigned __int64)(v2 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    sub_180111ECC(v2);
  v3 = (char *)lpMem[4];
  if ( (unsigned __int64)(v3 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    sub_180111ECC(v3);
  v4 = (char *)lpMem[5];
  if ( (unsigned __int64)(v4 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    sub_180111ECC(v4);
  sub_180111ECC(lpMem);
  return lpMem;
}
