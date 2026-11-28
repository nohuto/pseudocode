/*
 * XREFs of sub_1801C45D0 @ 0x1801C45D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_1801C45D0(__int64 a1, __int64 a2))()
{
  __int64 (__fastcall **result)(); // rax

  result = off_18058B018;
  *(_QWORD *)a2 = off_18058B018;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
