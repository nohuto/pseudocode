/*
 * XREFs of sub_1803DC4A4 @ 0x1803DC4A4
 * Callers:
 *     sub_1803D9CE4 @ 0x1803D9CE4 (sub_1803D9CE4.c)
 *     sub_1803D9D84 @ 0x1803D9D84 (sub_1803D9D84.c)
 * Callees:
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     sub_1801CABF4 @ 0x1801CABF4 (sub_1801CABF4.c)
 */

__int64 *__fastcall sub_1803DC4A4(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v4; // rcx

  v2 = *a2;
  v4 = *a1;
  if ( v4 != *a2 )
  {
    if ( v2 )
    {
      sub_1801CABF4(*a2);
      v4 = *a1;
    }
    *a1 = v2;
    if ( v4 )
      sub_1800BBBD0(v4);
  }
  return a1;
}
