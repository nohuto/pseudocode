/*
 * XREFs of sub_180352334 @ 0x180352334
 * Callers:
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 *     sub_180350F20 @ 0x180350F20 (sub_180350F20.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180352334(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
    return (*(_DWORD *)(v1 + 80) & 0x2000000) != 0;
  return result;
}
