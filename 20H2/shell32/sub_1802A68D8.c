/*
 * XREFs of sub_1802A68D8 @ 0x1802A68D8
 * Callers:
 *     sub_1802A6960 @ 0x1802A6960 (sub_1802A6960.c)
 *     sub_1802A69A0 @ 0x1802A69A0 (sub_1802A69A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802A5F80 @ 0x1802A5F80 (sub_1802A5F80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A68D8(__int64 a1, __int64 a2, __int64 *a3)
{
  LPVOID v6; // rcx
  __int64 v7; // rax

  v6 = sub_180040F50(0x28uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = sub_1802A5F80((__int64)v6, a2, a1 + 56);
  *a3 = v7;
  return v7 == 0 ? 0x8007000E : 0;
}
