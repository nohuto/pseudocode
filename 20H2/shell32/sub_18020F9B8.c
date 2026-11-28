/*
 * XREFs of sub_18020F9B8 @ 0x18020F9B8
 * Callers:
 *     sub_1802141D0 @ 0x1802141D0 (sub_1802141D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020F9B8(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( *a1 == *a2 )
    return 0LL;
  if ( *a1 > *a2 )
    return 1LL;
  return result;
}
