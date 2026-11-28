/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_Hap@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E960
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_Hap::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // rsi
  unsigned __int64 i; // rbx

  if ( *(_DWORD *)a2 == 18 || *(_DWORD *)a2 == 9 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    for ( i = 0LL; i < 4; i += 2LL )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)(&off_180459980)[i]);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
    }
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
