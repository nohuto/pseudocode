/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ @ 0x1800CE850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 16));
}
