/*
 * XREFs of sub_180084240 @ 0x180084240
 * Callers:
 *     sub_180083CC0 @ 0x180083CC0 (sub_180083CC0.c)
 *     sub_180084090 @ 0x180084090 (sub_180084090.c)
 *     sub_180234FA4 @ 0x180234FA4 (sub_180234FA4.c)
 *     sub_180259700 @ 0x180259700 (sub_180259700.c)
 *     sub_1804FF474 @ 0x1804FF474 (sub_1804FF474.c)
 *     sub_18057DBCC @ 0x18057DBCC (sub_18057DBCC.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 */

__int64 __fastcall sub_180084240(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  sub_180084290(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v4 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = v4;
  result = a1;
  *(_BYTE *)(a2 + 24) = 0;
  return result;
}
