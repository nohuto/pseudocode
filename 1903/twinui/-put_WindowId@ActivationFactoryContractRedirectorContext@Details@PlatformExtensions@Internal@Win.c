/*
 * XREFs of ?put_WindowId@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJUWindowId@WindowManagement@ApplicationModel@45@@Z @ 0x1800917A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::put_WindowId(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId value)
{
  this->m_windowId = value;
  return 0LL;
}
