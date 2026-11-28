/*
 * XREFs of _lambda_e2f4b031e27aa1fec32f75f943169741_::operator() @ 0x180018A54
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_e2f4b031e27aa1fec32f75f943169741__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180019310 (wistd--_Func_impl_wistd--_Callable_obj__lambda_e2f4b031e27aa1fec32f75f943169741__0__ea_180019310.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18005CBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CBB8.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A081C (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0AD4 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@H@Z @ 0x1800A1D28 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@H@Z.c)
 *     McTemplateU0zt @ 0x1800A1D90 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180213B1C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_e2f4b031e27aa1fec32f75f943169741_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // di
  int v5; // esi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  BOOL v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v12; // rcx
  const GUID *v13; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v14; // rbx
  bool v15; // al
  bool v16; // r8
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  int v19; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-D0h]
  __int128 v21; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  int *v26; // [rsp+D0h] [rbp-38h]
  __int64 v27; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v20 = -2LL;
  try
  {
    v4 = 0;
    v19 = 0;
    v5 = *a2 & 2;
    *((_BYTE *)*a1 + 220) = v5 != 0;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v21 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
      v6 = (_QWORD *)std::wstring::wstring(v22, &v21);
      v4 = 1;
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      v8 = v5 != 0;
      McTemplateU0zt(v7, "7", v6, v5 != 0);
    }
    else
    {
      v8 = v5 != 0;
    }
    if ( (v4 & 1) != 0 )
      std::wstring::~wstring((__int64)v22);
    v9 = std::to_wstring(v24, v8);
    v10 = std::operator+<wchar_t>(v23, L"SSM NetAvail: ", v9);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, v10, &unk_1803449E0);
    std::wstring::~wstring((__int64)v23);
    std::wstring::~wstring((__int64)v24);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FD0, 0LL, 0LL) )
    {
      v14 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)xmmword_180344FD0 + 54);
      if ( v14 )
      {
        Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
        v15 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
        Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v14, v15, v16);
      }
    }
    if ( *((_BYTE *)*a1 + 220)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FC0, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345010 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v12);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v19 = (*a2 >> 1) & 1;
      v26 = &v19;
      v27 = 4LL;
      TlgWrite(v17, &unk_1802AD337, v18, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x192,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v13);
  }
}
