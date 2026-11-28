/*
 * XREFs of sub_1801E22D8 @ 0x1801E22D8
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 * Callees:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_1801E4884 @ 0x1801E4884 (sub_1801E4884.c)
 */

char __fastcall sub_1801E22D8(_DWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  char result; // al
  __int64 v9; // rcx
  int v10; // ecx

  result = sub_180083210((__int64)a1);
  if ( result )
  {
    sub_180083234(v9, (void (*)(void))sub_18010E4E0);
    return sub_1801E4884(v10, *a1, *a2, *a3, a4);
  }
  return result;
}
