/*
 * XREFs of sub_180554438 @ 0x180554438
 * Callers:
 *     sub_180554694 @ 0x180554694 (sub_180554694.c)
 *     sub_180554DE8 @ 0x180554DE8 (sub_180554DE8.c)
 * Callees:
 *     sub_180543A10 @ 0x180543A10 (sub_180543A10.c)
 */

_DWORD *__fastcall sub_180554438(_DWORD **a1)
{
  _DWORD *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (_DWORD *)sub_180543A10(result);
  return result;
}
