/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  RTL_SRWLOCK *v4; // rbx

  if ( *(_DWORD *)a2 == 11 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( !*(_BYTE *)(v3 + 145) || !*(_BYTE *)(v3 + 161) )
      *(_WORD *)(a1 + 68) = 0;
    v4 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802F0CB8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802F0980);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802F0A88);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802F0AC0);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
