/*
 * XREFs of ?HandleNotification@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@MEAAXUIMENotification@@@Z @ 0x180051120
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 4 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable");
  std::wstring::~wstring((void **)(a2 + 16));
}
