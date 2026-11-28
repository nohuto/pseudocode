/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x1800CE870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 32));
}
