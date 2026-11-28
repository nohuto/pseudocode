/*
 * XREFs of sub_140033C34 @ 0x140033C34
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_140013460 @ 0x140013460 (sub_140013460.c)
 *     sub_1400273F0 @ 0x1400273F0 (sub_1400273F0.c)
 *     sub_140037004 @ 0x140037004 (sub_140037004.c)
 *     sub_14007CE30 @ 0x14007CE30 (sub_14007CE30.c)
 * Callees:
 *     malloc @ 0x1400343EC (malloc.c)
 *     _callnewh @ 0x1400343F8 (_callnewh.c)
 */

void *__fastcall sub_140033C34(size_t Size)
{
  size_t i; // rdi
  void *v2; // rbx

  for ( i = Size; ; Size = i )
  {
    v2 = malloc(Size);
    if ( v2 || !callnewh(i) )
      break;
  }
  return v2;
}
