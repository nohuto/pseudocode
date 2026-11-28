/*
 * XREFs of _lambda_72c669464d8c6c40bcb34488ddf34d43_::operator() @ 0x180095B3C
 * Callers:
 *     wistd::__function::__func__lambda_72c669464d8c6c40bcb34488ddf34d43__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x180096A90 (wistd--__function--__func__lambda_72c669464d8c6c40bcb34488ddf34d43__void___cdecl(_SEB_EVENT_HEAD.c)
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
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098820 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x180099978 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C9438 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18022AEE0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_72c669464d8c6c40bcb34488ddf34d43_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // di
  int v5; // esi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  _WORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v12; // rcx
  const GUID *v13; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v14; // rbx
  bool v15; // al
  bool v16; // r8
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  int v19; // [rsp+30h] [rbp-108h] BYREF
  __int64 v20; // [rsp+38h] [rbp-100h]
  __int128 v21; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-88h] BYREF
  int *v26; // [rsp+D0h] [rbp-68h]
  __int64 v27; // [rsp+D8h] [rbp-60h]
  _WORD v28[3]; // [rsp+10Ah] [rbp-2Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v20 = -2LL;
  try
  {
    v4 = 0;
    v19 = 0;
    v5 = *a2 & 2;
    *((_BYTE *)*a1 + 220) = v5 != 0;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v21 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE];
      v6 = (_QWORD *)std::wstring::wstring((__int64)v23, (const void **)&v21);
      v4 = 1;
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      v8 = v5 != 0;
      McTemplateU0zt(v7, &Service_InternetAvailable, v6, v5 != 0);
    }
    else
    {
      v8 = v5 != 0;
    }
    if ( (v4 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v23);
    v9 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v28, v8);
    std::wstring::wstring((__int64)v22, v9, v28);
    v10 = std::operator+<wchar_t>((__int64)v24, (__int64)L"SSM NetAvail: ", (__int64)v22);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, v10, &unk_180385DE0);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863D0, 0LL, 0LL) )
    {
      v14 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)xmmword_1803863D0 + 60);
      if ( v14 )
      {
        Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
        v15 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
        Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v14, v15, v16);
      }
    }
    if ( *((_BYTE *)*a1 + 220)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863C0, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386410 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v12);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v19 = (*a2 >> 1) & 1;
      v26 = &v19;
      v27 = 4LL;
      TlgWrite(v17, &unk_1802DB26A, v18, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x192,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v13);
  }
}
