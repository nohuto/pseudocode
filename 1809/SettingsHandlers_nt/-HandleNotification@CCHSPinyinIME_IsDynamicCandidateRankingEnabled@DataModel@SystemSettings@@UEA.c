/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014C700
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v2; // eax
  RTL_SRWLOCK *v3; // rbx

  v2 = *(_DWORD *)a2;
  v3 = (RTL_SRWLOCK *)(a1 - 208);
  if ( *(_DWORD *)a2 == 9 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1802D5BA8);
    v2 = *(_DWORD *)a2;
  }
  if ( v2 == 10 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
  }
  return std::wstring::_Tidy(a2 + 2, 1, 0LL);
}
