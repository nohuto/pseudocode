/*
 * XREFs of sub_140050208 @ 0x140050208
 * Callers:
 *     sub_14005175C @ 0x14005175C (sub_14005175C.c)
 * Callees:
 *     sub_140001730 @ 0x140001730 (sub_140001730.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140050280 @ 0x140050280 (sub_140050280.c)
 */

__int64 __fastcall sub_140050208(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 16) = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = a3[1];
  a3[1] = 0LL;
  memset((void *)(a1 + 32), 0, 0x110uLL);
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_140001730(a1 + 40);
  sub_140050280(a1 + 232);
  return a1;
}
