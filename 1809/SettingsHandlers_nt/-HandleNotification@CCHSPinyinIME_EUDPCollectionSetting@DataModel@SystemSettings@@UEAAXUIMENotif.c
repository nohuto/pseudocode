/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014C340
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v2; // eax
  RTL_SRWLOCK *v3; // rbx

  v2 = *(_DWORD *)a2;
  v3 = (RTL_SRWLOCK *)(a1 - 224);
  if ( *(_DWORD *)a2 == 17 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 224), (const WCHAR *)&stru_1803589A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803589C8);
    v2 = *(_DWORD *)a2;
  }
  if ( v2 == 16 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180359980);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803599D0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180359A20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180359858);
    v2 = *(_DWORD *)a2;
  }
  if ( v2 == 18 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180358E10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180358B50);
  }
  return std::wstring::_Tidy(a2 + 2, 1, 0LL);
}
