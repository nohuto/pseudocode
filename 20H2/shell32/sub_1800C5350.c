/*
 * XREFs of sub_1800C5350 @ 0x1800C5350
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800C53DC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 */

__int64 __fastcall sub_1800C5350(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // eax

  *a2 = sub_18006BF40(*(_QWORD *)(a1 + 1296));
  v5 = sub_18006C078(*(_QWORD *)(a1 + 1296));
  *a3 = SHELL32_GetDPIAdjustedLogicalSize_0(*(_QWORD *)(a1 + 616), v5, 1LL);
  if ( (*(_DWORD *)(a1 + 792) & 0x10000000) != 0 )
    *a3 = sub_18006C078(*(_QWORD *)(a1 + 1296));
  return 0LL;
}
