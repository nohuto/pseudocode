/*
 * XREFs of LayerHasAppId @ 0x1C0157A58
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C01578CC (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasAppId(unsigned __int16 a1)
{
  char result; // al

  result = 0;
  if ( a1 >= 0x24u && (a1 <= 0x37u || a1 > 0x3Du && a1 <= 0x45u) )
    return 1;
  return result;
}
