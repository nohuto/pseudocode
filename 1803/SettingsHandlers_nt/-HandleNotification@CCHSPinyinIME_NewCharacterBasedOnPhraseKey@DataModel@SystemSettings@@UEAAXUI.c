/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_NewCharacterBasedOnPhraseKey@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_NewCharacterBasedOnPhraseKey::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  const WCHAR *v4; // rdx

  if ( *(_DWORD *)a2 == 9 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1802EB6E8);
    v4 = (const WCHAR *)L"IsApplicable";
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
    return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
  }
  if ( *(_DWORD *)a2 == 37 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1802EB688);
    v4 = (const WCHAR *)&stru_1802EB7B8;
    goto LABEL_5;
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
