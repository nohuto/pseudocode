/*
 * XREFs of sub_1803ABDD4 @ 0x1803ABDD4
 * Callers:
 *     sub_1803AC05C @ 0x1803AC05C (sub_1803AC05C.c)
 * Callees:
 *     sub_1803ABE30 @ 0x1803ABE30 (sub_1803ABE30.c)
 */

__int64 __fastcall sub_1803ABDD4(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx

  for ( i = 4096; i <= 0xDDDD1000; ++i )
  {
    if ( (int)sub_1803ABE30(a1, a2, i) < 0 )
      break;
  }
  if ( i > 0xDDDD1000 )
    return (unsigned int)-1;
  return i;
}
