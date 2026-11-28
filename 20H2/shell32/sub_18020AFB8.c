/*
 * XREFs of sub_18020AFB8 @ 0x18020AFB8
 * Callers:
 *     sub_1800D43B0 @ 0x1800D43B0 (sub_1800D43B0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18020AFB8(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805A1FB0;
  *((_QWORD *)lpMem + 1) = off_1805A1F90;
  *((_QWORD *)lpMem + 2) = off_1805A1F70;
  CoTaskMemFree(*((LPVOID *)lpMem + 149));
  CoTaskMemFree(*((LPVOID *)lpMem + 150));
  sub_1800444F8((__int64 *)lpMem + 151);
  sub_1800444F8((__int64 *)lpMem + 152);
  sub_180084FDC((LPVOID **)lpMem + 160);
  sub_180111ECC(lpMem);
  return lpMem;
}
