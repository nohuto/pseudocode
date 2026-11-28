/*
 * XREFs of sub_1800DBB70 @ 0x1800DBB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DBB70(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = a2;
  result = 0LL;
  *(_DWORD *)(a1 + 24) = a3;
  return result;
}
