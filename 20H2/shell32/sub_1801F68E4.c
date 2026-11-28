/*
 * XREFs of sub_1801F68E4 @ 0x1801F68E4
 * Callers:
 *     sub_1801FC510 @ 0x1801FC510 (sub_1801FC510.c)
 *     sub_180433150 @ 0x180433150 (sub_180433150.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 *     sub_180091470 @ 0x180091470 (sub_180091470.c)
 *     sub_1801E8E40 @ 0x1801E8E40 (sub_1801E8E40.c)
 */

__int64 __fastcall sub_1801F68E4(__int64 a1, HMENU a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  int v6; // eax
  UINT v7; // ebx

  v4 = (*(_DWORD *)(a1 + 800) >> 28) & 1;
  v5 = sub_18006C078(*(_QWORD *)(a1 + 1304));
  v6 = sub_18006BF40(*(_QWORD *)(a1 + 1304));
  v7 = sub_1801E8E40(a1, v6, v5, v4);
  CheckMenuRadioItem(a2, 0x704Bu, 0x7052u, v7, 8u);
  sub_180091470(dword_1806D8AD8, 1u);
  return v7;
}
