/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180050F80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v2; // eax
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  v2 = *(_DWORD *)a2;
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( *(_DWORD *)a2 == 9 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802D5BA8);
    v2 = *(_DWORD *)a2;
  }
  if ( v2 == 10 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsApplicable");
  }
  std::wstring::~wstring(a2 + 2);
}
