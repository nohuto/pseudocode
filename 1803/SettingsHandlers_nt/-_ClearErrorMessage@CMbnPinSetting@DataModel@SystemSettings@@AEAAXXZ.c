/*
 * XREFs of ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DE83C
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800DBC60 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800DD110 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DE580 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800DE72C (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E09C0 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  int v2; // ecx
  int v3; // ecx
  const HSTRING__ *v4; // rdx

  v2 = *((_DWORD *)this + 104) - 1;
  if ( !v2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 308) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1803AFD90);
    v4 = &stru_1802E2140;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 309) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1803AFE00);
    v4 = &stru_1803AFDD0;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
    *((_BYTE *)this + 310) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1803AFE68);
    v4 = &stru_1803AFE38;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)v4);
  }
  *((_DWORD *)this + 104) = 0;
}
