/*
 * XREFs of sub_1800DBFA0 @ 0x1800DBFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DBFA0(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = a2;
  result = 0LL;
  *(_OWORD *)(a1 + 72) = *a3;
  return result;
}
