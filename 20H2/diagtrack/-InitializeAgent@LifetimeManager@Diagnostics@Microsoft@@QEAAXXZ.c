/*
 * XREFs of ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017E210
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18017E910 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ @ 0x180115D7C (--1-$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1801207F8 (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801432B0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801540F4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016DEC8 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180177BF0 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180177DF8 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180177E30 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x180177E68 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180177FEC (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801780B4 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801780EC (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180178124 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x18017815C (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180178330 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180178478 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801784D0 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 *     ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180178508 (--$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUserManager@D.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180178578 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??1?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A498 (--1-$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U-$default_delete@VEscalationEngine@Dia.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A4B8 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A53C (--1-$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U-$default_delete@VMetadataEngine@Diagnos.c)
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A55C (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A57C (--1-$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U-$default_delete@VScenarioObjectCac.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A59C (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18017CF54 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18017D4F8 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A051C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801AC6DC (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AFEB0 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18022A7B4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent(Microsoft::Diagnostics::LifetimeManager *this)
{
  size_t v2; // rax
  char *v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  char **v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 RegistryConfig; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rax
  bool v18; // bl
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rcx
  Microsoft::Diagnostics::ProxySourceRegistry **v28; // rax
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // edx
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // edx
  __int64 *v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // edx
  void (__fastcall ***v44)(_QWORD, __int64); // rbx
  __int64 *v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  __int64 *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  unsigned int v51; // edx
  __int64 *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  void *v55; // rax
  const char *v56; // r9
  bool v57; // [rsp+38h] [rbp-D0h] BYREF
  char v58; // [rsp+39h] [rbp-CFh] BYREF
  int v59; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v60; // [rsp+40h] [rbp-C8h] BYREF
  void (__fastcall ***v61)(_QWORD, __int64); // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::MetadataEngine *v62; // [rsp+50h] [rbp-B8h] BYREF
  void (__fastcall ***v63)(_QWORD, __int64); // [rsp+58h] [rbp-B0h] BYREF
  int v64; // [rsp+60h] [rbp-A8h] BYREF
  Concurrency::details::_RefCounter *v65; // [rsp+68h] [rbp-A0h] BYREF
  void (__fastcall ***v66)(_QWORD, __int64); // [rsp+70h] [rbp-98h] BYREF
  void (__fastcall ***v67)(_QWORD, __int64); // [rsp+78h] [rbp-90h] BYREF
  void *v68; // [rsp+80h] [rbp-88h] BYREF
  void (__fastcall ***v69)(_QWORD, __int64); // [rsp+88h] [rbp-80h] BYREF
  void (__fastcall ***v70)(_QWORD, __int64); // [rsp+90h] [rbp-78h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v71; // [rsp+98h] [rbp-70h] BYREF
  void (__fastcall ***v72)(_QWORD, __int64); // [rsp+A0h] [rbp-68h] BYREF
  void (__fastcall ***v73)(_QWORD, __int64); // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *v74; // [rsp+B0h] [rbp-58h] BYREF
  Microsoft::Diagnostics::EscalationEngine *v75; // [rsp+B8h] [rbp-50h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v76; // [rsp+C0h] [rbp-48h] BYREF
  void (__fastcall ***v77)(_QWORD, __int64); // [rsp+C8h] [rbp-40h] BYREF
  void (__fastcall ***v78)(_QWORD, __int64); // [rsp+D0h] [rbp-38h] BYREF
  __int128 v79; // [rsp+D8h] [rbp-30h]
  __m128i v80; // [rsp+E8h] [rbp-20h]
  __m128i v81; // [rsp+F8h] [rbp-10h]
  __int128 v82; // [rsp+108h] [rbp+0h]
  __int128 v83; // [rsp+118h] [rbp+10h]
  __m128i v84; // [rsp+128h] [rbp+20h] BYREF
  __m128i v85; // [rsp+138h] [rbp+30h] BYREF
  __m128i v86; // [rsp+148h] [rbp+40h] BYREF
  __m128i v87; // [rsp+158h] [rbp+50h] BYREF
  __m128i v88; // [rsp+168h] [rbp+60h] BYREF
  __m128i v89; // [rsp+178h] [rbp+70h] BYREF
  __m128i v90; // [rsp+188h] [rbp+80h] BYREF
  __m128i v91; // [rsp+198h] [rbp+90h] BYREF
  __m128i v92; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v93; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i v94; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v95; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v96; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v97; // [rsp+1F8h] [rbp+F0h] BYREF
  _OWORD v98[2]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v99[16]; // [rsp+228h] [rbp+120h] BYREF
  void *v100; // [rsp+238h] [rbp+130h] BYREF
  char *v101[4]; // [rsp+240h] [rbp+138h] BYREF
  char *v102[5]; // [rsp+260h] [rbp+158h] BYREF
  _BYTE v103[8]; // [rsp+288h] [rbp+180h] BYREF
  _QWORD v104[15]; // [rsp+290h] [rbp+188h] BYREF
  char *v105[28]; // [rsp+308h] [rbp+200h] BYREF
  char *v106[28]; // [rsp+3E8h] [rbp+2E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E0h] [rbp+3D8h]

  std::wstring::wstring(v101, (__m128i *)&off_1802DB2E0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v101, 1);
  v2 = std::wstring::rfind((char *)v101, 92, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v2 == -1LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      682LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL);
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      v6,
      683LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v79 = 0uLL;
  v84 = 0uLL;
  v3 = std::wstring::substr(v101, (char *)v102, 0LL, v2);
  v4 = *((_QWORD *)v3 + 2);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(char **)v3;
  v80.m128i_i64[0] = (__int64)v3;
  v80.m128i_i64[1] = v4;
  v85 = v80;
  v5 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v85, 1, &v84);
  v6 = retaddr;
  if ( v5 < 0 )
    goto LABEL_19;
  std::wstring::_Tidy_deallocate(v102);
  v7 = v101;
  if ( v101[3] >= (char *)8 )
    v7 = (char **)v101[0];
  v81.m128i_i64[0] = (__int64)v7;
  v81.m128i_i64[1] = (__int64)v101[2];
  v86 = *(__m128i *)&off_1802DB2D0;
  v87 = v81;
  Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder((__int64)v7, &v87, &v86);
  v88 = *(__m128i *)&off_1802DB2D0;
  v89 = *(__m128i *)&off_1802DB2E0;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v89, 0, &v88);
  v9 = retaddr;
  if ( v8 < 0 )
  {
LABEL_20:
    wil::details::in1diag3::Throw_Hr(
      v9,
      690LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v82 = 0uLL;
  v90 = 0uLL;
  v91 = *(__m128i *)&off_1802DB0D0;
  v10 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v91, 1, &v90);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      691LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10);
    JUMPOUT(0x18017E906LL);
  }
  v92 = *(__m128i *)&off_1802DB1C0;
  v11 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v92);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v11);
  v83 = 0uLL;
  v93 = 0uLL;
  v94 = *(__m128i *)&off_1802DB1C0;
  v12 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v94, 0, &v93);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v12);
  v95 = *(_OWORD *)&off_1802DB0E0;
  v96 = *(_OWORD *)&off_1802D3910;
  v59 = 0;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v105,
                     (unsigned int)&v59,
                     (unsigned int)&v96,
                     (unsigned int)&v95,
                     0);
  *((_BYTE *)this + 2136) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v105, v14, v15, v16);
  v97 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreValue;
  v98[0] = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreKey;
  LODWORD(v60) = 0;
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v106,
          (unsigned int)&v60,
          (unsigned int)v98,
          (unsigned int)&v97,
          0);
  v18 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v17) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v106, v19, v20, v21);
  if ( v18 )
  {
    v104[0] = off_1802D4380;
    v104[1] = this;
    v104[13] = v104;
    wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v65, &WNF_CONT_RESTORE_FROM_SNAPSHOT_COMPLETE);
    wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v103);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 268), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v65);
  }
  v22 = std::make_unique<Microsoft::Diagnostics::UserManager,,0>(&v66);
  v23 = *v22;
  *v22 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 247, v23);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v66);
  v57 = 0;
  v24 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(&v67, &v57);
  v25 = *v24;
  *v24 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 221, v25);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v67);
  v26 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v68);
  v27 = *v26;
  *v26 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 255, v27);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>(&v68);
  v28 = std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>((Microsoft::Diagnostics::ProxySourceRegistry **)&v70);
  v29 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v69,
          v28);
  v30 = *v29;
  *v29 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 243, v30);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v69);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v70);
  v58 = 0;
  v31 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
          &v71,
          &v58);
  v32 = *v31;
  *v31 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 239, v32);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    &v71,
    v33);
  v34 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v72);
  v35 = *v34;
  *v34 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 231, v35);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v72);
  v36 = std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(&v73);
  v37 = *v36;
  *v36 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 236, v37);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v73);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)this, &v64, 1);
  v38 = std::make_unique<Microsoft::Diagnostics::ScenarioCounterStorage,,0>(&v74);
  v39 = *v38;
  *v38 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 234, v39);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>::~unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>(
    &v74,
    v40);
  v41 = std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(&v75);
  v42 = *v41;
  *v41 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 232, v42);
  std::unique_ptr<Microsoft::Diagnostics::EscalationEngine>::~unique_ptr<Microsoft::Diagnostics::EscalationEngine>(
    &v75,
    v43);
  v44 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x58uLL);
  v61 = v44;
  memset_0(v44, 0, 0x58uLL);
  *v44 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::AgentScenarioObjectStorage::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v44 + 1));
  v61 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 257, (__int64)v44);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v61);
  v45 = std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(&v76);
  v46 = *v45;
  *v45 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 258, v46);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>::~unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>(
    &v76,
    v47);
  v48 = std::make_unique<Microsoft::Diagnostics::TraceManager,,0>(&v77);
  v49 = *v48;
  *v48 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 233, v49);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v77);
  v62 = (Microsoft::Diagnostics::MetadataEngine *)operator new(0x158uLL);
  v50 = Microsoft::Diagnostics::MetadataEngine::MetadataEngine(v62, 1);
  v62 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 235, v50);
  std::unique_ptr<Microsoft::Diagnostics::MetadataEngine>::~unique_ptr<Microsoft::Diagnostics::MetadataEngine>(
    &v62,
    v51);
  v52 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(&v78);
  v53 = *v52;
  *v52 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 251, v53);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v78);
  v63 = (void (__fastcall ***)(_QWORD, __int64))operator new(0xAC8uLL);
  v98[1] = *(_OWORD *)&Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionName;
  v54 = Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(v63);
  v63 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 252, v54);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v63);
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 252) + 24LL))(*((_QWORD *)this + 252), v99);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v100);
  v55 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 252) + 40LL))(*((_QWORD *)this + 252));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v55, 0x7530u) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v56);
    __debugbreak();
  }
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 251));
  std::wstring::_Tidy_deallocate(v101);
}
