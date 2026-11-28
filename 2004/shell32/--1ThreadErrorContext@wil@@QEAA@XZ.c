/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x18007B870
 * Callers:
 *     __lambda_f76f09cf0be51a1c693648f214e483ae_::operator()_::_1_::dtor$0 @ 0x1801398BD (__lambda_f76f09cf0be51a1c693648f214e483ae_--operator()_--_1_--dtor$0.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$2 @ 0x180139B14 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$2.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$1 @ 0x180139C62 (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$1.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$8 @ 0x18013A4B0 (_CShellExecute--_InitCommandExec_--_1_--dtor$8.c)
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x18013B260 (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 *     _CDefaultAssociationsProfileHandler::GetMDMPolicy_::_1_::dtor$2 @ 0x18013C0BB (_CDefaultAssociationsProfileHandler--GetMDMPolicy_--_1_--dtor$2.c)
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0 @ 0x18013C141 (_CAutoComplete--_OnListViewCreate_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$5 @ 0x18013C635 (_TryGetRestrictionAccessHKEY_--_1_--dtor$5.c)
 *     _CDefView::AllowDarkModeContextMenu_::_1_::dtor$0 @ 0x1801E3E0E (_CDefView--AllowDarkModeContextMenu_--_1_--dtor$0.c)
 *     _CScopeDialog::_InitTree_::_1_::dtor$0 @ 0x18020727F (_CScopeDialog--_InitTree_--_1_--dtor$0.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$7 @ 0x1802279B4 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$7.c)
 *     _AreAppDefaultsRestricted_::_1_::dtor$0 @ 0x180283576 (_AreAppDefaultsRestricted_--_1_--dtor$0.c)
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::dtor$0 @ 0x18028EDA4 (_CApplicationAssociationRegistration--[IApplicationAssociationRegistration]--SetAppAsDefault_--_.c)
 *     _GetPreviewerCLSID_::_1_::dtor$2 @ 0x18039A484 (_GetPreviewerCLSID_--_1_--dtor$2.c)
 *     _CDefaultAssociationsProfileHandler::ApplyMDMPolicy_::_1_::dtor$0 @ 0x1803F07EE (_CDefaultAssociationsProfileHandler--ApplyMDMPolicy_--_1_--dtor$0.c)
 *     _SyncProviderRecycleBinLinks::SetColors_::_1_::dtor$0 @ 0x1804263D9 (_SyncProviderRecycleBinLinks--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::OnDPIChanged_::_1_::dtor$0 @ 0x18042CDA2 (_CListViewHost--OnDPIChanged_--_1_--dtor$0.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$3 @ 0x18042D6CD (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$3.c)
 *     _CListViewHost::_OnEndLabelEdit_::_1_::dtor$2 @ 0x180431223 (_CListViewHost--_OnEndLabelEdit_--_1_--dtor$2.c)
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0 @ 0x180461C88 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$0.c)
 *     _CFilePropSheetPage::_UpdateOpensWithInfo_::_1_::dtor$8 @ 0x18047F3AD (_CFilePropSheetPage--_UpdateOpensWithInfo_--_1_--dtor$8.c)
 *     _StateRepoNewMenuCache::GetNewMenuEntries_::_1_::dtor$0 @ 0x1804BD6B8 (_StateRepoNewMenuCache--GetNewMenuEntries_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearAllBanners_::_1_::dtor$0 @ 0x18057986B (_StorageProviderBanners--ClearAllBanners_--_1_--dtor$0.c)
 *     _StorageProviderBanners::ClearBanner_::_1_::dtor$0 @ 0x180579928 (_StorageProviderBanners--ClearBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::GetBanner_::_1_::dtor$0 @ 0x180579AAB (_StorageProviderBanners--GetBanner_--_1_--dtor$0.c)
 *     _StorageProviderBanners::SetBanner_::_1_::dtor$0 @ 0x180579E47 (_StorageProviderBanners--SetBanner_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::SetColors_::_1_::dtor$0 @ 0x18057AE6D (_Microsoft--Windows--FileExplorer--Banners--BannerV1--SetColors_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x18057C08D (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
