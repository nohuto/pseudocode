/*
 * XREFs of sub_180105614 @ 0x180105614
 * Callers:
 *     sub_1801054B8 @ 0x1801054B8 (sub_1801054B8.c)
 *     sub_180389298 @ 0x180389298 (sub_180389298.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180105614(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &off_1805A4360;
  *(_QWORD *)(a1 + 24) = 0LL;
  `eh vector constructor iterator'(
    (void *)(a1 + 32),
    8uLL,
    0xCuLL,
    (void (*)(void *))sub_180101320,
    (void (*)(void *))FreeIconList);
  *(_DWORD *)(a1 + 128) = -1;
  *(_BYTE *)(a1 + 132) = 0;
  return a1;
}
