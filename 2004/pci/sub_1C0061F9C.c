/*
 * XREFs of sub_1C0061F9C @ 0x1C0061F9C
 * Callers:
 *     sub_1C0060540 @ 0x1C0060540 (sub_1C0060540.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C001C774 @ 0x1C001C774 (sub_1C001C774.c)
 *     sub_1C0067A74 @ 0x1C0067A74 (sub_1C0067A74.c)
 *     sub_1C0067EBC @ 0x1C0067EBC (sub_1C0067EBC.c)
 */

__int64 __fastcall sub_1C0061F9C(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4 )
  {
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1852),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    sub_1C001C774((_DWORD *)a1);
    sub_1C0067EBC(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    if ( *(_BYTE *)(a1 + 1736)
      || dword_1C0034778
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0) )
    {
      sub_1C001C774((_DWORD *)a1);
      sub_1C0067A74(a1);
    }
  }
  return 0LL;
}
