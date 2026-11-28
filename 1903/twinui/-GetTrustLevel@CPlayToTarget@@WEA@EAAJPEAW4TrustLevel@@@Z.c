/*
 * XREFs of ?GetTrustLevel@CPlayToTarget@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D6F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (CProximityShareOperation *)(a1 - 64),
           a2);
}
