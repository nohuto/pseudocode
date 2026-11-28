/*
 * XREFs of sub_180471BC0 @ 0x180471BC0
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 * Callees:
 *     sub_180473E74 @ 0x180473E74 (sub_180473E74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180471BC0(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180473E74(a1);
  return a1;
}
