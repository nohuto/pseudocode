/*
 * XREFs of sub_18034FC34 @ 0x18034FC34
 * Callers:
 *     sub_18034FC94 @ 0x18034FC94 (sub_18034FC94.c)
 * Callees:
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 */

__int64 __fastcall sub_18034FC34(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( !*a3 )
    return sub_180107660((__int64)a3, a2);
  if ( !*(_WORD *)*a3 )
    return sub_180107660((__int64)a3, a2);
  result = sub_18010CFD4(a3, (__int64)"\n", 1uLL);
  if ( (int)result >= 0 )
    return sub_180107660((__int64)a3, a2);
  return result;
}
