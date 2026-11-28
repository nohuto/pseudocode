/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014C450
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  RTL_SRWLOCK *v4; // rbx

  if ( *(_DWORD *)a2 == 12 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( !*(_BYTE *)(v3 + 153) || !*(_BYTE *)(v3 + 169) )
      *(_WORD *)(a1 + 68) = 0;
    v4 = (RTL_SRWLOCK *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802EC4E8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802EC520);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802ECAB8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802ECAF0);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
