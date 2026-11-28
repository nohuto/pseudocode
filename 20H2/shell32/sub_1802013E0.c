/*
 * XREFs of sub_1802013E0 @ 0x1802013E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_1802013E0(__int64 a1, __int64 a2))()
{
  __int64 (__fastcall **result)(); // rax

  result = off_18058F3E8;
  *(_QWORD *)a2 = off_18058F3E8;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
