/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014C550
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // rsi
  unsigned __int64 i; // rbx

  if ( *(_DWORD *)a2 == 7 || *(_DWORD *)a2 == 10 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    for ( i = 0LL; i < 22; i += 2LL )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)(&off_1803D6A60)[i]);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
