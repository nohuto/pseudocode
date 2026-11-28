/*
 * XREFs of ?get_WindowId@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAUWindowId@WindowManagement@ApplicationModel@45@@Z @ 0x1800916D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::get_WindowId(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId *value)
{
  value->Value = (unsigned int)this->m_windowId;
  return 0LL;
}
