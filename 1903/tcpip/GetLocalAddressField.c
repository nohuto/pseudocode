/*
 * XREFs of GetLocalAddressField @ 0x1C009234C
 * Callers:
 *     BuildEnumConditions @ 0x1C000E038 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0159338 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalAddressField(__int16 a1)
{
  if ( a1 > 44 )
  {
    if ( a1 <= 67 || a1 <= 74 && (unsigned int)(a1 - 68) < 2 )
      return 2LL;
    return 0LL;
  }
  if ( a1 == 44 )
    return 2LL;
  if ( a1 <= 22 )
  {
    if ( a1 == 22 || a1 <= 11 )
      return 0LL;
    if ( a1 <= 16 )
      return 1LL;
    return a1 == 18;
  }
  else
  {
    if ( a1 > 34 )
      return 2LL;
    if ( a1 == 34 )
      return 0LL;
    if ( a1 == 24 || a1 == 26 || a1 == 28 )
      return 1LL;
    return a1 == 30;
  }
}
