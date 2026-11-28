/*
 * XREFs of ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ @ 0x1800CB3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 136));
}
