/*
 * XREFs of ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18009EE48
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009DBE0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009E870 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SecureFree@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x1800A4A1C (-SecureFree@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( *((_DWORD *)this + 104) == 1 )
  {
    *((_BYTE *)this + 308) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      L"ShouldShowError");
    v3 = L"ErrorMessage";
    v4 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
  }
  else
  {
    if ( *((_DWORD *)this + 104) == 2 )
    {
      v2 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      *((_BYTE *)this + 309) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        L"ShouldShowInvalidPinError");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"InvalidPinErrorMessage");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((char *)this + 320);
      v3 = L"EnterPIN";
    }
    else
    {
      if ( *((_DWORD *)this + 104) != 3 )
        return;
      *((_BYTE *)this + 310) = 1;
      v2 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        L"ShouldShowPinMismatchError");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PinMismatchErrorMessage");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((char *)this + 344);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((char *)this + 368);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"EnterNewPIN");
      v3 = L"ConfirmPIN";
    }
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
}
