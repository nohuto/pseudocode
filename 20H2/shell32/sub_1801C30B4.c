/*
 * XREFs of sub_1801C30B4 @ 0x1801C30B4
 * Callers:
 *     sub_1801C3BC0 @ 0x1801C3BC0 (sub_1801C3BC0.c)
 * Callees:
 *     sub_18002210C @ 0x18002210C (sub_18002210C.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801C31B0 @ 0x1801C31B0 (sub_1801C31B0.c)
 */

__int64 __fastcall sub_1801C30B4(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 8) = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 16) = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = a3[1];
  a3[1] = 0LL;
  memset((void *)(a1 + 40), 0, 0x108uLL);
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_18002210C(a1 + 40);
  sub_1801C31B0(a1 + 232);
  return a1;
}
