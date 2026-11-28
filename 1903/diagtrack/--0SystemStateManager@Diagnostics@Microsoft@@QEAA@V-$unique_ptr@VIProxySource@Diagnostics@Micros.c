/*
 * XREFs of ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180089FE0
 * Callers:
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18006FB38 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800032A0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180054500 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x18008D12C (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A6698 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1950 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802349F8 (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-.c)
 */

// Hidden C++ exception states: #wind=21
char *__fastcall Microsoft::Diagnostics::SystemStateManager::SystemStateManager(char *pv, _QWORD *a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v6; // r9
  enum WLDP_WINDOWS_LOCKDOWN_MODE SModeLockdownMode; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  _QWORD v12[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+78h] [rbp-90h]
  char *v15; // [rsp+80h] [rbp-88h]
  _QWORD *v16; // [rsp+88h] [rbp-80h]
  __int128 v17; // [rsp+98h] [rbp-70h] BYREF
  __int128 v18; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v19; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v20; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v21; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v14 = -2LL;
  v15 = pv;
  v16 = a2;
  *(_QWORD *)pv = &Microsoft::Diagnostics::SystemStateManager::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(pv + 8), 258);
  v12[0] = pv + 88;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  *((_QWORD *)pv + 11) = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 14) = 0LL;
  *((_QWORD *)pv + 15) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(pv + 128), 258);
  *((_QWORD *)pv + 26) = 0LL;
  *((_DWORD *)pv + 54) = 0x1000000;
  *((_WORD *)pv + 110) = 1;
  pv[222] = 0;
  v17 = *(_OWORD *)&off_18029AC70;
  pv[223] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v17);
  *((_WORD *)pv + 112) = 2560;
  *((_DWORD *)pv + 57) = 0;
  *((_QWORD *)pv + 29) = 1LL;
  *((_QWORD *)pv + 30) = 1LL;
  *((_QWORD *)pv + 31) = 0LL;
  *((_QWORD *)pv + 32) = 0LL;
  *((_QWORD *)pv + 33) = (2 * GetTickCount64()) | 1;
  pv[272] = 0;
  *(_OWORD *)&v12[1] = 0uLL;
  *((_DWORD *)pv + 69) = 0;
  *(_OWORD *)(pv + 280) = *(_OWORD *)&v12[1];
  v4 = (void (__fastcall ***)(_QWORD, __int64))*a2;
  *a2 = 0LL;
  v12[0] = v4;
  Microsoft::Diagnostics::ProxyConfig::ProxyConfig(pv + 296, v12);
  v18 = *(_OWORD *)&off_18029AC60;
  v19 = *(_OWORD *)&off_18029AC60;
  v20 = *(_OWORD *)&off_18029AC90;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (_DWORD)pv + 456,
    (unsigned int)&Microsoft::Diagnostics::SystemStateManager::k_defaultPowerButtonDelayMs,
    (unsigned int)&v20,
    (unsigned int)&v19,
    (__int64)&v18,
    0,
    0);
  *((_QWORD *)pv + 85) = 0LL;
  *((_QWORD *)pv + 86) = 0LL;
  *((_QWORD *)pv + 87) = 0LL;
  *((_QWORD *)pv + 88) = 0LL;
  *((_QWORD *)pv + 89) = 0LL;
  *((_QWORD *)pv + 90) = 0LL;
  *((_QWORD *)pv + 91) = 0LL;
  *((_QWORD *)pv + 92) = 0LL;
  *((_QWORD *)pv + 93) = 0LL;
  *((_QWORD *)pv + 94) = 0LL;
  *((_QWORD *)pv + 95) = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::SystemStateManager::EventTimerCallback, pv, 0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x90,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v6);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 26,
    ThreadpoolTimer);
  SModeLockdownMode = Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode();
  pv[221] = (unsigned int)(SModeLockdownMode - 1) <= 1;
  if ( SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_TRIAL
    && hProvider > 4u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v8, &unk_1802D486C, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_QWORD *)&v13 = L"SSM";
  *((_QWORD *)&v13 + 1) = 3LL;
  v21 = v13;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180381230, &v21, pv);
  if ( *a2 )
    (**(void (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1LL);
  return pv;
}
