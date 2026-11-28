/*
 * XREFs of GetSecurityAttributeFqbnValueField @ 0x1C007126C
 * Callers:
 *     BuildEnumConditions @ 0x1C0070F8C (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C012B4F4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSecurityAttributeFqbnValueField(__int16 a1)
{
  if ( a1 <= 54 )
  {
    switch ( a1 )
    {
      case '6':
        return 18LL;
      case '&':
      case '$':
        return 14LL;
      case ',':
        return 33LL;
    }
    if ( a1 != 40 && a1 != 42 )
    {
      if ( a1 == 46 )
        return 33LL;
      if ( a1 == 48 || a1 == 50 )
        return 34LL;
      return 18LL;
    }
    return 12LL;
  }
  if ( a1 == 62 || a1 == 63 )
    return 9LL;
  if ( a1 != 64 && a1 != 65 )
  {
    if ( (unsigned int)(a1 - 66) >= 2 )
      return 8LL;
    return 12LL;
  }
  return 11LL;
}
