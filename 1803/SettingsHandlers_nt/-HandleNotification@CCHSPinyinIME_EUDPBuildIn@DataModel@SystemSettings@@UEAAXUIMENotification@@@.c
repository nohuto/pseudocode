/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E740
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 13 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1803B69C0);
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
