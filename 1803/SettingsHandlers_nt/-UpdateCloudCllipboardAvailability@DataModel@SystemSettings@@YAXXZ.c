/*
 * XREFs of ?UpdateCloudCllipboardAvailability@DataModel@SystemSettings@@YAXXZ @ 0x180071FA4
 * Callers:
 *     ?Invoke@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180071770 (-Invoke@CClipboardTrustThisDevice@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180071DD0 (-SetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_986d6678626d0cb49655e0491c89e77a__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800720B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_986d6678626d0cb49655e0491c89e77a__0__wistd--detai.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::UpdateCloudCllipboardAvailability(SystemSettings::DataModel *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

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
  v1 = SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::s_this;
  if ( SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::s_this )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      SystemSettings::DataModel::CClipboardAutoPublishBoolSetting::s_this,
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"IsApplicable");
  }
}
