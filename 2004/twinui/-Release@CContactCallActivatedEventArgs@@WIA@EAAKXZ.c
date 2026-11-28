/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WIA@EAAKXZ @ 0x1800CB3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 128));
}
