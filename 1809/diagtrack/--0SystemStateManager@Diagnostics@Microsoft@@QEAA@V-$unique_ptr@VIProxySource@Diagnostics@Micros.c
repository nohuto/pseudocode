/*
 * XREFs of ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18009E298
 * Callers:
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180085AB4 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800033F0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x18004FA00 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x1800A042C (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C52AC (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18021A3C4 (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-.c)
 */

// Hidden C++ exception states: #wind=21
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::SystemStateManager::SystemStateManager(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        _QWORD *a2)
{
  char *v4; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v6; // r9
  enum WLDP_WINDOWS_LOCKDOWN_MODE SModeLockdownMode; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  char *v12; // [rsp+48h] [rbp-69h] BYREF
  __int128 v13; // [rsp+50h] [rbp-61h]
  __int64 v14; // [rsp+60h] [rbp-51h]
  struct Microsoft::Diagnostics::ISettingReceiver *v15; // [rsp+68h] [rbp-49h]
  _QWORD *v16; // [rsp+70h] [rbp-41h]
  __m128i v17; // [rsp+78h] [rbp-39h] BYREF
  __int64 v18[2]; // [rsp+88h] [rbp-29h] BYREF
  __int128 v19; // [rsp+98h] [rbp-19h]
  __int128 v20; // [rsp+A8h] [rbp-9h]
  _BYTE pData[32]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v14 = -2LL;
  v15 = a1;
  v16 = a2;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SystemStateManager::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v12 = (char *)a1 + 88;
  *((_QWORD *)a1 + 11) = 0LL;
  *((_QWORD *)a1 + 12) = 0LL;
  *((_QWORD *)a1 + 11) = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  *((_QWORD *)a1 + 13) = 0LL;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_QWORD *)a1 + 15) = 0LL;
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 128), 258);
  *((_QWORD *)a1 + 26) = 0LL;
  *((_DWORD *)a1 + 54) = 0x1000000;
  *((_WORD *)a1 + 110) = 1;
  *((_BYTE *)a1 + 222) = 0;
  v17 = *(__m128i *)&off_18026EFB0;
  *((_BYTE *)a1 + 223) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v17);
  *((_WORD *)a1 + 112) = 2560;
  *((_DWORD *)a1 + 57) = 0;
  *((_QWORD *)a1 + 29) = 1LL;
  *((_QWORD *)a1 + 30) = 1LL;
  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 32) = 0LL;
  *((_QWORD *)a1 + 33) = (2 * GetTickCount64()) | 1;
  *((_BYTE *)a1 + 272) = 0;
  v13 = 0uLL;
  *((_DWORD *)a1 + 69) = 0;
  *(_OWORD *)((char *)a1 + 280) = v13;
  v4 = (char *)*a2;
  *a2 = 0LL;
  v12 = v4;
  Microsoft::Diagnostics::ProxyConfig::ProxyConfig((char *)a1 + 296, &v12);
  *(_OWORD *)v18 = *(_OWORD *)&off_18026EFA0;
  v19 = *(_OWORD *)&off_18026EFA0;
  v20 = *(_OWORD *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 456),
    (__int64)v18,
    0,
    0);
  *((_QWORD *)a1 + 85) = 0LL;
  *((_QWORD *)a1 + 86) = 0LL;
  *((_QWORD *)a1 + 87) = 0LL;
  *((_QWORD *)a1 + 88) = 0LL;
  *((_QWORD *)a1 + 89) = 0LL;
  *((_QWORD *)a1 + 90) = 0LL;
  *((_QWORD *)a1 + 91) = 0LL;
  *((_QWORD *)a1 + 92) = 0LL;
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_QWORD *)a1 + 95) = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::SystemStateManager::EventTimerCallback, a1, 0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x90,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v6);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)a1 + 26,
    ThreadpoolTimer);
  SModeLockdownMode = Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode();
  *((_BYTE *)a1 + 221) = (unsigned int)(SModeLockdownMode - 1) <= 1;
  if ( SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_TRIAL
    && hProvider > 4u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v8, &unk_1802AD471, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, a1);
  if ( *a2 )
    (**(void (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1LL);
  return a1;
}
