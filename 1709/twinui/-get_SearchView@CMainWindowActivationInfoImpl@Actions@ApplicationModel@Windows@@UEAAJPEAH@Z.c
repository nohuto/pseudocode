/*
 * XREFs of ?get_SearchView@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAH@Z @ 0x1800B87D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_SearchView(
        CBadgeMetadata *this,
        unsigned int *puiBadge)
{
  *puiBadge = *((_DWORD *)&this->gap18 + 1);
  return 0LL;
}
