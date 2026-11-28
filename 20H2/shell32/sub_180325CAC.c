/*
 * XREFs of sub_180325CAC @ 0x180325CAC
 * Callers:
 *     sub_1803276C0 @ 0x1803276C0 (sub_1803276C0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180325CAC(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805BBF90;
  *((_QWORD *)lpMem + 1) = off_1805BBFB0;
  *((_QWORD *)lpMem + 2) = off_1805BBFF0;
  sub_180071A98((__int64 *)lpMem + 4);
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  LocalFree(*((HLOCAL *)lpMem + 6));
  sub_180111ECC(lpMem);
  return lpMem;
}
