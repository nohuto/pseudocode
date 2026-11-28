/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18012E888
 * Callers:
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$6 @ 0x18024D362 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::ThemeSave::Invoke_::_1_::dtor$1 @ 0x18024D3D5 (_SystemSettings--Personalization--ThemeSave--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeAction::SetProperty_::_1_::dtor$1 @ 0x18024D5ED (_SystemSettings--Personalization--ThemeAction--SetProperty_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x18024DBFC (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID_::_1_::dtor$3 @ 0x18024DC44 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--PopulateEnrollmentID_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling_::_1_::dtor$2 @ 0x18024DC8C (_SystemSettings--Personalization--ThemeHelper--OnThemePackageUninstalling_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x18024DC9E (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18024DC9E.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$1 @ 0x18024DD0A (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$2 @ 0x18024DD1C (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$2.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled_::_1_::dtor$2 @ 0x18024DD2E (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDPEnabled_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$8 @ 0x18024DD52 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$8.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x18024E414 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18024E414.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled_::_1_::dtor$5 @ 0x180255403 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDPEnabled_--_1_--dtor$5.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$3 @ 0x18025927F (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2_0 @ 0x1802592EB (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$2_0.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$2 @ 0x180259561 (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
