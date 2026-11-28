/*
 * XREFs of sub_1803BDD48 @ 0x1803BDD48
 * Callers:
 *     sub_1803BC34C @ 0x1803BC34C (sub_1803BC34C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803BDD48(unsigned int a1)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 <= 7 )
  {
    v1 = 166;
    if ( _bittest(&v1, a1) )
      return 1;
  }
  return result;
}
