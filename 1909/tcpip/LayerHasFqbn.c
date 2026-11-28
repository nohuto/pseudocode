/*
 * XREFs of LayerHasFqbn @ 0x1C0158E94
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1C0158A54 (IndicateAnalysisDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0158D08 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasFqbn(unsigned __int16 a1)
{
  char result; // al

  result = 0;
  if ( a1 >= 0x24u && (a1 <= 0x37u || a1 > 0x3Du && a1 <= 0x45u) )
    return 1;
  return result;
}
