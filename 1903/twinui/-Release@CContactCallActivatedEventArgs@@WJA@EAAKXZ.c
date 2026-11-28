/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WJA@EAAKXZ @ 0x1800CAC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactVideoCallActivatedEventArgs *)(a1 - 144));
}
