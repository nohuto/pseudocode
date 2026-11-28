/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WJA@EAAKXZ @ 0x180103550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactVideoCallActivatedEventArgs *)(a1 - 144));
}
