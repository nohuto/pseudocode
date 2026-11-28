/*
 * XREFs of sub_1802227E8 @ 0x1802227E8
 * Callers:
 *     sub_1802228F4 @ 0x1802228F4 (sub_1802228F4.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1802227E8(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = 30000LL;
  if ( a2 < 0x7530 )
    return 5000LL;
  if ( a2 < 0x2BF20 )
    return 15000LL;
  if ( a2 >= 0x927C0 )
  {
    result = 1800000LL;
    if ( a2 >= 0x1B7740 )
    {
      if ( a2 >= 0xA4CB80 )
      {
        if ( a2 >= 0x1499700 )
        {
          if ( a2 >= 0x2932E00 )
            return (-(__int64)(a2 < 0x5265C00) & 0xFFFFFFFFFB109280uLL) + 86400000;
        }
        else
        {
          return 900000LL;
        }
      }
      else
      {
        return 300000LL;
      }
    }
    else
    {
      return 60000LL;
    }
  }
  return result;
}
