/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v2; // eax
  RTL_SRWLOCK *v3; // rbx

  v2 = *(_DWORD *)a2;
  v3 = (RTL_SRWLOCK *)(a1 - 224);
  if ( *(_DWORD *)a2 == 16 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 224), (const WCHAR *)&stru_1803B7420);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B7448);
    v2 = *(_DWORD *)a2;
  }
  if ( v2 == 15 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B8450);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B84A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B84F0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B8528);
    v2 = *(_DWORD *)a2;
  }
  if ( v2 == 17 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B78C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803B7900);
  }
  return std::wstring::_Tidy(a2 + 2, 1, 0LL);
}
