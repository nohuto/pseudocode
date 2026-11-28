/*
 * XREFs of GetRemotePortField @ 0x1C0079300
 * Callers:
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 *     EnumUniFilters @ 0x1C0078668 (EnumUniFilters.c)
 *     IndicateAleSuccessAudit @ 0x1C0123BD4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012423C (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemotePortField(__int16 a1)
{
  if ( a1 <= 44 )
  {
    if ( a1 == 44 )
      return 7LL;
    if ( a1 > 24 )
    {
      if ( a1 != 26 )
      {
        if ( a1 == 28 || a1 == 30 )
          return 6LL;
        return 0xFFFFFFFFLL;
      }
    }
    else if ( a1 != 24 )
    {
      if ( a1 > 15 )
      {
        if ( a1 != 16 && a1 != 18 )
          return 4LL;
      }
      else if ( a1 < 12 )
      {
        return 0xFFFFFFFFLL;
      }
    }
    return 5LL;
  }
  if ( a1 <= 67 )
  {
    if ( a1 == 67 )
      return 8LL;
    if ( a1 <= 54 )
      return 7LL;
    if ( a1 > 63 )
    {
      if ( a1 == 64 || a1 == 65 )
        return 7LL;
      return 8LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 <= 75 )
  {
    if ( a1 == 75 )
      return 4LL;
    if ( a1 > 69 )
    {
      if ( a1 == 70 || a1 == 71 )
        return 3LL;
      return 4LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( (unsigned int)(a1 - 76) < 2 )
    return 4LL;
  return 0LL;
}
