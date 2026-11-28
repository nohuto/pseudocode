/*
 * XREFs of sub_180437DA8 @ 0x180437DA8
 * Callers:
 *     sub_1800B5C40 @ 0x1800B5C40 (sub_1800B5C40.c)
 *     sub_180437D9C @ 0x180437D9C (sub_180437D9C.c)
 *     sub_180438000 @ 0x180438000 (sub_180438000.c)
 *     sub_180438040 @ 0x180438040 (sub_180438040.c)
 *     sub_1804384F0 @ 0x1804384F0 (sub_1804384F0.c)
 *     sub_1804386A0 @ 0x1804386A0 (sub_1804386A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180437DA8(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805C77A8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
}
