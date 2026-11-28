/*
 * XREFs of sub_1800F2594 @ 0x1800F2594
 * Callers:
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 *     sub_180126770 @ 0x180126770 (sub_180126770.c)
 *     sub_18038A274 @ 0x18038A274 (sub_18038A274.c)
 *     sub_180394E68 @ 0x180394E68 (sub_180394E68.c)
 *     sub_1803AE1B0 @ 0x1803AE1B0 (sub_1803AE1B0.c)
 *     sub_1803F9780 @ 0x1803F9780 (sub_1803F9780.c)
 *     sub_180495B70 @ 0x180495B70 (sub_180495B70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F2594(_WORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    for ( i = a2; i; --i )
    {
      if ( !*a1 )
        break;
      ++a1;
    }
    result = i == 0 ? 0x80070057 : 0;
    if ( a3 )
    {
      if ( i )
        *a3 = a2 - i;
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
