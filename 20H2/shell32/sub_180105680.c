/*
 * XREFs of sub_180105680 @ 0x180105680
 * Callers:
 *     sub_1801054B8 @ 0x1801054B8 (sub_1801054B8.c)
 *     sub_180389298 @ 0x180389298 (sub_180389298.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180105680(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  `eh vector constructor iterator'(
    (void *)(a1 + 8),
    8uLL,
    0xCuLL,
    (void (*)(void *))sub_180101320,
    (void (*)(void *))FreeIconList);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 1;
  *(_BYTE *)(a1 + 168) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  return a1;
}
