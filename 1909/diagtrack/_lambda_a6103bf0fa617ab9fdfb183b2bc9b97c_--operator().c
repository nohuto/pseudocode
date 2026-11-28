/*
 * XREFs of _lambda_a6103bf0fa617ab9fdfb183b2bc9b97c_::operator() @ 0x180096050
 * Callers:
 *     wistd::__function::__func__lambda_a6103bf0fa617ab9fdfb183b2bc9b97c__void___cdecl(enum_PO_BATTERY_LEVEL_const_&)_::operator() @ 0x180096AB0 (wistd--__function--__func__lambda_a6103bf0fa617ab9fdfb183b2bc9b97c__void___cdecl(enum_PO_BATTERY.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180057A40 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057A40.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005F5AC (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098CC4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C9438 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a6103bf0fa617ab9fdfb183b2bc9b97c_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        int a2)
{
  Microsoft::Diagnostics::SystemStateManager *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _WORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax
  const char *v11; // r9
  int v12; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C0h]
  _BYTE v14[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-98h] BYREF
  char pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v17; // [rsp+A0h] [rbp-58h]
  int v18; // [rsp+A8h] [rbp-50h]
  int v19; // [rsp+ACh] [rbp-4Ch]
  _WORD v20[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v13 = -2LL;
  _InterlockedExchange((volatile __int32 *)*a1 + 57, a2);
  v3 = *a1;
  try
  {
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v3);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v12 = a2;
      v17 = &v12;
      v18 = 4;
      v19 = 0;
      TlgWrite(v4, &unk_1802DB340, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a2 >= 0 )
    {
      v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v20, a2);
    }
    else
    {
      v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v20, -a2) - 1;
      *v7 = 45;
    }
    std::wstring::wstring((__int64)v14, v7, v20);
    v8 = std::operator+<wchar_t>((__int64)v15, (__int64)L"SSM BatteryLevel: ", (__int64)v14);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v9, v8, &unk_180385DE0);
    std::wstring::_Tidy_deallocate((__int64)v15);
    result = std::wstring::_Tidy_deallocate((__int64)v14);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x122,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             v11);
  }
  return result;
}
