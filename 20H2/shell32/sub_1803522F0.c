/*
 * XREFs of sub_1803522F0 @ 0x1803522F0
 * Callers:
 *     sub_1800F9F30 @ 0x1800F9F30 (sub_1800F9F30.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803522F0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  if ( !v1 )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(v1 + 80) & 1) == 0 )
    return 0LL;
  return result;
}
