/*
 * XREFs of _lambda_98fd9db1c1ce4578c25e24d5bb58269b_::operator() @ 0x180085678
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_98fd9db1c1ce4578c25e24d5bb58269b__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180088B80 (wistd--_Func_impl_wistd--_Callable_obj__lambda_98fd9db1c1ce4578c25e24d5bb58269b__0__ea_180088B80.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18004B02C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004B02C.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087C3C (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087EC8 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x1800891D4 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801B873C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_98fd9db1c1ce4578c25e24d5bb58269b_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  unsigned int v4; // ebx
  _WORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v11; // rbx
  bool v12; // al
  bool v13; // r8
  int v14; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C0h]
  _BYTE v16[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v19; // [rsp+A0h] [rbp-58h]
  __int64 v20; // [rsp+A8h] [rbp-50h]
  _WORD v21[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v15 = -2LL;
  try
  {
    v4 = (*a2 & 2) != 0;
    *((_BYTE *)*a1 + 219) = (*a2 & 2) != 0;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      McTemplateU0zt(
        a1,
        &Service_InternetAvailable,
        Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
        v4);
    v5 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v21, v4);
    std::wstring::wstring((__int64)v16, v5, v21);
    v6 = std::operator+<unsigned short>((__int64)v17, (__int64)L"SSM NetAvail: ", v16);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, v6, &unk_1802D6320);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6868 + 1, 0LL, 0LL) )
    {
      v11 = *(&xmmword_1802D6868 + 1);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v12 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v11, v12, v13);
    }
    if ( *((_BYTE *)*a1 + 219)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6858, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68B8, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v8);
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      v14 = (*a2 >> 1) & 1;
      v19 = &v14;
      v20 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C6A9, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v10);
  }
}
