/*
 * XREFs of ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008369C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004D54 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_10acd494b564af42f7184a7ee93172b1__void_ @ 0x180014D30 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_10acd494b564af42f7184a.c)
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180014D50 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 *     ??1?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180014DD8 (--1-$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U-$default_delete@VEnterpriseData@Diagnos.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180014E4C (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18003AC9C (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043C30 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180045AD8 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180047458 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047A18 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180056880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A0BC (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A358 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x18007A3B8 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A594 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A68C (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A74C (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A7AC (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x18007A80C (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N$0A@@std@@YA-AV-$unique_ptr@VSettingsMa.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007AA54 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18007ABE8 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007AC64 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 *     ??$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUserManager@Diagnostics@Microsoft@@U?$default_delete@VUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007ACC4 (--$make_unique@VUserManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUserManager@D.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18007AD84 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007ECC8 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007ED20 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007F05C (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007F0C8 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180081874 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800BF740 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C4B00 (-StartTransportThreadAndConnect@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1801BDED8 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeAgent(Microsoft::Diagnostics::LifetimeManager *this)
{
  WCHAR *v2; // rcx
  unsigned __int64 v3; // rbx
  WCHAR *v4; // rdx
  int Directory; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 RegistryConfig; // rax
  __int64 v14; // rax
  bool v15; // bl
  __int64 v16; // rcx
  bool v17; // bl
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rcx
  Microsoft::Diagnostics::ProxySourceRegistry **v24; // rax
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // rcx
  __int64 *v33; // rax
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rcx
  char *v37; // rbx
  __int64 *v38; // rax
  __int64 v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // rax
  __int64 v43; // rcx
  void *v44; // rax
  const char *v45; // r9
  bool v46; // [rsp+38h] [rbp-D0h] BYREF
  char v47; // [rsp+39h] [rbp-CFh] BYREF
  int v48; // [rsp+3Ch] [rbp-CCh] BYREF
  int v49; // [rsp+40h] [rbp-C8h] BYREF
  int v50; // [rsp+44h] [rbp-C4h] BYREF
  Microsoft::Diagnostics::MetadataEngine *v51; // [rsp+48h] [rbp-C0h]
  __int64 v52; // [rsp+50h] [rbp-B8h] BYREF
  Concurrency::details::_RefCounter *v53; // [rsp+58h] [rbp-B0h] BYREF
  void (__fastcall ***v54)(_QWORD, __int64); // [rsp+60h] [rbp-A8h] BYREF
  void (__fastcall ***v55)(_QWORD, __int64); // [rsp+68h] [rbp-A0h] BYREF
  void *v56; // [rsp+70h] [rbp-98h] BYREF
  void (__fastcall ***v57)(_QWORD, __int64); // [rsp+78h] [rbp-90h] BYREF
  Microsoft::Diagnostics::ProxySourceRegistry *v58; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v59; // [rsp+88h] [rbp-80h] BYREF
  void (__fastcall ***v60)(_QWORD, __int64); // [rsp+90h] [rbp-78h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v61; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::Diagnostics::ScenarioCounterStorage *v62; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::Diagnostics::EscalationEngine *v63; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v64; // [rsp+B0h] [rbp-58h] BYREF
  void (__fastcall ***v65)(_QWORD, __int64); // [rsp+B8h] [rbp-50h] BYREF
  void (__fastcall ***v66)(_QWORD, __int64); // [rsp+C0h] [rbp-48h] BYREF
  __int128 v67; // [rsp+C8h] [rbp-40h]
  __int128 v68; // [rsp+D8h] [rbp-30h]
  __int128 v69; // [rsp+E8h] [rbp-20h]
  __int64 v70; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v71; // [rsp+100h] [rbp-8h]
  __int128 v72; // [rsp+108h] [rbp+0h] BYREF
  __int128 v73; // [rsp+118h] [rbp+10h] BYREF
  __int128 v74; // [rsp+128h] [rbp+20h] BYREF
  __int128 v75; // [rsp+138h] [rbp+30h] BYREF
  __int128 v76; // [rsp+148h] [rbp+40h] BYREF
  __int128 v77; // [rsp+158h] [rbp+50h] BYREF
  __int128 v78; // [rsp+168h] [rbp+60h] BYREF
  __int128 v79; // [rsp+178h] [rbp+70h] BYREF
  __int128 v80; // [rsp+188h] [rbp+80h] BYREF
  __int128 v81; // [rsp+198h] [rbp+90h] BYREF
  __int128 v82; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v83; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v84; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v85; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v86; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v87; // [rsp+1F8h] [rbp+F0h] BYREF
  _OWORD v88[2]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v89[16]; // [rsp+228h] [rbp+120h] BYREF
  HANDLE hObject; // [rsp+238h] [rbp+130h]
  __int64 v91; // [rsp+240h] [rbp+138h] BYREF
  __int64 v92; // [rsp+250h] [rbp+148h] BYREF
  WCHAR v93[8]; // [rsp+260h] [rbp+158h] BYREF
  unsigned __int64 v94; // [rsp+270h] [rbp+168h]
  unsigned __int64 v95; // [rsp+278h] [rbp+170h]
  _QWORD v96[5]; // [rsp+280h] [rbp+178h] BYREF
  _QWORD v97[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v98[224]; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v99[224]; // [rsp+408h] [rbp+300h] BYREF
  _BYTE v100[224]; // [rsp+4E8h] [rbp+3E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F0h] [rbp+4E8h]

  v70 = -2LL;
  std::wstring::wstring((__int64)v93, (const void **)&off_1802955C8);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v93, 1);
  v2 = v93;
  if ( v95 >= 8 )
    v2 = *(WCHAR **)v93;
  v3 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v2, v94, 0xFFFFFFFFFFFFFFFFuLL, 92);
  if ( v3 == -1LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      634LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL);
LABEL_49:
    wil::details::in1diag3::Throw_Hr(
      v6,
      635LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)Directory);
LABEL_50:
    wil::details::in1diag3::Throw_Hr(
      v9,
      642LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v69 = 0uLL;
  v72 = 0uLL;
  v96[2] = 0LL;
  v96[3] = 7LL;
  LOWORD(v96[0]) = 0;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset((__int64)v93, 0LL);
  v71 = v94;
  if ( v94 < v3 )
    v3 = v94;
  v4 = v93;
  if ( v95 >= 8 )
    v4 = *(WCHAR **)v93;
  std::wstring::assign((char *)v96, v4, v3);
  v73 = *(_OWORD *)std::wstring::operator std::wstring_view(v96, &v91);
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v73, 1, (__int64)&v72);
  v6 = retaddr;
  if ( Directory < 0 )
    goto LABEL_49;
  std::wstring::_Tidy_deallocate((__int64)v96);
  v74 = *(_OWORD *)&off_180296BF8;
  v75 = *(_OWORD *)std::wstring::operator std::wstring_view(v93, &v92);
  Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder(v7, (__int64 *)&v75, &v74);
  v76 = *(_OWORD *)&off_180296BF8;
  v77 = *(_OWORD *)&off_1802955C8;
  v8 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v77, 0, (__int64)&v76);
  v9 = retaddr;
  if ( v8 < 0 )
    goto LABEL_50;
  v67 = 0uLL;
  v78 = 0uLL;
  v79 = *(_OWORD *)&off_180296A38;
  v10 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v79, 1, (__int64)&v78);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      643LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v80 = *(_OWORD *)&off_180296B08;
  v11 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((const void **)&v80);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      646LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v11);
  v68 = 0uLL;
  v81 = 0uLL;
  v82 = *(_OWORD *)&off_180296B08;
  v12 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v82, 0, (__int64)&v81);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      647LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v12);
  v48 = 0;
  v83 = *(_OWORD *)&off_180296A08;
  v84 = *(_OWORD *)&off_1802955F8;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v98,
                     (unsigned int)&v48,
                     (unsigned int)&v84,
                     (unsigned int)&v83,
                     0);
  *((_BYTE *)this + 1952) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v98);
  v49 = 0;
  v85 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreValue;
  v86 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_waitForRestoreKey;
  v14 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v99,
          (unsigned int)&v49,
          (unsigned int)&v86,
          (unsigned int)&v85,
          0);
  v15 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v14) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v99);
  if ( v15 )
  {
    wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_10acd494b564af42f7184a7ee93172b1__void_(
      v97,
      (__int64)this);
    wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v53, &WNF_CONT_RESTORE_FROM_SNAPSHOT_COMPLETE);
    wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v97);
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 245), 0xFFFFFFFF);
    if ( v53 )
      Concurrency::details::_RefCounter::_Destroy(v53);
  }
  v50 = 0;
  v87 = *(_OWORD *)&off_1802969E8;
  v88[0] = *(_OWORD *)&off_1802955F8;
  v16 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v100,
          (unsigned int)&v50,
          (unsigned int)v88,
          (unsigned int)&v87,
          0);
  v17 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v16) == 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v100);
  if ( !v17 )
  {
    v18 = std::make_unique<Microsoft::Diagnostics::UserManager,,0>(&v54);
    v19 = *v18;
    *v18 = 0LL;
    _InterlockedExchange64((volatile __int64 *)this + 224, v19);
    if ( v54 )
      (**v54)(v54, 1LL);
  }
  v46 = 0;
  v20 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,0>(&v55, &v46);
  v21 = *v20;
  *v20 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 198, v21);
  if ( v55 )
    (**v55)(v55, 1LL);
  v22 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v56);
  v23 = *v22;
  *v22 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 232, v23);
  if ( v56 )
    operator delete(v56);
  v24 = std::make_unique<Microsoft::Diagnostics::ProxySourceRegistry,,0>(&v58);
  v25 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v57,
          v24);
  v26 = *v25;
  *v25 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 220, v26);
  if ( v57 )
    (**v57)(v57, 1LL);
  if ( v58 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::ProxySourceRegistry *, __int64))v58)(v58, 1LL);
  v47 = 0;
  v27 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wchar_t const (&)[6],std::bitset<9> const &,0>(
          &v59,
          &v47);
  v28 = *v27;
  *v27 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 216, v28);
  if ( v59 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v59);
  v29 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v60);
  v30 = *v29;
  *v29 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 208, v30);
  if ( v60 )
    (**v60)(v60, 1LL);
  v31 = std::make_unique<Microsoft::Diagnostics::EnterpriseData,,0>(&v61);
  v32 = *v31;
  *v31 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 213, v32);
  std::unique_ptr<Microsoft::Diagnostics::EnterpriseData>::~unique_ptr<Microsoft::Diagnostics::EnterpriseData>(&v61);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)this, &v52, 1);
  v33 = std::make_unique<Microsoft::Diagnostics::ScenarioCounterStorage,,0>(&v62);
  v34 = *v33;
  *v33 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 211, v34);
  if ( v62 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v62);
  v35 = std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(&v63);
  v36 = *v35;
  *v35 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 209, v36);
  if ( v63 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v63);
  v37 = (char *)operator new(0x58uLL);
  v51 = (Microsoft::Diagnostics::MetadataEngine *)v37;
  memset_0(v37, 0, 0x58uLL);
  *(_QWORD *)v37 = &Microsoft::Diagnostics::AgentScenarioObjectStorage::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v37 + 8));
  _InterlockedExchange64((volatile __int64 *)this + 234, (__int64)v37);
  v38 = std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(&v64);
  v39 = *v38;
  *v38 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 235, v39);
  if ( v64 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v64);
  v40 = std::make_unique<Microsoft::Diagnostics::TraceManager,,0>(&v65);
  v41 = *v40;
  *v40 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 210, v41);
  if ( v65 )
    (**v65)(v65, 1LL);
  v51 = (Microsoft::Diagnostics::MetadataEngine *)operator new(0x158uLL);
  _InterlockedExchange64((volatile __int64 *)this + 212, Microsoft::Diagnostics::MetadataEngine::MetadataEngine(v51, 1));
  v42 = std::make_unique<Microsoft::Diagnostics::Agent,,0>(&v66);
  v43 = *v42;
  *v42 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 228, v43);
  if ( v66 )
    (**v66)(v66, 1LL);
  v51 = (Microsoft::Diagnostics::MetadataEngine *)operator new(0xAB0uLL);
  v88[1] = *(_OWORD *)&Microsoft::Diagnostics::AgentETWConsumer::k_agentRealtimeSessionName;
  _InterlockedExchange64(
    (volatile __int64 *)this + 229,
    Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(v51));
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 229) + 24LL))(*((_QWORD *)this + 229), v89);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v44 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 229) + 40LL))(*((_QWORD *)this + 229));
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v44, 0x7530u) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      711LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v45);
    __debugbreak();
  }
  Microsoft::Diagnostics::Agent::StartTransportThreadAndConnect(*((Microsoft::Diagnostics::Agent **)this + 228));
  std::wstring::_Tidy_deallocate((__int64)v93);
}
