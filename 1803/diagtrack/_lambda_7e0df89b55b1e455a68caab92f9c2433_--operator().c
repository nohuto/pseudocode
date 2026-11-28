/*
 * XREFs of _lambda_7e0df89b55b1e455a68caab92f9c2433_::operator() @ 0x1800853C8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7e0df89b55b1e455a68caab92f9c2433__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180088B60 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7e0df89b55b1e455a68caab92f9c2433__0__wistd--detai.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18004B02C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004B02C.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x1800891D4 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_7e0df89b55b1e455a68caab92f9c2433_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  unsigned int v4; // edi
  Microsoft::Diagnostics::SystemStateManager *v5; // rcx
  _WORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C0h]
  _BYTE v13[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v16; // [rsp+A0h] [rbp-58h]
  int v17; // [rsp+A8h] [rbp-50h]
  int v18; // [rsp+ACh] [rbp-4Ch]
  _WORD v19[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v12 = -2LL;
  try
  {
    v4 = (*a2 & 2) != 0;
    v5 = *a1;
    *((_BYTE *)v5 + 217) = (*a2 & 2) != 0;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      McTemplateU0zt(v5, "=", Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)], v4);
    v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v19, v4);
    std::wstring::wstring((__int64)v13, v6, v19);
    v7 = std::operator+<unsigned short>((__int64)v14, (__int64)L"SSM OnBatterySaver: ", v13);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v8, v7, &unk_1802D6320);
    std::wstring::_Tidy_deallocate((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v13);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      v11 = (*a2 >> 1) & 1;
      v16 = &v11;
      v17 = 4;
      v18 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C733, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x191,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v10);
  }
}
