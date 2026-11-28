/*
 * XREFs of sub_1C003EA38 @ 0x1C003EA38
 * Callers:
 *     sub_1C003EF14 @ 0x1C003EF14 (sub_1C003EF14.c)
 * Callees:
 *     sub_1C0004084 @ 0x1C0004084 (sub_1C0004084.c)
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C0021314 @ 0x1C0021314 (sub_1C0021314.c)
 *     sub_1C0022B80 @ 0x1C0022B80 (sub_1C0022B80.c)
 *     sub_1C003EB88 @ 0x1C003EB88 (sub_1C003EB88.c)
 *     sub_1C00678D4 @ 0x1C00678D4 (sub_1C00678D4.c)
 */

__int64 __fastcall sub_1C003EA38(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v7; // edi
  int v9; // [rsp+20h] [rbp-38h]
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_DWORD *)a1;
  v10 = 0;
  v7 = 0;
  if ( v3 == 4 )
  {
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1852,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1704,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v10 ^= (v10 ^ (32 * *(_WORD *)(a1 + 1848))) & 0xE0;
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v7 = sub_1C003EB88(a1, a2, a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    sub_1C0004084(a1);
    goto LABEL_4;
  }
  if ( v3 == 6 )
  {
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1704,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( *(_BYTE *)(a1 + 1736)
      || dword_1C0034778
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0) )
    {
      v7 = sub_1C00678D4(a1, a2, a3, (*(unsigned __int16 *)(a1 + 80) >> 9) & 0x1F, v9, a1 + 1864, a1 + 1804);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 1800) = 1;
        sub_1C0022B80(a1);
LABEL_4:
        if ( *(_BYTE *)(a1 + 1736) )
          return (unsigned int)sub_1C0021314(*(_QWORD *)(a1 + 1744));
      }
    }
  }
  return (unsigned int)v7;
}
