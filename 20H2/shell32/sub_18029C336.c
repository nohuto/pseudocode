/*
 * XREFs of sub_18029C336 @ 0x18029C336
 * Callers:
 *     <none>
 * Callees:
 *     sub_18029CA98 @ 0x18029CA98 (sub_18029CA98.c)
 */

__int64 __fastcall sub_18029C336(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18029CA98(*(_QWORD *)(a2 + 80));
  }
  return result;
}
