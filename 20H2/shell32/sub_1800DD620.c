/*
 * XREFs of sub_1800DD620 @ 0x1800DD620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD620(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2;
  result = 1LL;
  *(_QWORD *)(a1 + 16) = a3;
  return result;
}
