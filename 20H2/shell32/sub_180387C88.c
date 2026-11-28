/*
 * XREFs of sub_180387C88 @ 0x180387C88
 * Callers:
 *     sub_1800FE410 @ 0x1800FE410 (sub_1800FE410.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180387C88(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805A2FF8;
  *((_QWORD *)lpMem + 1) = off_1805A2FC8;
  *((_QWORD *)lpMem + 2) = off_1805A2FA8;
  *((_QWORD *)lpMem + 3) = off_1805A2F88;
  *((_QWORD *)lpMem + 4) = off_1805A2F50;
  CoTaskMemFree(*((LPVOID *)lpMem + 6));
  sub_180111ECC(lpMem);
  return lpMem;
}
