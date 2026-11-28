/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  const WCHAR *v4; // rdx

  if ( *(_DWORD *)a2 == 10 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1802E6380);
    v4 = (const WCHAR *)L"IsApplicable";
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
    return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
  }
  if ( *(_DWORD *)a2 == 26 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1802E64E8);
    v4 = (const WCHAR *)&stru_1802E6578;
    goto LABEL_5;
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
