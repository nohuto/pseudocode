/*
 * XREFs of ?GetTrustLevel@CPlayToTarget@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800DB080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 64),
           a2);
}
