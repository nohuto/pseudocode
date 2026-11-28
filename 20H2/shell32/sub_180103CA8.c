/*
 * XREFs of sub_180103CA8 @ 0x180103CA8
 * Callers:
 *     sub_1800D8E50 @ 0x1800D8E50 (sub_1800D8E50.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180103CA8(LPVOID lpMem)
{
  *(_QWORD *)lpMem = &off_1805A3A60;
  *((_QWORD *)lpMem + 1) = off_1805A3A30;
  sub_1800DE7B0((__int64 *)lpMem + 5);
  sub_180071A98((__int64 *)lpMem + 6);
  sub_180071A98((__int64 *)lpMem + 7);
  LocalFree(*((HLOCAL *)lpMem + 8));
  sub_180071A98((__int64 *)lpMem + 10);
  sub_180071A98((__int64 *)lpMem + 14);
  sub_180071A98((__int64 *)lpMem + 3);
  sub_180111ECC(lpMem);
  return lpMem;
}
