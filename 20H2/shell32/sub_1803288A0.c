/*
 * XREFs of sub_1803288A0 @ 0x1803288A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803288A0(__int64 a1, __int64 a2)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( word_1806D690C == *(_WORD *)a2 )
    return (*(_BYTE *)(a2 + 24) & 1) == 0;
  return result;
}
