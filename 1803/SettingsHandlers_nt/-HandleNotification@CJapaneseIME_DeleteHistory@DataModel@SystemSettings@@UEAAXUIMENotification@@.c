/*
 * XREFs of ?HandleNotification@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_DeleteHistory::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rdi

  if ( !*(_DWORD *)a2 )
  {
    v4 = (RTL_SRWLOCK *)(a1 - 216);
    *(_BYTE *)(a1 + 41) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1802E6238);
LABEL_5:
    *(_BYTE *)(a1 + 40) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802DB2A0);
    return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = (RTL_SRWLOCK *)(a1 - 216);
    goto LABEL_5;
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
