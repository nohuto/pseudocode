/*
 * XREFs of ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ @ 0x1800FF310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactVideoCallActivatedEventArgs *)(a1 - 8));
}
