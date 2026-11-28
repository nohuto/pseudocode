/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( *(_DWORD *)a2 == 21 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 264), L"Value");
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
