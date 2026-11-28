/*
 * XREFs of sub_1801C4628 @ 0x1801C4628
 * Callers:
 *     sub_180060110 @ 0x180060110 (sub_180060110.c)
 *     sub_1801C3AA8 @ 0x1801C3AA8 (sub_1801C3AA8.c)
 * Callees:
 *     sub_180060520 @ 0x180060520 (sub_180060520.c)
 *     sub_1801C4734 @ 0x1801C4734 (sub_1801C4734.c)
 */

__int64 __fastcall sub_1801C4628(__int64 a1, unsigned int a2, int a3, int a4, _DWORD *a5, _DWORD *a6)
{
  int v9; // ebp
  __int64 result; // rax

  v9 = a1;
  if ( a5 )
    *a5 = 0;
  *a6 = 1;
  result = sub_180060520(a1, a2, a3, a5);
  if ( !(_DWORD)result )
    return sub_1801C4734(a4, v9, a2, a3, (__int64)a5);
  return result;
}
