/*
 * XREFs of _lambda_adf060a09d9a42911bdd1ffd942c9834_::operator() @ 0x1800858A4
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_adf060a09d9a42911bdd1ffd942c9834__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180088B90 (wistd--_Func_impl_wistd--_Callable_obj__lambda_adf060a09d9a42911bdd1ffd942c9834__0__wistd--detai.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18004B02C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004B02C.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_adf060a09d9a42911bdd1ffd942c9834_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        int a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  _WORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  const char *v9; // r9
  int v10; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C0h]
  _BYTE v12[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-98h] BYREF
  char pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v15; // [rsp+A0h] [rbp-58h]
  int v16; // [rsp+A8h] [rbp-50h]
  int v17; // [rsp+ACh] [rbp-4Ch]
  _WORD v18[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v11 = -2LL;
  try
  {
    _InterlockedExchange((volatile __int32 *)*a1 + 57, a2);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      v10 = a2;
      v15 = &v10;
      v16 = 4;
      v17 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C77E, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a2 >= 0 )
    {
      v5 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v18, a2);
    }
    else
    {
      v5 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v18, -a2) - 1;
      *v5 = 45;
    }
    std::wstring::wstring((__int64)v12, v5, v18);
    v6 = std::operator+<unsigned short>((__int64)v13, (__int64)L"SSM BatteryLevel: ", v12);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, v6, &unk_1802D6320);
    std::wstring::_Tidy_deallocate((__int64)v13);
    result = std::wstring::_Tidy_deallocate((__int64)v12);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x150,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             v9);
  }
  return result;
}
