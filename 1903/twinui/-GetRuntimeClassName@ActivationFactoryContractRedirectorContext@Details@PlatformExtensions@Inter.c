/*
 * XREFs of ?GetRuntimeClassName@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CECA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetRuntimeClassName(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.Internal.Foundation.Contracts.ActivationFactoryContractRedirectorContext",
           0x50u,
           runtimeName);
}
