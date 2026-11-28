/*
 * XREFs of sub_1804DF594 @ 0x1804DF594
 * Callers:
 *     sub_1804DEA6C @ 0x1804DEA6C (sub_1804DEA6C.c)
 *     sub_1804DF5CC @ 0x1804DF5CC (sub_1804DF5CC.c)
 *     sub_1804E20D8 @ 0x1804E20D8 (sub_1804E20D8.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

bool __fastcall sub_1804DF594(int **a1, int a2)
{
  char v2; // bl
  __int64 v3; // rax

  v2 = 0;
  v3 = sub_1800A7B40(*a1, a2);
  if ( v3 )
    return *(_QWORD *)(v3 + 1480) != 0LL;
  return v2;
}
