/*
 * XREFs of ?put_SearchView@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJH@Z @ 0x1800B87C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::put_SearchView(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this,
        int iSearchView)
{
  *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) = iSearchView;
  return 0LL;
}
