/*
 * XREFs of LayerHasReauthReason @ 0x1C0157A7C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

bool __fastcall LayerHasReauthReason(__int16 a1)
{
  return a1 == 44 || a1 == 46 || a1 == 48 || a1 == 50;
}
