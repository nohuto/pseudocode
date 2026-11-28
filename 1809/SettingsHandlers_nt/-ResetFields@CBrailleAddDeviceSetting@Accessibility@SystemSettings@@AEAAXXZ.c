/*
 * XREFs of ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800AF14C
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800AC500 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800AFAD0 (-SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting *v1; // rbx

  v1 = this;
  std::wstring::assign((char *)this + 248, (void *)&Environment);
  std::wstring::assign((char *)v1 + 280, (void *)&Environment);
  std::wstring::assign((char *)v1 + 312, (void *)&Environment);
  *((_DWORD *)v1 + 86) = 0;
  v1 = (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)v1 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_18034A3A8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_18034A408);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1802DCB68);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_18034A448);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_18034A470);
}
