/*
 * XREFs of sub_1C001CF60 @ 0x1C001CF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 */

bool __fastcall sub_1C001CF60(__int64 a1)
{
  __int64 v1; // rbx
  bool result; // al

  v1 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 928LL);
  result = 0;
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) == 0 )
  {
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(v1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
      (unsigned __int8 *)(v1 + 1712),
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 925LL) + 18,
      2u);
    if ( (*(_WORD *)(v1 + 1712) & 0x2000) != 0 )
      return 1;
  }
  return result;
}
