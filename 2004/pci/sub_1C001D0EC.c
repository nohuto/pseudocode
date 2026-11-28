/*
 * XREFs of sub_1C001D0EC @ 0x1C001D0EC
 * Callers:
 *     sub_1C0017FA0 @ 0x1C0017FA0 (sub_1C0017FA0.c)
 * Callees:
 *     sub_1C0004084 @ 0x1C0004084 (sub_1C0004084.c)
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C001D618 @ 0x1C001D618 (sub_1C001D618.c)
 *     sub_1C0022B80 @ 0x1C0022B80 (sub_1C0022B80.c)
 */

__int64 __fastcall sub_1C001D0EC(__int64 a1)
{
  int v1; // eax
  int v3; // ecx
  char v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_DWORD *)a1;
  v6 = 0;
  v5 = 0;
  if ( v1 == 4 )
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
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v6 ^= (v6 ^ (32 * *(_WORD *)(a1 + 1848))) & 0xE0;
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    sub_1C001D618(a1, &v5);
    if ( !v5 )
      sub_1C0004084(a1);
  }
  else if ( v1 == 6 )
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
      sub_1C0022B80(a1);
    }
  }
  v3 = *(unsigned __int16 *)(a1 + 1480);
  if ( (_WORD)v3 )
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1492,
      v3 + 8,
      4u);
  return 0LL;
}
