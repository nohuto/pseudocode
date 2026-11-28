/*
 * XREFs of desxkey @ 0x1C005F418
 * Callers:
 *     SetKeyTable @ 0x1C0258CF4 (SetKeyTable.c)
 * Callees:
 *     deskey @ 0x1C005F454 (deskey.c)
 */

__int64 __fastcall desxkey(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  deskey(a1 + 2);
  *a1 = *(_QWORD *)(a2 + 8);
  result = *(_QWORD *)(a2 + 16);
  a1[1] = result;
  return result;
}
