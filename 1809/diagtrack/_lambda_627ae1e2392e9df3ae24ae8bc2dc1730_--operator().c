/*
 * XREFs of _lambda_627ae1e2392e9df3ae24ae8bc2dc1730_::operator() @ 0x1800183A0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_627ae1e2392e9df3ae24ae8bc2dc1730__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800192E0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_627ae1e2392e9df3ae24ae8bc2dc1730__0__ea_1800192E0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18005CBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CBB8.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0F74 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@H@Z @ 0x1800A1D28 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@H@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_627ae1e2392e9df3ae24ae8bc2dc1730_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        unsigned __int32 a2)
{
  Microsoft::Diagnostics::SystemStateManager *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax
  const char *v11; // r9
  unsigned __int32 v12; // [rsp+30h] [rbp-98h] BYREF
  __int64 v13; // [rsp+38h] [rbp-90h]
  _BYTE v14[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-68h] BYREF
  char pData[32]; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int32 *v17; // [rsp+A0h] [rbp-28h]
  int v18; // [rsp+A8h] [rbp-20h]
  int v19; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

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
      TlgWrite(v4, &unk_1802AD3D3, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = std::to_wstring(v15, a2);
    v8 = std::operator+<wchar_t>(v14, L"SSM BatteryLevel: ", v7);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v9, v8, &unk_1803449E0);
    std::wstring::~wstring((__int64)v14);
    result = std::wstring::~wstring((__int64)v15);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x122,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             v11);
  }
  return result;
}
