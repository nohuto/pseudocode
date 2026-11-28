/*
 * XREFs of _lambda_f705d3c6cdd7357dbcfd16552e2503b1_::operator() @ 0x180085EEC
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f705d3c6cdd7357dbcfd16552e2503b1__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180088BB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f705d3c6cdd7357dbcfd16552e2503b1__0__wistd--detai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18004B02C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004B02C.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087C3C (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180087D4C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180087D4C.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x1800891D4 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801B873C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_f705d3c6cdd7357dbcfd16552e2503b1_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char IsTestHookEnabled; // bl
  unsigned int v5; // ebx
  Microsoft::Diagnostics::SystemStateManager *v6; // rcx
  _WORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v10; // rbx
  bool v11; // al
  bool v12; // r8
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int v15; // [rsp+30h] [rbp-E8h] BYREF
  int v16; // [rsp+34h] [rbp-E4h] BYREF
  __int64 v17; // [rsp+38h] [rbp-E0h]
  unsigned __int16 v18[16]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-78h] BYREF
  int *v22; // [rsp+C0h] [rbp-58h]
  __int64 v23; // [rsp+C8h] [rbp-50h]
  _WORD v24[3]; // [rsp+FAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v17 = -2LL;
  try
  {
    v15 = 0;
    std::wstring::wstring((char *)v18, L"FreeNetworkPresent");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v18, &v15);
    std::wstring::_Tidy_deallocate((__int64)v18);
    if ( IsTestHookEnabled )
    {
      *((_BYTE *)*a1 + 218) = v15 != 0;
    }
    else
    {
      v5 = (*a2 & 2) != 0;
      v6 = *a1;
      *((_BYTE *)*a1 + 218) = (*a2 & 2) != 0;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
        McTemplateU0zt(v6, "8", Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)], v5);
      v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v24, v5);
      std::wstring::wstring((__int64)v19, v7, v24);
      v8 = std::operator+<unsigned short>((__int64)v20, (__int64)L"SSM FreeNetAvail: ", v19);
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v9, v8, &unk_1802D6320);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v19);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6868 + 1, 0LL, 0LL) )
    {
      v10 = *(&xmmword_1802D6868 + 1);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v11 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v10, v11, v12);
    }
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      v16 = (*a2 >> 1) & 1;
      v22 = &v16;
      v23 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C5F7, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1D3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v14);
  }
}
