/*
 * XREFs of sub_18035A77C @ 0x18035A77C
 * Callers:
 *     sub_18035B800 @ 0x18035B800 (sub_18035B800.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18035A2D0 @ 0x18035A2D0 (sub_18035A2D0.c)
 */

LPVOID __fastcall sub_18035A77C(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805BDBF0;
  *((_QWORD *)lpMem + 1) = off_1805BDBD0;
  sub_18035A2D0((__int64 *)lpMem + 3);
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  sub_180111ECC(lpMem);
  return lpMem;
}
