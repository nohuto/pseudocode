/*
 * XREFs of sub_18013D99C @ 0x18013D99C
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801C7F70 @ 0x1801C7F70 (sub_1801C7F70.c)
 */

__int64 __fastcall sub_18013D99C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1801C7F70(*(__int64 **)(a2 + 40));
  }
  return result;
}
