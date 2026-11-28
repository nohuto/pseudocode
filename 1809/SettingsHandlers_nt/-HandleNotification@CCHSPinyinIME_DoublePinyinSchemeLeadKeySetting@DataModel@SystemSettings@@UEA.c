/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014BDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 21) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 264), L"Value");
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
