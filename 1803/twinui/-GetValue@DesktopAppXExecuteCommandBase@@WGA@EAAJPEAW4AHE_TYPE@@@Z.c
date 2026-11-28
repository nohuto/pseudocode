/*
 * XREFs of ?GetValue@DesktopAppXExecuteCommandBase@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x180068C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopAppXExecuteCommandBase::GetValue(__int64 a1, enum TrustLevel *a2)
{
  return Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
           (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)(a1 - 96),
           a2);
}
