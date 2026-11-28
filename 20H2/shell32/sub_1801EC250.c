/*
 * XREFs of sub_1801EC250 @ 0x1801EC250
 * Callers:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1801EC250(__int64 a1, __int16 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  _WORD *i; // rcx

  v2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  if ( v3 )
  {
    for ( i = (_WORD *)(a1 + 2 * v3); *i != a2; --i )
    {
      if ( !--v3 )
        return (_WORD *)v2;
    }
    return i + 1;
  }
  return (_WORD *)v2;
}
