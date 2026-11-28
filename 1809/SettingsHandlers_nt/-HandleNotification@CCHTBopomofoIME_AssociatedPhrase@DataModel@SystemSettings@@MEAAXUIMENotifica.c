/*
 * XREFs of ?HandleNotification@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAXUIMENotification@@@Z @ 0x180050FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 40 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802D5BA8);
  std::wstring::~wstring((void **)(a2 + 16));
}
