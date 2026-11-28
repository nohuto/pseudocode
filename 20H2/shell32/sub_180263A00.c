/*
 * XREFs of sub_180263A00 @ 0x180263A00
 * Callers:
 *     sub_180265F30 @ 0x180265F30 (sub_180265F30.c)
 *     sub_180266030 @ 0x180266030 (sub_180266030.c)
 * Callees:
 *     sub_180263DBC @ 0x180263DBC (sub_180263DBC.c)
 */

__int64 __fastcall sub_180263A00(_DWORD *a1, __int64 a2)
{
  unsigned int SelectionStateFromItemArray; // edi

  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a2);
  if ( (int)sub_180263DBC(a1, a2) >= 0
    && (SelectionStateFromItemArray == 2 && !a1[9]
     || SelectionStateFromItemArray == 3 && !a1[10]
     || SelectionStateFromItemArray == 4 && !a1[11]
     || SelectionStateFromItemArray == 5 && !a1[12]) )
  {
    return 1;
  }
  return SelectionStateFromItemArray;
}
