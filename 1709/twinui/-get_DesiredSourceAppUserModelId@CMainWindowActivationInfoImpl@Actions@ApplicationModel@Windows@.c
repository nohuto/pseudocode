/*
 * XREFs of ?get_DesiredSourceAppUserModelId@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A5800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_DesiredSourceAppUserModelId(
        LauncherCorrelationIdServiceProvider *this,
        HSTRING__ **correlationId)
{
  return WindowsDuplicateString((HSTRING)this->_spunkSite.ptr_, correlationId);
}
