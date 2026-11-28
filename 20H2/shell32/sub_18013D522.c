/*
 * XREFs of sub_18013D522 @ 0x18013D522
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD000 @ 0x1801DD000 (sub_1801DD000.c)
 */

__int64 __fastcall sub_18013D522(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return sub_1801DD000(a2 + 56);
  }
  return result;
}
