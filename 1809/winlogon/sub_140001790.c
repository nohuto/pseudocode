/*
 * XREFs of sub_140001790 @ 0x140001790
 * Callers:
 *     sub_1400017BC @ 0x1400017BC (sub_1400017BC.c)
 *     sub_140004D10 @ 0x140004D10 (sub_140004D10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140001790(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    result = *a1;
  else
    result = a1[4] + 2LL;
  if ( *((_BYTE *)a1 + 2) == 1 )
  {
    result += 2LL;
  }
  else if ( *((_BYTE *)a1 + 2) == 2 )
  {
    result += 4LL;
  }
  return result;
}
