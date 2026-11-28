/*
 * XREFs of sub_1803522CC @ 0x1803522CC
 * Callers:
 *     sub_1800F9F30 @ 0x1800F9F30 (sub_1800F9F30.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 *     sub_180350F20 @ 0x180350F20 (sub_180350F20.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803522CC(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 80) & 0x10) != 0;
  return result;
}
