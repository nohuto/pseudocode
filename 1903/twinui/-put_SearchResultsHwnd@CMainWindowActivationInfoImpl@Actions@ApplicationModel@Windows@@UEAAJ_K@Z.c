/*
 * XREFs of ?put_SearchResultsHwnd@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJ_K@Z @ 0x1800914A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::put_SearchResultsHwnd(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this,
        void *iHwnd)
{
  this->_lock.Ptr = iHwnd;
  return 0LL;
}
