/*
 * XREFs of ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AEC
 * Callers:
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070DF8 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSystem.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800049B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x180087828 (-GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA-AW4WLDP_WINDOWS_LOCKDOWN_MODE.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009BAA8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6770 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@XZ @ 0x1800CBEB0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BD134 (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=24
Microsoft::Diagnostics::SystemStateManager *__fastcall Microsoft::Diagnostics::SystemStateManager::SystemStateManager(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  __int64 v2; // rcx
  char *v3; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  enum WLDP_WINDOWS_LOCKDOWN_MODE SModeLockdownMode; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  char v10[32]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v11[16]; // [rsp+90h] [rbp-78h] BYREF
  char v12[32]; // [rsp+B0h] [rbp-58h] BYREF
  char v13[32]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  *(_QWORD *)this = &Microsoft::Diagnostics::SystemStateManager::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::_Buyheadnode(v2);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 128), 258);
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 16842752;
  *((_WORD *)this + 110) = 0;
  std::wstring::wstring((char *)v11, L"SimulateOptimalNetworkAndBatteryReqs");
  *((_BYTE *)this + 222) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  *(_WORD *)((char *)this + 223) = 2560;
  *((_DWORD *)this + 57) = 0;
  *((_QWORD *)this + 29) = 1LL;
  *((_QWORD *)this + 30) = 1LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = (2 * GetTickCount64()) | 1;
  *((_BYTE *)this + 272) = 0;
  *((_DWORD *)this + 69) = 0;
  *(_OWORD *)((char *)this + 280) = 0u;
  Microsoft::Diagnostics::ProxyConfig::ProxyConfig((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 296));
  std::wstring::wstring(v13, L"PowerButtonDelayMs");
  std::wstring::wstring(v12, L"%DiagtrackRegistryRoot%\\TestHooks");
  v3 = std::wstring::wstring(v10, L"PowerButtonDelayMs");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1104),
    (__int64)v3,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  *((_QWORD *)this + 166) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_QWORD *)this + 168) = 0LL;
  *((_QWORD *)this + 169) = 0LL;
  *((_QWORD *)this + 170) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  *((_QWORD *)this + 174) = 0LL;
  *((_QWORD *)this + 175) = 0LL;
  *((_QWORD *)this + 176) = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::SystemStateManager::EventTimerCallback, this, 0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v5);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 26,
    ThreadpoolTimer);
  SModeLockdownMode = Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode();
  *((_BYTE *)this + 220) = (unsigned int)(SModeLockdownMode - 1) <= 1;
  if ( SModeLockdownMode == WLDP_WINDOWS_LOCKDOWN_MODE_TRIAL
    && (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x400) != 0
    && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C81C, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_1802D67E0, this);
  return this;
}
