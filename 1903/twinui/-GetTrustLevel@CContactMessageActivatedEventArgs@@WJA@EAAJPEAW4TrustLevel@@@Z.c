/*
 * XREFs of ?GetTrustLevel@CContactMessageActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1800C9990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMessageActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (CProximityShareOperation *)(a1 - 144),
           a2);
}
