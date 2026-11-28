/*
 * XREFs of ?HandleNotification@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014CF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z @ 0x1801667D4 (-SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  if ( *(_DWORD *)a2 == 41 )
    goto LABEL_4;
  if ( *(_DWORD *)a2 == 42 )
  {
    CCHTIMEDataBase::SetDefaultInputMode(*(_QWORD *)(a1 + 32), 1LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 264), L"Value");
LABEL_4:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 264), (const WCHAR *)&stru_1802D5BA8);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
