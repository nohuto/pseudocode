/*
 * XREFs of sub_1803CAA4C @ 0x1803CAA4C
 * Callers:
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 *     sub_1803CADF0 @ 0x1803CADF0 (sub_1803CADF0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803CAA4C(_WORD *a1)
{
  __int64 v1; // rax
  _WORD *i; // rax

  if ( *a1 )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( a1[v1] );
    for ( i = &a1[v1 - 1]; *i == 46 && i >= a1; --i )
      *i = 0;
  }
}
