/*
 * XREFs of _lambda_4f24afa8f8ab957d6e06eabe7b1f9464_::operator() @ 0x180095834
 * Callers:
 *     wistd::__function::__func__lambda_4f24afa8f8ab957d6e06eabe7b1f9464__void___cdecl(_RM_QUIET_MODE_DATA_const_&)_::operator() @ 0x180096A70 (wistd--__function--__func__lambda_4f24afa8f8ab957d6e06eabe7b1f9464__void___cdecl(_RM_QUIET_MODE_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180057A40 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057A40.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005F5AC (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098CC4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x180099978 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C9438 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_4f24afa8f8ab957d6e06eabe7b1f9464_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        unsigned int *a2)
{
  char v4; // bl
  unsigned int v5; // esi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _WORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  const GUID *v11; // r9
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  __int128 v14; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v17[32]; // [rsp+90h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-88h] BYREF
  unsigned int *v19; // [rsp+D0h] [rbp-68h]
  int v20; // [rsp+D8h] [rbp-60h]
  int v21; // [rsp+DCh] [rbp-5Ch]
  _WORD v22[3]; // [rsp+10Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    v4 = 0;
    *((_BYTE *)*a1 + 218) = *(_BYTE *)a2 & 1 | ((*a2 & 2) != 0
                                             || (*a2 & 4) != 0
                                             || (*a2 & 0x10) != 0
                                             || (*a2 & 0x20) != 0
                                             || (*a2 & 0x40) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v5 = *a2 & 1;
      v14 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE];
      v6 = (_QWORD *)std::wstring::wstring((__int64)v16, (const void **)&v14);
      v4 = 1;
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      McTemplateU0zt(v7, &Service_OnBatterySaver, v6, v5);
    }
    if ( (v4 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v16);
    v8 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v22, *a2);
    std::wstring::wstring((__int64)v15, v8, v22);
    v9 = std::operator+<wchar_t>((__int64)v17, (__int64)L"SSM RmQuietMode update: ", (__int64)v15);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, &unk_180385DE0);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v15);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v19 = a2;
      v20 = 4;
      v21 = 0;
      TlgWrite(v12, &unk_1802DB2F4, v13, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x171,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v11);
  }
}
