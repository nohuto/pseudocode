/*
 * XREFs of sub_140057018 @ 0x140057018
 * Callers:
 *     sub_14002ECE4 @ 0x14002ECE4 (sub_14002ECE4.c)
 *     sub_1400755B0 @ 0x1400755B0 (sub_1400755B0.c)
 *     sub_140077EB8 @ 0x140077EB8 (sub_140077EB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140057018(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a1 )
  {
    v3 = a2;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    result = v3 == 0 ? 0x80070057 : 0;
    if ( a3 )
    {
      if ( v3 )
        *a3 = a2 - v3;
      else
        *a3 = 0LL;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
