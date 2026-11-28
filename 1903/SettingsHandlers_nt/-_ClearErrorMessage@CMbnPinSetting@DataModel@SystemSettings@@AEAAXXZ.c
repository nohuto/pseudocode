/*
 * XREFs of ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801072AC
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180104440 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180105A30 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180106FD8 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x180107190 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109534 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  int v2; // ecx
  int v3; // ecx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  const HSTRING__ *v6; // rdx
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  v2 = *((_DWORD *)this + 104) - 1;
  if ( !v2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 308) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      (const WCHAR *)&stru_1802EDB68,
      v8);
    v6 = &stru_18028B2B8;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 309) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      (const WCHAR *)&stru_1802EDB88,
      v7);
    v6 = &stru_1802EDB00;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 310) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      (const WCHAR *)&stru_1802EDB30,
      v4);
    v6 = &stru_1802EDBC0;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      (const WCHAR *)v6,
      v5);
  }
  *((_DWORD *)this + 104) = 0;
}
