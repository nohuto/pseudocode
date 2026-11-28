/*
 * XREFs of sub_1804404E8 @ 0x1804404E8
 * Callers:
 *     sub_180444BF0 @ 0x180444BF0 (sub_180444BF0.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804404E8(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_1800C2228(v2);
  sub_1800B14A0(a1);
}
