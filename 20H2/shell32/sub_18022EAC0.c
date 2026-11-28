/*
 * XREFs of sub_18022EAC0 @ 0x18022EAC0
 * Callers:
 *     sub_180023700 @ 0x180023700 (sub_180023700.c)
 *     SHELL32_CreateFileFolderContextMenu_0 @ 0x18022EFB8 (SHELL32_CreateFileFolderContextMenu_0.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 */

__int64 __fastcall sub_18022EAC0(__int64 a1, unsigned __int16 *a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805A6DD8;
  *(_QWORD *)(a1 + 16) = SHELL32_20(a2);
  return a1;
}
