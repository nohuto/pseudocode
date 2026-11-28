/*
 * XREFs of ?HandleNotification@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( *(_DWORD *)a2 == 32 || *(_DWORD *)a2 == 38 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1802E14F0);
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
