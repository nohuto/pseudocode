/*
 * XREFs of sub_1C00093A0 @ 0x1C00093A0
 * Callers:
 *     sub_1C0011A94 @ 0x1C0011A94 (sub_1C0011A94.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00093A0(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && *a1 )
  {
    do
    {
      ++a1;
      result = (unsigned int)(result + 1);
    }
    while ( *a1 );
  }
  return result;
}
