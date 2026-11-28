/*
 * XREFs of sub_1800DA270 @ 0x1800DA270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA270(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 36) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 28) |= 8u;
  return result;
}
