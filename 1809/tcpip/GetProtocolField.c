/*
 * XREFs of GetProtocolField @ 0x1C0156F74
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C01578CC (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProtocolField(__int16 a1)
{
  if ( a1 <= 44 )
  {
    if ( a1 == 44 )
      return 5LL;
    if ( a1 <= 24 )
    {
      if ( a1 == 24 )
        return 0LL;
      if ( a1 > 15 )
      {
        if ( a1 == 16 || a1 == 18 )
          return 0LL;
      }
      else if ( a1 >= 12 )
      {
        return 0LL;
      }
      return 0xFFFFFFFFLL;
    }
    if ( a1 == 26 || a1 == 28 || a1 == 30 )
      return 0LL;
    if ( a1 != 32 && a1 != 34 && (a1 == 36 || a1 == 38) )
      return 5LL;
    return 0xFFFFFFFFLL;
  }
  if ( a1 < 70 )
    return 5LL;
  if ( a1 <= 71 )
    return 0xFFFFFFFFLL;
  return 2LL;
}
