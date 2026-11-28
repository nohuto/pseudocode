/*
 * XREFs of ?GetTrustLevel@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1800CA270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 136),
           a2);
}
