/*
 * XREFs of _lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator() @ 0x180095DC4
 * Callers:
 *     wistd::__function::__func__lambda_7a9b7b45bab98f9b4dfab05c5064c74b__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x180096AA0 (wistd--__function--__func__lambda_7a9b7b45bab98f9b4dfab05c5064c74b__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180057A40 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057A40.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005F5AC (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097CD4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180098510 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180098634 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180098634.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098CC4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x180099978 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C9438 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18022AEE0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // si
  bool v5; // bl
  _QWORD *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edi
  _WORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v12; // rbx
  bool v13; // al
  bool v14; // r8
  const GUID *v15; // r9
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  int v18; // [rsp+30h] [rbp-118h] BYREF
  int v19; // [rsp+34h] [rbp-114h] BYREF
  __int64 v20; // [rsp+38h] [rbp-110h]
  __int128 v21; // [rsp+40h] [rbp-108h] BYREF
  __int128 v22; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE v24[32]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v25[32]; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-88h] BYREF
  int *v27; // [rsp+E0h] [rbp-68h]
  __int64 v28; // [rsp+E8h] [rbp-60h]
  _WORD v29[3]; // [rsp+11Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v20 = -2LL;
  v4 = 0;
  v19 = 0;
  v18 = 0;
  v21 = *(_OWORD *)&off_18029EF90;
  try
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v21, &v18) )
    {
      v5 = v18 != 0;
    }
    else
    {
      v5 = (*a2 & 2) != 0;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v22 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE];
        v6 = (_QWORD *)std::wstring::wstring((__int64)v24, (const void **)&v22);
        v4 = 1;
        if ( v6[3] >= 8uLL )
          v6 = (_QWORD *)*v6;
        v8 = v5;
        McTemplateU0zt(v7, &Service_FreeNetworkAvailable, v6, v5);
      }
      else
      {
        v8 = v5;
      }
      if ( (v4 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)v24);
      v9 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v29, v8);
      std::wstring::wstring((__int64)v23, v9, v29);
      v10 = std::operator+<wchar_t>((__int64)v25, (__int64)L"SSM FreeNetAvail: ", (__int64)v23);
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, v10, &unk_180385DE0);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    *((_BYTE *)*a1 + 219) = v5;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863D0, 0LL, 0LL) )
    {
      v12 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)xmmword_1803863D0 + 60);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v13 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v12, v13, v14);
    }
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v19 = (*a2 >> 1) & 1;
      v27 = &v19;
      v28 = 4LL;
      TlgWrite(v16, &unk_1802DB217, v17, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v15);
  }
}
