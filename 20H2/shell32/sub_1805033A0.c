/*
 * XREFs of sub_1805033A0 @ 0x1805033A0
 * Callers:
 *     sub_180502BE0 @ 0x180502BE0 (sub_180502BE0.c)
 * Callees:
 *     sub_180503218 @ 0x180503218 (sub_180503218.c)
 *     sub_180503274 @ 0x180503274 (sub_180503274.c)
 *     sub_180504204 @ 0x180504204 (sub_180504204.c)
 */

_WORD *__fastcall sub_1805033A0(__int64 a1)
{
  _WORD *result; // rax

  sub_180503274(a1);
  result = *(_WORD **)(a1 + 248);
  if ( (!result || !*result) && (*(_BYTE *)(a1 + 60) & 8) == 0 )
  {
    *(_DWORD *)(a1 + 468) = 1;
    result = (_WORD *)sub_180503218(a1);
    if ( (_DWORD)result )
      return (_WORD *)sub_180504204(a1);
  }
  return result;
}
