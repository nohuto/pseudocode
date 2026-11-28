/*
 * XREFs of ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180192040
 * Callers:
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180180488 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016274 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800CE1A0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800CE76C (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800FF460 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014AA00 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18017EEE8 (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-.c)
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x180194448 (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 *     ?UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194C50 (-UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=23
char *__fastcall Microsoft::Diagnostics::SystemStateManager::SystemStateManager(
        char *pv,
        void (__fastcall ****a2)(_QWORD, __int64))
{
  _QWORD *v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v7; // r9
  enum WLDP_WINDOWS_LOCKDOWN_MODE SModeLockdownMode; // eax
  void (__fastcall ***v10)(_QWORD, __int64); // [rsp+48h] [rbp-59h] BYREF
  __int128 v11; // [rsp+50h] [rbp-51h]
  __m128i v12; // [rsp+68h] [rbp-39h]
  _QWORD *v13; // [rsp+78h] [rbp-29h]
  __int128 v14; // [rsp+88h] [rbp-19h] BYREF
  __int128 v15; // [rsp+98h] [rbp-9h] BYREF
  __int128 v16; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v17; // [rsp+B8h] [rbp+17h] BYREF
  __m128i v18; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *(_QWORD *)pv = &Microsoft::Diagnostics::SystemStateManager::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 8));
  v10 = (void (__fastcall ***)(_QWORD, __int64))(pv + 88);
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  v13 = v4;
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)pv + 11) = v4;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 14) = 0LL;
  *((_QWORD *)pv + 15) = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 128));
  *((_QWORD *)pv + 26) = 0LL;
  *((_DWORD *)pv + 54) = 0x1000000;
  *((_DWORD *)pv + 55) = 1;
  v14 = *(_OWORD *)&off_1802D9560;
  pv[224] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v14);
  *(_WORD *)(pv + 225) = 2560;
  *((_DWORD *)pv + 57) = 0;
  *((_QWORD *)pv + 29) = 1LL;
  *((_QWORD *)pv + 30) = 1LL;
  *((_QWORD *)pv + 31) = 0LL;
  *((_QWORD *)pv + 32) = 0LL;
  *((_QWORD *)pv + 33) = (2 * GetTickCount64()) | 1;
  pv[272] = 0;
  v11 = 0uLL;
  *((_DWORD *)pv + 69) = 0;
  *(_OWORD *)(pv + 280) = v11;
  v5 = *a2;
  *a2 = 0LL;
  v10 = v5;
  Microsoft::Diagnostics::ProxyConfig::ProxyConfig((__int64)(pv + 296), &v10);
  v15 = *(_OWORD *)&off_1802D9570;
  v16 = *(_OWORD *)&off_1802D9570;
  v17 = *(_OWORD *)off_1802D1620;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)(pv + 456),
    (int *)&Microsoft::Diagnostics::EventTranscriptManager::k_maxEventsPerTransactionDefault,
    &v17,
    &v16,
    &v15,
    0,
    0);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 680));
  *((_QWORD *)pv + 97) = 0LL;
  *((_QWORD *)pv + 98) = 7LL;
  *((_WORD *)pv + 380) = 0;
  *((_QWORD *)pv + 99) = 0LL;
  *((_QWORD *)pv + 100) = 0LL;
  *((_QWORD *)pv + 101) = 0LL;
  *((_QWORD *)pv + 102) = 0LL;
  *((_QWORD *)pv + 103) = 0LL;
  *((_QWORD *)pv + 104) = 0LL;
  *((_QWORD *)pv + 105) = 0LL;
  *((_QWORD *)pv + 106) = 0LL;
  *((_QWORD *)pv + 107) = 0LL;
  *((_QWORD *)pv + 108) = 0LL;
  *((_QWORD *)pv + 109) = 0LL;
  *((_QWORD *)pv + 110) = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::SystemStateManager::EventTimerCallback,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x90,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v7);
    JUMPOUT(0x18019236CLL);
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 26,
    ThreadpoolTimer);
  if ( (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0 )
  {
    SModeLockdownMode = Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode();
    pv[221] = (unsigned int)(SModeLockdownMode - 1) <= 1;
    if ( SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_TRIAL
      && *(_DWORD *)&CallbackContext > 4u
      && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180322562);
    }
  }
  Microsoft::Diagnostics::SystemStateManager::UpdateActivePolicyCode((Microsoft::Diagnostics::SystemStateManager *)pv);
  v12.m128i_i64[0] = (__int64)L"SSM";
  v12.m128i_i64[1] = 3LL;
  v18 = v12;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_180382968, &v18, (__int64)pv);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(a2);
  return pv;
}
