/*
 * XREFs of sub_18035A7D4 @ 0x18035A7D4
 * Callers:
 *     sub_18035B830 @ 0x18035B830 (sub_18035B830.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18035A2D0 @ 0x18035A2D0 (sub_18035A2D0.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18035A7D4(LPVOID lpMem)
{
  *(_QWORD *)lpMem = &off_1805BDFD8;
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_18035A2D0((__int64 *)lpMem + 3);
  sub_1800444F8((__int64 *)lpMem + 4);
  sub_180111ECC(lpMem);
  return lpMem;
}
