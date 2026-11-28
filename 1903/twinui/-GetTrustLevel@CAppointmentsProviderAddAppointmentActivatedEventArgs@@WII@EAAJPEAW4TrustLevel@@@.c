/*
 * XREFs of ?GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1800C9980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (CProximityShareOperation *)(a1 - 136),
           a2);
}
