/*
 * XREFs of sub_14005B264 @ 0x14005B264
 * Callers:
 *     sub_14005C620 @ 0x14005C620 (sub_14005C620.c)
 *     sub_14005CA70 @ 0x14005CA70 (sub_14005CA70.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_140070290 @ 0x140070290 (sub_140070290.c)
 */

void __fastcall sub_14005B264(__int64 a1)
{
  BOOL v2; // eax

  sub_140070290();
  sub_140012CF0();
  v2 = sub_140007F90(*(_QWORD *)(a1 + 16));
  sub_1400135F4(*(RTL_SRWLOCK **)a1, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL), 4, 1, !v2, 0, 0, 0, 0);
}
