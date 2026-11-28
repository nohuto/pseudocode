/*
 * XREFs of ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801867B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005DEB0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18006FC20 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18009EEDC (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800F9944 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18011C574 (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014AA00 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015C9F4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801773E8 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FC00 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FE08 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FE40 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x18017FE78 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FFFC (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801800C4 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801800FC (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180180134 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x18018016C (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180180340 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180180488 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801804E0 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 *     ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180180518 (--$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUserManager@D.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180180588 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??1?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180182468 (--1-$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U-$default_delete@VEnterpriseData@Diagnos.c)
 *     ??1?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180182488 (--1-$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U-$default_delete@VEscalationEngine@Dia.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801824A8 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018252C (--1-$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U-$default_delete@VMetadataEngine@Diagnos.c)
 *     ??1?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018254C (--1-$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U-$default_delete@VScenarioCounte.c)
 *     ??1?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018256C (--1-$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U-$default_delete@VScenarioObjectCac.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018258C (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180184DF4 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180185398 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801AE6FC (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B1ED0 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180229A84 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent(Microsoft::Diagnostics::LifetimeManager *this)
{
  size_t v2; // rax
  char *v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  _QWORD *v7; // rcx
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
  unsigned int v38; // edx
  __int64 *v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // edx
  __int64 *v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // edx
  void (__fastcall ***v45)(_QWORD, __int64); // rbx
  __int64 *v46; // rax
  __int64 v47; // rcx
  unsigned int v48; // edx
  __int64 *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned int v52; // edx
  __int64 *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  void *v56; // rax
  const char *v57; // r9
  bool v58; // [rsp+38h] [rbp-D0h] BYREF
  char v59; // [rsp+39h] [rbp-CFh] BYREF
  int v60; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v61; // [rsp+40h] [rbp-C8h] BYREF
  void (__fastcall ***v62)(_QWORD, __int64); // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::MetadataEngine *v63; // [rsp+50h] [rbp-B8h] BYREF
  void (__fastcall ***v64)(_QWORD, __int64); // [rsp+58h] [rbp-B0h] BYREF
  int v65; // [rsp+60h] [rbp-A8h] BYREF
  Concurrency::details::_RefCounter *v66; // [rsp+68h] [rbp-A0h] BYREF
  void (__fastcall ***v67)(_QWORD, __int64); // [rsp+70h] [rbp-98h] BYREF
  void (__fastcall ***v68)(_QWORD, __int64); // [rsp+78h] [rbp-90h] BYREF
  void *v69; // [rsp+80h] [rbp-88h] BYREF
  void (__fastcall ***v70)(_QWORD, __int64); // [rsp+88h] [rbp-80h] BYREF
  void (__fastcall ***v71)(_QWORD, __int64); // [rsp+90h] [rbp-78h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v72; // [rsp+98h] [rbp-70h] BYREF
  void (__fastcall ***v73)(_QWORD, __int64); // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v74; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *v75; // [rsp+B0h] [rbp-58h] BYREF
  Microsoft::Diagnostics::EscalationEngine *v76; // [rsp+B8h] [rbp-50h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v77; // [rsp+C0h] [rbp-48h] BYREF
  void (__fastcall ***v78)(_QWORD, __int64); // [rsp+C8h] [rbp-40h] BYREF
  void (__fastcall ***v79)(_QWORD, __int64); // [rsp+D0h] [rbp-38h] BYREF
  __int128 v80; // [rsp+D8h] [rbp-30h]
  __m128i v81; // [rsp+E8h] [rbp-20h]
  __m128i v82; // [rsp+F8h] [rbp-10h]
  __int128 v83; // [rsp+108h] [rbp+0h]
  __int128 v84; // [rsp+118h] [rbp+10h]
  __m128i v85; // [rsp+128h] [rbp+20h] BYREF
  __m128i v86; // [rsp+138h] [rbp+30h] BYREF
  __m128i v87; // [rsp+148h] [rbp+40h] BYREF
  __m128i v88; // [rsp+158h] [rbp+50h] BYREF
  __m128i v89; // [rsp+168h] [rbp+60h] BYREF
  __m128i v90; // [rsp+178h] [rbp+70h] BYREF
  __m128i v91; // [rsp+188h] [rbp+80h] BYREF
  __m128i v92; // [rsp+198h] [rbp+90h] BYREF
  __m128i v93; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v94; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i v95; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v96; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v97; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v98; // [rsp+1F8h] [rbp+F0h] BYREF
  _OWORD v99[2]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v100[16]; // [rsp+228h] [rbp+120h] BYREF
  void *v101; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v102[4]; // [rsp+240h] [rbp+138h] BYREF
  char v103[40]; // [rsp+260h] [rbp+158h] BYREF
  _BYTE v104[8]; // [rsp+288h] [rbp+180h] BYREF
  _QWORD v105[15]; // [rsp+290h] [rbp+188h] BYREF
  wil::details *v106[28]; // [rsp+308h] [rbp+200h] BYREF
  wil::details *v107[28]; // [rsp+3E8h] [rbp+2E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E0h] [rbp+3D8h]

  std::wstring::wstring(v102, (__m128i *)&off_1802D9380);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v102, 1);
  v2 = std::wstring::rfind((char *)v102, 92, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v2 == -1LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      651LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL);
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      v6,
      652LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v80 = 0uLL;
  v85 = 0uLL;
  v3 = std::wstring::substr(v102, v103, 0LL, v2);
  v4 = *((_QWORD *)v3 + 2);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(char **)v3;
  v81.m128i_i64[0] = (__int64)v3;
  v81.m128i_i64[1] = v4;
  v86 = v81;
  v5 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v86, 1, &v85);
  v6 = retaddr;
  if ( v5 < 0 )
    goto LABEL_19;
  std::wstring::_Tidy_deallocate((__int64)v103);
  v7 = v102;
  if ( v102[3] >= 8uLL )
    v7 = (_QWORD *)v102[0];
  v82.m128i_i64[0] = (__int64)v7;
  v82.m128i_i64[1] = v102[2];
  v87 = *(__m128i *)&off_1802D9370;
  v88 = v82;
  Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder((__int64)v7, &v88, &v87);
  v89 = *(__m128i *)&off_1802D9370;
  v90 = *(__m128i *)&off_1802D9380;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v90, 0, &v89);
  v9 = retaddr;
  if ( v8 < 0 )
  {
LABEL_20:
    wil::details::in1diag3::Throw_Hr(
      v9,
      659LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v83 = 0uLL;
  v91 = 0uLL;
  v92 = *(__m128i *)&off_1802D9170;
  v10 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v92, 1, &v91);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      660LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10);
    JUMPOUT(0x1801867A6LL);
  }
  v93 = *(__m128i *)&off_1802D9260;
  v11 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v93);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x297,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v11);
  v84 = 0uLL;
  v94 = 0uLL;
  v95 = *(__m128i *)&off_1802D9260;
  v12 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v95, 0, &v94);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x298,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v12);
  v96 = *(_OWORD *)&off_1802D9180;
  v97 = *(_OWORD *)&off_1802D1AE0;
  v60 = 0;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v106,
                     (unsigned int)&v60,
                     (unsigned int)&v97,
                     (unsigned int)&v96,
                     0);
  *((_BYTE *)this + 2040) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v106, v14, v15, v16);
  v98 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreValue;
  v99[0] = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreKey;
  LODWORD(v61) = 0;
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v107,
          (unsigned int)&v61,
          (unsigned int)v99,
          (unsigned int)&v98,
          0);
  v18 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v17) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v107, v19, v20, v21);
  if ( v18 )
  {
    v105[0] = off_1802D2570;
    v105[1] = this;
    v105[13] = v105;
    wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v66, &WNF_CONT_RESTORE_FROM_SNAPSHOT_COMPLETE);
    wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v104);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 256), 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v66);
  }
  v22 = std::make_unique<Microsoft::Diagnostics::UserManager,,0>(&v67);
  v23 = *v22;
  *v22 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 235, v23);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v67);
  v58 = 0;
  v24 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(&v68, &v58);
  v25 = *v24;
  *v24 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 209, v25);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v68);
  v26 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v69);
  v27 = *v26;
  *v26 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 243, v27);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>(&v69);
  v28 = std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>((Microsoft::Diagnostics::ProxySourceRegistry **)&v71);
  v29 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v70,
          v28);
  v30 = *v29;
  *v29 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 231, v30);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v70);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v71);
  v59 = 0;
  v31 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
          &v72,
          &v59);
  v32 = *v31;
  *v31 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 227, v32);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    &v72,
    v33);
  v34 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v73);
  v35 = *v34;
  *v34 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 219, v35);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v73);
  v36 = std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(&v74);
  v37 = *v36;
  *v36 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 224, v37);
  std::unique_ptr<Microsoft::Diagnostics::EnterpriseData>::~unique_ptr<Microsoft::Diagnostics::EnterpriseData>(
    &v74,
    v38);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)this, &v65, 1);
  v39 = std::make_unique<Microsoft::Diagnostics::ScenarioCounterStorage,,0>(&v75);
  v40 = *v39;
  *v39 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 222, v40);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>::~unique_ptr<Microsoft::Diagnostics::ScenarioCounterStorage>(
    &v75,
    v41);
  v42 = std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(&v76);
  v43 = *v42;
  *v42 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 220, v43);
  std::unique_ptr<Microsoft::Diagnostics::EscalationEngine>::~unique_ptr<Microsoft::Diagnostics::EscalationEngine>(
    &v76,
    v44);
  v45 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x58uLL);
  v62 = v45;
  memset_0(v45, 0, 0x58uLL);
  *v45 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::AgentScenarioObjectStorage::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v45 + 1));
  v62 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 245, (__int64)v45);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v62);
  v46 = std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(&v77);
  v47 = *v46;
  *v46 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 246, v47);
  std::unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>::~unique_ptr<Microsoft::Diagnostics::ScenarioObjectCache>(
    &v77,
    v48);
  v49 = std::make_unique<Microsoft::Diagnostics::TraceManager,,0>(&v78);
  v50 = *v49;
  *v49 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 221, v50);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v78);
  v63 = (Microsoft::Diagnostics::MetadataEngine *)operator new(0x158uLL);
  v51 = Microsoft::Diagnostics::MetadataEngine::MetadataEngine(v63, 1);
  v63 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 223, v51);
  std::unique_ptr<Microsoft::Diagnostics::MetadataEngine>::~unique_ptr<Microsoft::Diagnostics::MetadataEngine>(
    &v63,
    v52);
  v53 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(&v79);
  v54 = *v53;
  *v53 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 239, v54);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v79);
  v64 = (void (__fastcall ***)(_QWORD, __int64))operator new(0xAC8uLL);
  v99[1] = *(_OWORD *)&Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionName;
  v55 = Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(v64);
  v64 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 240, v55);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v64);
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 240) + 24LL))(*((_QWORD *)this + 240), v100);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v101);
  v56 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 240) + 40LL))(*((_QWORD *)this + 240));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v56, 0x7530u) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2D1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v57);
    __debugbreak();
  }
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 239));
  std::wstring::_Tidy_deallocate((__int64)v102);
}
