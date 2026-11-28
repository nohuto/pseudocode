/*
 * XREFs of GetLocalAddressTypeField @ 0x1C00C9A5C
 * Callers:
 *     BuildEnumConditions @ 0x1C000E038 (BuildEnumConditions.c)
 *     DetermineKeywords @ 0x1C015886C (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalAddressTypeField(__int16 a1)
{
  unsigned __int16 v1; // dx

  if ( a1 <= 38 )
  {
    if ( a1 == 38 )
      return 3;
    if ( a1 > 20 )
    {
      if ( a1 != 22 )
      {
        if ( a1 == 24 || a1 == 26 )
          return 3;
        if ( a1 == 28 || a1 == 30 )
          return 4;
        if ( a1 != 32 && a1 != 34 )
          return 3;
        return 2;
      }
    }
    else if ( a1 != 20 )
    {
      if ( a1 > 11 )
      {
        if ( a1 < 16 )
          return 3;
      }
      else
      {
        if ( a1 >= 8 )
          return (unsigned __int16)-1;
        v1 = 1;
        if ( a1 >= 4 )
          return v1;
      }
      return 2;
    }
    return 1;
  }
  if ( a1 > 69 )
    return (unsigned __int16)-1;
  return 3;
}
