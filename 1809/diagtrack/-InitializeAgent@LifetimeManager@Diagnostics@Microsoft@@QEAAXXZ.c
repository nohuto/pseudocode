/*
 * XREFs of ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008E200 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004C54 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_340328ad6e597abec7c40418bf8da0b5___ @ 0x180014DEC (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_340328ad6e597abec7c404.c)
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180014FEC (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 *     ??1?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18001517C (--1-$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U-$default_delete@VEnterpriseData@Diagnos.c)
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18001757C (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180063DB0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180084EF8 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085220 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$07@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$07@0@@Z @ 0x180085280 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$07@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18008545C (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085554 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800855B4 (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085614 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 *     ??$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085674 (--$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSche.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x1800856D4 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085920 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180085AB4 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085B30 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 *     ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085B90 (--$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUserManager@D.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180085C50 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089DC8 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089E20 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A08C (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008A0F8 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18008C8F4 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800CB6F0 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0C98 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801B5D98 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent(Microsoft::Diagnostics::LifetimeManager *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  __int64 RegistryConfig; // rax
  __int64 v6; // rax
  bool v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rcx
  Microsoft::Diagnostics::SchemaRequestManager **v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  char *v31; // rbx
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rcx
  void *v38; // rax
  const char *v39; // r9
  bool v40; // [rsp+38h] [rbp-D0h] BYREF
  char v41; // [rsp+39h] [rbp-CFh] BYREF
  int v42; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v43; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::MetadataEngine *v44; // [rsp+48h] [rbp-C0h]
  Microsoft::Diagnostics::LifetimeManager *v45; // [rsp+50h] [rbp-B8h] BYREF
  Concurrency::details::_RefCounter *v46; // [rsp+58h] [rbp-B0h] BYREF
  void (__fastcall ***v47)(_QWORD, __int64); // [rsp+60h] [rbp-A8h] BYREF
  void (__fastcall ***v48)(_QWORD, __int64); // [rsp+68h] [rbp-A0h] BYREF
  void *v49; // [rsp+70h] [rbp-98h] BYREF
  void (__fastcall ***v50)(_QWORD, __int64); // [rsp+78h] [rbp-90h] BYREF
  void (__fastcall ***v51)(_QWORD, __int64); // [rsp+80h] [rbp-88h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v52; // [rsp+88h] [rbp-80h] BYREF
  void (__fastcall ***v53)(_QWORD, __int64); // [rsp+90h] [rbp-78h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v54; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *v55; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::Diagnostics::SchemaRequestManager *v56; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::EscalationEngine *v57; // [rsp+B0h] [rbp-58h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v58; // [rsp+B8h] [rbp-50h] BYREF
  void (__fastcall ***v59)(_QWORD, __int64); // [rsp+C0h] [rbp-48h] BYREF
  void (__fastcall ***v60)(_QWORD, __int64); // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v61[8]; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v62; // [rsp+D8h] [rbp-30h]
  __int64 v63; // [rsp+E8h] [rbp-20h]
  __m128i v64; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v65; // [rsp+108h] [rbp+0h] BYREF
  __int128 v66; // [rsp+118h] [rbp+10h] BYREF
  __m128i v67; // [rsp+128h] [rbp+20h] BYREF
  __m128i v68; // [rsp+138h] [rbp+30h] BYREF
  __int128 v69; // [rsp+148h] [rbp+40h] BYREF
  __int128 v70; // [rsp+158h] [rbp+50h] BYREF
  __int128 v71; // [rsp+168h] [rbp+60h] BYREF
  _OWORD v72[2]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v73[16]; // [rsp+198h] [rbp+90h] BYREF
  HANDLE hObject; // [rsp+1A8h] [rbp+A0h]
  _QWORD v75[14]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v76[224]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v77[224]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+410h] [rbp+308h]

  v63 = -2LL;
  v64 = *(__m128i *)&off_1802678A0;
  v65 = *(__m128i *)&off_180267880;
  v2 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v65, 0, &v64);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      641LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v66 = *(_OWORD *)&off_180267920;
  v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v66);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      644LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  v62 = 0uLL;
  v67 = 0uLL;
  v68 = *(__m128i *)&off_180267920;
  v4 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v68, 0, &v67);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      645LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v4);
  v42 = 0;
  v69 = *(_OWORD *)&off_180267870;
  v70 = *(_OWORD *)&off_180267710;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v76,
                     (unsigned int)&v42,
                     (unsigned int)&v70,
                     (unsigned int)&v69,
                     0);
  *((_BYTE *)this + 1916) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v76);
  LODWORD(v43) = 0;
  v71 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreValue;
  v72[0] = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreKey;
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (unsigned int)v77,
         (unsigned int)&v43,
         (unsigned int)v72,
         (unsigned int)&v71,
         0);
  v7 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v6) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v77);
  if ( v7 )
  {
    v45 = this;
    wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_340328ad6e597abec7c40418bf8da0b5___(
      v75,
      &v45);
    wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v46, &WNF_CONT_RESTORE_FROM_SNAPSHOT_COMPLETE);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v75,
      v8);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v75,
      v9);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 241), 0xFFFFFFFF);
    if ( v46 )
      Concurrency::details::_RefCounter::_Destroy(v46);
  }
  v10 = std::make_unique<Microsoft::Diagnostics::UserManager,,0>(&v47);
  v11 = *v10;
  *v10 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 224, v11);
  if ( v47 )
    (**v47)(v47, 1LL);
  v40 = 0;
  v12 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(&v48, &v40);
  v13 = *v12;
  *v12 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 198, v13);
  if ( v48 )
    (**v48)(v48, 1LL);
  v14 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v49);
  v15 = *v14;
  *v14 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 233, v15);
  if ( v49 )
    operator delete(v49, (const struct std::nothrow_t *)0x28);
  v16 = std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>(&v51);
  v17 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v50,
          v16);
  v18 = *v17;
  *v17 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 220, v18);
  if ( v50 )
    (**v50)(v50, 1LL);
  if ( v51 )
    (**v51)(v51, 1LL);
  v41 = 0;
  v19 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<8> const &,0>(
          &v52,
          &v41);
  v20 = *v19;
  *v19 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 216, v20);
  if ( v52 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v52);
  v21 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v53);
  v22 = *v21;
  *v21 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 208, v22);
  if ( v53 )
    (**v53)(v53, 1LL);
  v23 = std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(&v54);
  v24 = *v23;
  *v23 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 213, v24);
  std::unique_ptr<Microsoft::Diagnostics::EnterpriseData>::~unique_ptr<Microsoft::Diagnostics::EnterpriseData>(&v54);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)this, v61, 1);
  v25 = std::make_unique<Microsoft::Diagnostics::ScenarioCounterStorage,,0>(&v55);
  v26 = *v25;
  *v25 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 211, v26);
  if ( v55 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v55);
  v27 = std::make_unique<Microsoft::Diagnostics::SchemaRequestManager,,0>(&v56);
  v28 = (__int64)*v27;
  *v27 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 226, v28);
  if ( v56 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::SchemaRequestManager *, __int64))v56)(v56, 1LL);
  v29 = std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(&v57);
  v30 = *v29;
  *v29 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 209, v30);
  if ( v57 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v57);
  v31 = (char *)operator new(0x58uLL);
  v44 = (Microsoft::Diagnostics::MetadataEngine *)v31;
  memset_0(v31, 0, 0x58uLL);
  *(_QWORD *)v31 = &Microsoft::Diagnostics::AgentScenarioObjectStorage::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v31 + 8));
  _InterlockedExchange64((volatile __int64 *)this + 235, (__int64)v31);
  v32 = std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(&v58);
  v33 = *v32;
  *v32 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 236, v33);
  if ( v58 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v58);
  v34 = std::make_unique<Microsoft::Diagnostics::TraceManager,,0>(&v59);
  v35 = *v34;
  *v34 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 210, v35);
  if ( v59 )
    (**v59)(v59, 1LL);
  v44 = (Microsoft::Diagnostics::MetadataEngine *)operator new(0x158uLL);
  _InterlockedExchange64((volatile __int64 *)this + 212, Microsoft::Diagnostics::MetadataEngine::MetadataEngine(v44, 1));
  v36 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(&v60);
  v37 = *v36;
  *v36 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 229, v37);
  if ( v60 )
    (**v60)(v60, 1LL);
  v44 = (Microsoft::Diagnostics::MetadataEngine *)operator new(0xAE0uLL);
  v72[1] = *(_OWORD *)&Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionName;
  _InterlockedExchange64(
    (volatile __int64 *)this + 230,
    Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(v44));
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 230) + 24LL))(*((_QWORD *)this + 230), v73);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v38 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 230) + 40LL))(*((_QWORD *)this + 230));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v38, 0x7530u) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      702LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v39);
    __debugbreak();
  }
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 229));
}
