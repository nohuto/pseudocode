/*
 * XREFs of sub_1801DE209 @ 0x1801DE209
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011FA44 @ 0x18011FA44 (sub_18011FA44.c)
 */

__int64 __fastcall sub_1801DE209(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18011FA44(*(_QWORD **)(a2 + 40));
  }
  return result;
}
