/*
 * XREFs of LayerToProtocol @ 0x1C0002158
 * Callers:
 *     IndicateDropAudit @ 0x1C000571C (IndicateDropAudit.c)
 *     IndicateAleSuccessAudit @ 0x1C0158C54 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerToProtocol(unsigned __int16 a1)
{
  if ( a1 == 32 )
    return 1LL;
  if ( a1 == 34 )
    return 58LL;
  if ( a1 == 20 || a1 == 22 || a1 == 40 || a1 == 42 || a1 > 0x45u && a1 <= 0x47u )
    return 6LL;
  return 0LL;
}
