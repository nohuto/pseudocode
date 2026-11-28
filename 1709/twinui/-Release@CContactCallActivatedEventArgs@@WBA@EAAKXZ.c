/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ @ 0x180103540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactVideoCallActivatedEventArgs *)(a1 - 16));
}
