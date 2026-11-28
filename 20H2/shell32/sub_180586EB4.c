/*
 * XREFs of sub_180586EB4 @ 0x180586EB4
 * Callers:
 *     sub_180586F00 @ 0x180586F00 (sub_180586F00.c)
 *     sub_180586F40 @ 0x180586F40 (sub_180586F40.c)
 * Callees:
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180586EB4(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805D2E68;
  *(_QWORD *)(a1 + 8) = off_1805D2DB8;
  sub_18011D8E0((void **)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
}
