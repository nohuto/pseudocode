/*
 * XREFs of sub_18047074C @ 0x18047074C
 * Callers:
 *     sub_18046C580 @ 0x18046C580 (sub_18046C580.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18047074C(__int64 a1, int a2, int a3, int a4, _DWORD *a5, _DWORD *a6, _DWORD *a7, _DWORD *a8)
{
  _DWORD *result; // rax

  if ( a2 != 2 )
  {
    a3 = 0;
    a4 = 0;
  }
  *a7 = a3;
  result = a8;
  *a8 = a4;
  if ( a2 == 2 )
  {
    if ( *a6 )
    {
      result = a5;
      *a5 -= *a6;
      *a6 = 0;
    }
  }
  return result;
}
