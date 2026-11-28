/*
 * XREFs of _lambda_2a060e8e6002770c7c7173e22e023c38_::operator() @ 0x1800181A8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2a060e8e6002770c7c7173e22e023c38__0__wistd::details::function_allocator_wistd::_Func_class_void__RM_QUIET_MODE_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__RM_QUIET_MODE_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800192D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2a060e8e6002770c7c7173e22e023c38__0__ea_1800192D0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18005CBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CBB8.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@K@Z @ 0x1800693A0 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@K@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0F74 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0zt @ 0x1800A1D90 (McTemplateU0zt.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_2a060e8e6002770c7c7173e22e023c38_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _BYTE *a2)
{
  char v4; // bl
  unsigned int v5; // esi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  const GUID *v11; // r9
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  __int128 v14; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+D0h] [rbp-38h]
  int v20; // [rsp+D8h] [rbp-30h]
  int v21; // [rsp+DCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v4 = 0;
    *((_BYTE *)*a1 + 218) = *a2 & 1 | ((*(_DWORD *)a2 & 2) != 0
                                    || (*(_DWORD *)a2 & 4) != 0
                                    || (*(_DWORD *)a2 & 0x10) != 0
                                    || (*(_DWORD *)a2 & 0x20) != 0
                                    || (*(_DWORD *)a2 & 0x40) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v5 = *(_DWORD *)a2 & 1;
      v14 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
      v6 = (_QWORD *)std::wstring::wstring(v15, &v14);
      v4 = 1;
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      McTemplateU0zt(v7, &Service_OnBatterySaver, v6, v5);
    }
    if ( (v4 & 1) != 0 )
      std::wstring::~wstring((__int64)v15);
    v8 = std::to_wstring(v17, *(unsigned int *)a2);
    v9 = std::operator+<wchar_t>(v16, L"SSM RmQuietMode update: ", v8);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, &unk_1803449E0);
    std::wstring::~wstring((__int64)v16);
    std::wstring::~wstring((__int64)v17);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v19 = a2;
      v20 = 4;
      v21 = 0;
      TlgWrite(v12, &unk_1802AD387, v13, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x171,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v11);
  }
}
