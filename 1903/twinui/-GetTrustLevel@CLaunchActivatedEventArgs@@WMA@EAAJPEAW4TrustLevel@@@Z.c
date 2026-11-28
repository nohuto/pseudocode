/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x1800C99A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (CProximityShareOperation *)(a1 - 192),
           a2);
}
