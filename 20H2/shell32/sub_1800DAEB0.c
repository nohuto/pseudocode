/*
 * XREFs of sub_1800DAEB0 @ 0x1800DAEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAEB0(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 result; // rax

  result = 262448LL;
  *(_OWORD *)a3 = *a2;
  *(_OWORD *)(a3 + 16) = a2[1];
  *(_QWORD *)(a3 + 8) = 0LL;
  return result;
}
