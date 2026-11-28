/*
 * XREFs of ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800CA69C
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C6400 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800CB370 (-SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B18F4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting *v1; // rbx
  unsigned int v2; // r8d
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  v1 = this;
  std::wstring::assign((char *)this + 248, (void *)&pszDefault);
  std::wstring::assign((char *)v1 + 280, (void *)&pszDefault);
  std::wstring::assign((char *)v1 + 312, (void *)&pszDefault);
  *((_DWORD *)v1 + 86) = 0;
  v1 = (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)v1 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1802EA3F8, v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1802EA458, v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_18028C538, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1802EA498, v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v1, (const WCHAR *)&stru_1802EA4C0, v6);
}
