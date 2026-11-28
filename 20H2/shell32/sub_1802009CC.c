/*
 * XREFs of sub_1802009CC @ 0x1802009CC
 * Callers:
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801F90C8 @ 0x1801F90C8 (sub_1801F90C8.c)
 *     sub_1801FCE20 @ 0x1801FCE20 (sub_1801FCE20.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 */

__int64 __fastcall sub_1802009CC(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 544) || (sub_18006C028(*(_QWORD *)(a1 + 1304)) & 0x40000000) != 0 )
    return 1;
  return v1;
}
