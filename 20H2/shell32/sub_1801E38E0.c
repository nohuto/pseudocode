/*
 * XREFs of sub_1801E38E0 @ 0x1801E38E0
 * Callers:
 *     sub_1801E3EC0 @ 0x1801E3EC0 (sub_1801E3EC0.c)
 *     sub_1801E3F60 @ 0x1801E3F60 (sub_1801E3F60.c)
 * Callees:
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 */

void __fastcall sub_1801E38E0(__int64 a1)
{
  bool v1; // zf

  v1 = *(_QWORD *)(a1 + 8) == 0LL;
  *(_QWORD *)a1 = &off_1805B2B28;
  if ( !v1 )
    sub_180076930(*(LPVOID **)(a1 + 8), *(_DWORD *)(a1 + 16));
}
