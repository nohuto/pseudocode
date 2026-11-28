/*
 * XREFs of sub_180508F38 @ 0x180508F38
 * Callers:
 *     sub_180509550 @ 0x180509550 (sub_180509550.c)
 * Callees:
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18050970C @ 0x18050970C (sub_18050970C.c)
 */

LPVOID __fastcall sub_180508F38(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805CF0B0;
  *((_QWORD *)lpMem + 1) = off_1805CEFF0;
  sub_18050970C();
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  CoTaskMemFree(*((LPVOID *)lpMem + 7));
  sub_18008C5E8((__int64)lpMem + 24);
  sub_180111ECC(lpMem);
  return lpMem;
}
