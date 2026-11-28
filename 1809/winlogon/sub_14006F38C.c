/*
 * XREFs of sub_14006F38C @ 0x14006F38C
 * Callers:
 *     sub_14006F7C0 @ 0x14006F7C0 (sub_14006F7C0.c)
 *     sub_14006F820 @ 0x14006F820 (sub_14006F820.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_1400701F8 @ 0x1400701F8 (sub_1400701F8.c)
 */

void __fastcall sub_14006F38C(__int64 a1)
{
  BOOL v2; // eax

  if ( sub_140007F90(*(_QWORD *)(a1 + 16)) )
    sub_1400701F8(a1);
  sub_140012CF0();
  v2 = sub_140007F90(*(_QWORD *)(a1 + 16));
  sub_1400135F4(*(RTL_SRWLOCK **)a1, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL), 4, 0, !v2, 0, 0, 0, 0);
}
