/*
 * XREFs of ?UpdateClipboardAvailability@DataModel@SystemSettings@@YAXXZ @ 0x180074148
 * Callers:
 *     ?DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180072940 (-DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180073480 (-Invoke@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073A20 (-SetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_c0c1f53a8f9e7f8bd62aaa5c4c1e1bd2__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180074390 (wistd--_Func_impl_wistd--_Callable_obj__lambda_c0c1f53a8f9e7f8bd62aaa5c4c1e1bd2__0__ea_180074390.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::UpdateClipboardAvailability(SystemSettings::DataModel *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  v1 = SystemSettings::DataModel::CClipboardHistoryBoolSetting::s_this;
  if ( SystemSettings::DataModel::CClipboardHistoryBoolSetting::s_this )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CClipboardHistoryBoolSetting::s_this,
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"IsApplicable");
  }
  if ( SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this,
      L"IsApplicable");
  if ( SystemSettings::DataModel::CCloudClipboardDescription::s_this )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CCloudClipboardDescription::s_this,
      L"IsApplicable");
  if ( SystemSettings::DataModel::CClipboardTrustThisDevice::s_this )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CClipboardTrustThisDevice::s_this,
      L"IsApplicable");
  if ( SystemSettings::DataModel::CCloudClipboardSignInDescription::s_this )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CCloudClipboardSignInDescription::s_this,
      L"IsApplicable");
  v2 = SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::s_this;
  if ( SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::s_this )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::s_this,
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsApplicable");
  }
  if ( SystemSettings::DataModel::CCloudClipboardPrivacyStatement::s_this )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CCloudClipboardPrivacyStatement::s_this,
      L"IsApplicable");
  if ( SystemSettings::DataModel::CCloudClipboardAddPhone::s_this )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CCloudClipboardAddPhone::s_this,
      L"IsApplicable");
}
