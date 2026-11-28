/*
 * XREFs of ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A0414
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009F0B0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18009F320 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009FD40 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A010C (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800A0200 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  int v2; // ecx
  int v3; // ecx
  void *v4; // rcx
  const WCHAR *v5; // rdx
  void *v6; // rcx
  void *v7; // rcx

  v2 = *((_DWORD *)this + 104) - 1;
  if ( !v2 )
  {
    v7 = (void *)*((_QWORD *)this + 49);
    if ( v7 )
    {
      CoTaskMemFree(v7);
      *((_QWORD *)this + 49) = 0LL;
    }
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_BYTE *)this + 308) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      L"ShouldShowError");
    v5 = L"ErrorMessage";
    goto LABEL_13;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v6 = (void *)*((_QWORD *)this + 49);
    if ( v6 )
    {
      CoTaskMemFree(v6);
      *((_QWORD *)this + 49) = 0LL;
    }
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_BYTE *)this + 309) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      L"ShouldShowInvalidPinError");
    v5 = L"InvalidPinErrorMessage";
    goto LABEL_13;
  }
  if ( v3 == 1 )
  {
    v4 = (void *)*((_QWORD *)this + 49);
    if ( v4 )
    {
      CoTaskMemFree(v4);
      *((_QWORD *)this + 49) = 0LL;
    }
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_BYTE *)this + 310) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      L"ShouldShowPinMismatchError");
    v5 = L"PinMismatchErrorMessage";
LABEL_13:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      v5);
  }
  *((_DWORD *)this + 104) = 0;
}
