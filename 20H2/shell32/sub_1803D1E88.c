/*
 * XREFs of sub_1803D1E88 @ 0x1803D1E88
 * Callers:
 *     sub_180318B60 @ 0x180318B60 (sub_180318B60.c)
 *     sub_1803D241C @ 0x1803D241C (sub_1803D241C.c)
 *     sub_1803D3348 @ 0x1803D3348 (sub_1803D3348.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1803D1E88(unsigned __int64 a1)
{
  unsigned __int64 result; // rax

  result = 30000LL;
  if ( a1 < 0x7530 )
    return 5000LL;
  if ( a1 < 0x2BF20 )
    return 15000LL;
  if ( a1 >= 0x927C0 )
  {
    result = 1800000LL;
    if ( a1 >= 0x1B7740 )
    {
      if ( a1 >= 0xA4CB80 )
      {
        if ( a1 >= 0x1499700 )
        {
          if ( a1 >= 0x2932E00 )
            return (-(__int64)(a1 < 0x5265C00) & 0xFFFFFFFFFB109280uLL) + 86400000;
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
