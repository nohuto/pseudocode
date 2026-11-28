/*
 * XREFs of GetFlagsField @ 0x1C0047A6C
 * Callers:
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 *     CheckAcceptBypass @ 0x1C00536A4 (CheckAcceptBypass.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFlagsField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 > 42 )
  {
    if ( a1 > 66 )
    {
      switch ( a1 )
      {
        case 'C':
          return 9LL;
        case 'D':
        case 'E':
          return 6LL;
        case 'F':
        case 'G':
          return 8LL;
      }
      if ( a1 != 74 && a1 != 75 )
      {
        if ( (unsigned int)(a1 - 76) >= 2 )
          return 0xFFFFFFFFLL;
        return 15LL;
      }
    }
    else
    {
      if ( a1 == 66 )
        return 9LL;
      if ( a1 > 54 )
      {
        if ( a1 == 62 || a1 == 63 )
          return 7LL;
        if ( (unsigned int)(a1 - 64) > 1 )
          return 0xFFFFFFFFLL;
        return 9LL;
      }
      if ( a1 == 54 )
        return 15LL;
      if ( a1 == 44 || a1 == 46 )
        return 11LL;
      if ( a1 != 48 && a1 != 50 )
      {
        if ( a1 != 52 )
          return 0xFFFFFFFFLL;
        return 15LL;
      }
    }
    return 12LL;
  }
  if ( a1 == 42 )
    return 6LL;
  if ( a1 > 20 )
  {
    if ( a1 > 32 )
    {
      if ( a1 != 38 && a1 != 36 )
      {
        if ( a1 != 34 )
        {
          if ( a1 == 40 )
            return 6LL;
          return 0xFFFFFFFFLL;
        }
        return 10LL;
      }
      return 8LL;
    }
    if ( a1 == 32 )
      return 10LL;
    if ( a1 != 22 )
    {
      if ( a1 != 24 && a1 != 26 )
      {
        if ( a1 == 28 || a1 == 30 )
          return 18LL;
        return 0xFFFFFFFFLL;
      }
      return 10LL;
    }
    return 6LL;
  }
  if ( a1 == 20 )
    return 6LL;
  if ( a1 > 11 )
  {
    if ( a1 >= 16 )
    {
      if ( a1 == 16 || a1 == 18 )
        return 10LL;
      return 0xFFFFFFFFLL;
    }
    return 9LL;
  }
  if ( a1 >= 10 )
    return 9LL;
  if ( a1 < 0 )
    return 0xFFFFFFFFLL;
  result = 6LL;
  if ( a1 > 4 && a1 != 6 )
  {
    if ( (unsigned int)(a1 - 8) <= 1 )
      return 9LL;
    return 0xFFFFFFFFLL;
  }
  return result;
}
