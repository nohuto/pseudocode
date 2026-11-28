/*
 * XREFs of ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x1800C8B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (CProximityShareOperation *)(a1 - 104),
           a2);
}
