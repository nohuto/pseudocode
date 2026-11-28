/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007B01C
 * Callers:
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$7 @ 0x180243182 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$7.c)
 *     _CbsFeature::Identity_::_1_::dtor$0 @ 0x1802431B8 (_CbsFeature--Identity_--_1_--dtor$0.c)
 *     _wil::make_unique_string_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short___void_(__cdecl_)(void__)_&CoTaskMemFree_wistd::integral_constant_unsigned___int64_0__unsigned_short___unsigned_short___0_std::nullptr_t________::_1_::dtor$0 @ 0x180243A84 (_wil--make_unique_string_wil--unique_any_t_wil--details--unique_storage_wil--details--resource_p.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_02a69b50f80cc4cdad42d2eadb58c7d7__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$0 @ 0x180243D15 (_std--_Func_impl_std--_Callable_obj__lambda_02a69b50f80cc4cdad42d2eadb58c7d7__0__std--allocator_.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$4 @ 0x180247EE5 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$4.c)
 *     _RequestFeaturesInstallation_Asynchronous_::_1_::dtor$1 @ 0x18024839B (_RequestFeaturesInstallation_Asynchronous_--_1_--dtor$1.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::InitializeWin32AppEntry_::_1_::dtor$7 @ 0x180249017 (_SystemSettings--RadialControllerSettings--RadialControllerAvailableAppSetting--InitializeWin32A.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$5 @ 0x18024BAC4 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$2 @ 0x18024D32C (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$7 @ 0x18024D33E (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$7.c)
 *     _SystemSettings::Personalization::ThemeSave::ThemeSave_::_1_::dtor$1 @ 0x18024D398 (_SystemSettings--Personalization--ThemeSave--ThemeSave_--_1_--dtor$1.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_b1b8a04f50b4e3e6564c9abd33d48d56__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$0 @ 0x18024D3E7 (_std--_Func_impl_std--_Callable_obj__lambda_b1b8a04f50b4e3e6564c9abd33d48d56__0__std--allocator_.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$4 @ 0x18024DAB4 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$5 @ 0x18024DD40 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$10 @ 0x18024DD64 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$10.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting_::_1_::dtor$1 @ 0x18025264E (_SystemSettings--RadialControllerSettings--RadialControllerRemoveAppSetting--Radial_ea_18025264E.c)
 *     _SendRequest_::_1_::dtor$2 @ 0x180255F5D (_SendRequest_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
