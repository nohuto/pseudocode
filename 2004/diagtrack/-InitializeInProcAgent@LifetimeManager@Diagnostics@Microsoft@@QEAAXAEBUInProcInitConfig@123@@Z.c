/*
 * XREFs of ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180189E20
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801867B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014AA00 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FC00 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x18017FE78 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FFFC (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180180034 (--$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x18018016C (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180180340 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180180488 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801824A8 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018258C (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ?SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018A8C4 (-SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B1ED0 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent(
        Microsoft::Diagnostics::LifetimeManager *this,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a2)
{
  __int64 RegistryConfig; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  bool v26; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v27[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  void *v29; // [rsp+38h] [rbp-C8h] BYREF
  void (__fastcall ***v30)(_QWORD, __int64); // [rsp+40h] [rbp-C0h] BYREF
  void (__fastcall ***v31)(_QWORD, __int64); // [rsp+48h] [rbp-B8h] BYREF
  void (__fastcall ***v32)(_QWORD, __int64); // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v33; // [rsp+58h] [rbp-A8h] BYREF
  void (__fastcall ***v34)(_QWORD, __int64); // [rsp+60h] [rbp-A0h] BYREF
  void (__fastcall ***v35)(_QWORD, __int64); // [rsp+68h] [rbp-98h] BYREF
  __int128 v36; // [rsp+70h] [rbp-90h]
  __int128 v37; // [rsp+80h] [rbp-80h]
  __int128 v38; // [rsp+90h] [rbp-70h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v41; // [rsp+C0h] [rbp-40h] BYREF
  wil::details *v42[28]; // [rsp+D0h] [rbp-30h] BYREF

  v38 = *(_OWORD *)&off_1802D9180;
  v39 = *(_OWORD *)&off_1802D1AE0;
  v28 = 0;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v42,
                     (unsigned int)&v28,
                     (unsigned int)&v39,
                     (unsigned int)&v38,
                     0);
  *((_BYTE *)this + 2040) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v42, v5, v6, v7);
  v8 = (_QWORD *)((char *)a2 + 32);
  v9 = *((_QWORD *)a2 + 6);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)&v36 = v8;
  *((_QWORD *)&v36 + 1) = v9;
  v10 = *((_QWORD *)a2 + 2);
  v11 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v11 = *(const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig **)a2;
  *(_QWORD *)&v37 = v11;
  *((_QWORD *)&v37 + 1) = v10;
  v40 = v36;
  v41 = v37;
  Microsoft::Diagnostics::Utils::Os::SetUTCInProcEnvironmentVariables(&v41, &v40);
  *((_BYTE *)this + 2043) = 1;
  v12 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v29);
  v13 = *v12;
  *v12 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 243, v13);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>(&v29);
  v26 = 0;
  v14 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(&v30, &v26);
  v15 = *v14;
  *v14 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 209, v15);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v30);
  v16 = std::make_unique<Microsoft::Diagnostics::ProxySourceMutable,std::wstring const &,0>(&v32, (_QWORD *)a2 + 10);
  v17 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v31,
          v16);
  v18 = *v17;
  *v17 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 231, v18);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v31);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v32);
  v27[0] = 0;
  v19 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
          &v33,
          v27);
  v20 = *v19;
  *v19 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 227, v20);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    &v33,
    v21);
  v22 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v34);
  v23 = *v22;
  *v22 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 219, v23);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v34);
  v24 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(&v35);
  v25 = *v24;
  *v24 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 239, v25);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v35);
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 239));
}
