/*
 * XREFs of ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800A63BC
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3C30 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A6CF0 (-SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting *v1; // rbx

  v1 = this;
  std::wstring::assign((char *)this + 248, (void *)&PreviousValue);
  std::wstring::assign((char *)v1 + 280, (void *)&PreviousValue);
  std::wstring::assign((char *)v1 + 312, (void *)&PreviousValue);
  *((_DWORD *)v1 + 86) = 0;
  v1 = (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)v1 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1803AA988);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1803AA9E8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1802E21B0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1803AAA28);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1803AAA50);
}
