/*
 * XREFs of ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180107C8C
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180104E20 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180106410 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801079B8 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x180107B70 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109F14 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802EEE90, v8);
    v6 = &stru_18028C518;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 309) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802EEF48, v7);
    v6 = &stru_1802EEF80;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 310) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802EEEE0, v4);
    v6 = &stru_1802EEF18;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)v6, v5);
  }
  *((_DWORD *)this + 104) = 0;
}
