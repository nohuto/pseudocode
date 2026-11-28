/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( *(_DWORD *)a2 == 15 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1803587D0);
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
