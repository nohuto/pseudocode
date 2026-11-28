/*
 * XREFs of ?get_SearchView@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAH@Z @ 0x180091450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_SearchView(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this,
        int *piSearchView)
{
  *piSearchView = *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
  return 0LL;
}
