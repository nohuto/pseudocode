/*
 * XREFs of sub_1801E7D54 @ 0x1801E7D54
 * Callers:
 *     sub_1801EF624 @ 0x1801EF624 (sub_1801EF624.c)
 * Callees:
 *     sub_1801E7D88 @ 0x1801E7D88 (sub_1801E7D88.c)
 */

char __fastcall sub_1801E7D54(__int64 a1, int a2, int a3)
{
  if ( *(_QWORD *)a1 )
    return sub_1801E7D88(*(_QWORD *)a1, a2, *(_DWORD *)(a1 + 8), a3);
  else
    return 0;
}
