/*
 * XREFs of ?GetTrustLevel@CContactMessageActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CA280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMessageActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 144),
           a2);
}
