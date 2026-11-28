/*
 * XREFs of _lambda_f8e35304ec91ff397421cfef0e3609ce_::operator() @ 0x180018CC0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f8e35304ec91ff397421cfef0e3609ce__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180019320 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f8e35304ec91ff397421cfef0e3609ce__0__ea_180019320.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18005CBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CBB8.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A081C (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A0940 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800A0940.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0F74 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@H@Z @ 0x1800A1D28 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@H@Z.c)
 *     McTemplateU0zt @ 0x1800A1D90 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180213B1C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_f8e35304ec91ff397421cfef0e3609ce_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // si
  int v5; // edi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  BOOL v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v12; // rbx
  bool v13; // al
  bool v14; // r8
  const GUID *v15; // r9
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  int v18; // [rsp+34h] [rbp-E4h] BYREF
  __int64 v19; // [rsp+38h] [rbp-E0h]
  __int128 v20; // [rsp+40h] [rbp-D8h]
  __int128 v21; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v22[32]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v23[32]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v24[32]; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-58h] BYREF
  int *v26; // [rsp+E0h] [rbp-38h]
  __int64 v27; // [rsp+E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v19 = -2LL;
  v4 = 0;
  v18 = 0;
  v20 = *(_OWORD *)&off_180267B60;
  try
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled() )
    {
      *((_BYTE *)*a1 + 219) = 0;
    }
    else
    {
      v5 = *a2 & 2;
      *((_BYTE *)*a1 + 219) = v5 != 0;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v21 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
        v6 = (_QWORD *)std::wstring::wstring(v22, &v21);
        v4 = 1;
        if ( v6[3] >= 8uLL )
          v6 = (_QWORD *)*v6;
        v8 = v5 != 0;
        McTemplateU0zt(v7, &Service_FreeNetworkAvailable, v6, v5 != 0);
      }
      else
      {
        v8 = v5 != 0;
      }
      if ( (v4 & 1) != 0 )
        std::wstring::~wstring((__int64)v22);
      v9 = std::to_wstring(v24, v8);
      v10 = std::operator+<wchar_t>(v23, L"SSM FreeNetAvail: ", v9);
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v11, v10, &unk_1803449E0);
      std::wstring::~wstring((__int64)v23);
      std::wstring::~wstring((__int64)v24);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FD0, 0LL, 0LL) )
    {
      v12 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)xmmword_180344FD0 + 54);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v13 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v12, v13, v14);
    }
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v18 = (*a2 >> 1) & 1;
      v26 = &v18;
      v27 = 4LL;
      TlgWrite(v16, &unk_1802AD2AA, v17, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v15);
  }
}
