/*
 * XREFs of sub_1803DC4E8 @ 0x1803DC4E8
 * Callers:
 *     sub_1803DA0F4 @ 0x1803DA0F4 (sub_1803DA0F4.c)
 *     sub_1803DA288 @ 0x1803DA288 (sub_1803DA288.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1801CABF4 @ 0x1801CABF4 (sub_1801CABF4.c)
 */

__int64 *__fastcall sub_1803DC4E8(__int64 *a1, __int64 a2)
{
  __int64 v3; // r10
  __int64 v4; // rcx

  v3 = a2;
  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      sub_1801CABF4(a2);
      v4 = *a1;
    }
    *a1 = v3;
    if ( v4 )
      sub_1800BBBD0(v4);
  }
  return a1;
}
