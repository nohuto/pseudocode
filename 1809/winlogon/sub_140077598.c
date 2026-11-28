/*
 * XREFs of sub_140077598 @ 0x140077598
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140077598(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 64);
  if ( result || (result = *(_QWORD *)(a1 + 56)) != 0 )
    result += 34LL;
  return result;
}
