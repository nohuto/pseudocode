/*
 * XREFs of ?put_SearchResultsHwnd@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJ_K@Z @ 0x1800B87B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::put_SearchResultsHwnd(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this,
        unsigned __int64 iHwnd)
{
  this->_lock.Value = iHwnd;
  return 0LL;
}
