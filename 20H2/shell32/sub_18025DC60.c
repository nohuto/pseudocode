/*
 * XREFs of sub_18025DC60 @ 0x18025DC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180264150 @ 0x180264150 (sub_180264150.c)
 */

__int64 __fastcall sub_18025DC60(__int64 a1, __int64 a2, __int64 a3, BOOL *a4)
{
  BOOL v5; // ecx
  __int64 result; // rax

  v5 = (unsigned __int8)sub_180264150(*(IUnknown **)(a1 - 8)) != 0;
  result = 0LL;
  *a4 = v5;
  return result;
}
