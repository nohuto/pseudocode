/*
 * XREFs of sub_1801C3374 @ 0x1801C3374
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 * Callees:
 *     sub_180022040 @ 0x180022040 (sub_180022040.c)
 *     sub_1800220AC @ 0x1800220AC (sub_1800220AC.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801C3374(__int64 a1)
{
  void *v2; // rcx

  sub_180022040(a1 + 32);
  v2 = *(void **)(a1 + 296);
  *(_QWORD *)(a1 + 296) = 0LL;
  if ( v2 )
    sub_1800BB90C(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 232));
  sub_1800220AC((_QWORD *)(a1 + 40));
  sub_1800CEB20((void **)(a1 + 24));
  sub_1800CEB20((void **)(a1 + 16));
  sub_1800CEB20((void **)(a1 + 8));
  return a1;
}
