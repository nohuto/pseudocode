/*
 * XREFs of ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040730
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180040340 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180098F74 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800BC524 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B5E78 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802261AC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001E80 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180034500 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003EF54 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003EF54.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003EFD4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180041960 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180042050 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1800428F4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180044BDC (--$-RV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x180057234 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086480 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180087880 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800FF5C0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18010B970 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string_view@_WU-$.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180116C58 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::reset @ 0x18011AA08 (wil--details--lambda_call__lambda_42a481d956053159631cbc99a61ba90c___--reset.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18011C9B4 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180126E30 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_180126E30.c)
 *     ?IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D2D4 (-IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
        Microsoft::Diagnostics::AsimovEventSerializer *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  Microsoft::Diagnostics::LatencyData *v3; // rsi
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rdi
  Microsoft::Diagnostics::AsimovEventSerializer *v6; // r13
  __int64 v7; // rax
  _QWORD *v8; // rax
  _OWORD *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  const struct Microsoft::Diagnostics::IScenarioDef *v12; // rcx
  _QWORD *v13; // r14
  std::_Mutex_base *v14; // r12
  __int64 v15; // rcx
  Microsoft::Diagnostics::LatencyData *v16; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  char v19; // al
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rcx
  double v22; // xmm6_8
  __int64 v23; // rcx
  double v24; // xmm0_8
  double v25; // xmm6_8
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rdx
  _QWORD *v32; // rax
  void *v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 *v38; // rax
  _QWORD *v39; // rax
  char v40; // r12
  unsigned __int64 v41; // xmm0_8
  void *v42; // r14
  _QWORD *GuidString; // rax
  __int64 v44; // rcx
  __int64 v45; // rbx
  int v47; // r9d
  wil::details::in1diag3 *v48; // rcx
  __int64 v49; // rbx
  int v50; // eax
  __int64 v51; // rbx
  unsigned int v52; // edi
  __int64 v53; // rbx
  _QWORD *v54; // rax
  _OWORD *v55; // rax
  unsigned __int64 v56; // r10
  wchar_t **v57; // rax
  std::_Mutex_base *v58; // rbx
  __int64 v59; // r13
  __int64 v60; // rcx
  void **v61; // rax
  __int64 v62; // rbx
  int v63; // eax
  const struct std::nothrow_t *v64; // rdx
  void *v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rbx
  char **v68; // rax
  _FILETIME v69; // rcx
  unsigned __int64 v70; // rdx
  __int64 *v71; // r10
  int v72; // eax
  int v73; // eax
  _QWORD *v74; // r9
  unsigned __int64 v75; // rcx
  unsigned __int16 *v76; // rax
  char *v77; // r9
  unsigned __int16 v78; // dx
  const struct std::nothrow_t *v79; // rdx
  void *v80; // rcx
  _QWORD *v81; // rax
  unsigned __int64 v82; // rcx
  __int64 v83; // r11
  unsigned __int16 v84; // dx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // rbx
  _QWORD *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rbx
  char v95; // al
  unsigned __int64 v96; // rax
  unsigned __int64 i; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rax
  ULONGLONG v101; // rbx
  unsigned int UserDataCount; // [rsp+20h] [rbp-388h]
  char v103[8]; // [rsp+50h] [rbp-358h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v104; // [rsp+58h] [rbp-350h] BYREF
  char v105; // [rsp+60h] [rbp-348h]
  char v106; // [rsp+61h] [rbp-347h]
  unsigned __int8 v107; // [rsp+62h] [rbp-346h]
  char v108; // [rsp+63h] [rbp-345h]
  char v109; // [rsp+64h] [rbp-344h]
  ULONGLONG v110; // [rsp+68h] [rbp-340h] BYREF
  ULONGLONG v111; // [rsp+70h] [rbp-338h] BYREF
  ULONGLONG v112[2]; // [rsp+78h] [rbp-330h] BYREF
  char v113; // [rsp+88h] [rbp-320h]
  __int128 v114; // [rsp+90h] [rbp-318h]
  void *Src[2]; // [rsp+A0h] [rbp-308h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+B0h] [rbp-2F8h] BYREF
  ULONGLONG v117; // [rsp+B8h] [rbp-2F0h] BYREF
  ULONGLONG v118; // [rsp+C0h] [rbp-2E8h] BYREF
  ULONGLONG v119; // [rsp+C8h] [rbp-2E0h] BYREF
  __int64 v120; // [rsp+D0h] [rbp-2D8h] BYREF
  __int64 v121; // [rsp+D8h] [rbp-2D0h] BYREF
  _Mtx_t v122; // [rsp+E0h] [rbp-2C8h] BYREF
  char v123; // [rsp+E8h] [rbp-2C0h]
  LARGE_INTEGER PerformanceCount; // [rsp+F0h] [rbp-2B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F8h] [rbp-2B0h] BYREF
  _QWORD v126[2]; // [rsp+110h] [rbp-298h] BYREF
  Microsoft::Diagnostics::LatencyData *v127; // [rsp+120h] [rbp-288h] BYREF
  __int16 v128; // [rsp+128h] [rbp-280h]
  __m128i v129; // [rsp+130h] [rbp-278h]
  __int64 v130; // [rsp+140h] [rbp-268h]
  char v131; // [rsp+148h] [rbp-260h]
  __int64 v132; // [rsp+150h] [rbp-258h]
  char v133; // [rsp+158h] [rbp-250h]
  _QWORD v134[2]; // [rsp+160h] [rbp-248h] BYREF
  _QWORD v135[2]; // [rsp+170h] [rbp-238h] BYREF
  __int128 v136; // [rsp+180h] [rbp-228h]
  __int64 v137; // [rsp+190h] [rbp-218h]
  char v138; // [rsp+198h] [rbp-210h]
  void *v139; // [rsp+1A0h] [rbp-208h]
  __int64 v140; // [rsp+1A8h] [rbp-200h]
  unsigned __int64 v141; // [rsp+1B0h] [rbp-1F8h]
  _QWORD *v142; // [rsp+1B8h] [rbp-1F0h]
  unsigned __int64 v143; // [rsp+1C0h] [rbp-1E8h]
  __int64 v144; // [rsp+1C8h] [rbp-1E0h]
  _QWORD *v145; // [rsp+1D0h] [rbp-1D8h]
  _QWORD *v146; // [rsp+1D8h] [rbp-1D0h]
  unsigned __int64 v147; // [rsp+1E0h] [rbp-1C8h]
  __int64 v148; // [rsp+1E8h] [rbp-1C0h]
  unsigned __int64 v149; // [rsp+1F0h] [rbp-1B8h]
  unsigned __int64 v150; // [rsp+1F8h] [rbp-1B0h]
  unsigned __int64 v151; // [rsp+200h] [rbp-1A8h]
  __int64 v152; // [rsp+208h] [rbp-1A0h]
  __int64 v153; // [rsp+210h] [rbp-198h]
  __int64 v154; // [rsp+218h] [rbp-190h]
  __int64 v155; // [rsp+220h] [rbp-188h]
  __int64 v156; // [rsp+228h] [rbp-180h]
  __int64 v157; // [rsp+230h] [rbp-178h]
  __int64 v158; // [rsp+238h] [rbp-170h]
  __int64 v159; // [rsp+240h] [rbp-168h]
  __int64 v160; // [rsp+248h] [rbp-160h]
  __m128i v161; // [rsp+250h] [rbp-158h] BYREF
  __int128 v162; // [rsp+260h] [rbp-148h] BYREF
  __int128 v163; // [rsp+270h] [rbp-138h] BYREF
  __int128 v164; // [rsp+280h] [rbp-128h] BYREF
  _QWORD *v165; // [rsp+290h] [rbp-118h]
  unsigned __int64 v166; // [rsp+298h] [rbp-110h]
  _QWORD *v167; // [rsp+2A0h] [rbp-108h]
  unsigned __int64 v168; // [rsp+2A8h] [rbp-100h]
  void *v169[2]; // [rsp+2B0h] [rbp-F8h] BYREF
  unsigned __int64 v170; // [rsp+2C0h] [rbp-E8h]
  unsigned __int64 v171; // [rsp+2C8h] [rbp-E0h]
  _QWORD v172[2]; // [rsp+2D0h] [rbp-D8h] BYREF
  unsigned __int64 v173; // [rsp+2E0h] [rbp-C8h]
  unsigned __int64 v174; // [rsp+2E8h] [rbp-C0h]
  char *v175[4]; // [rsp+2F0h] [rbp-B8h] BYREF
  char *v176[4]; // [rsp+310h] [rbp-98h] BYREF
  void *UserData; // [rsp+330h] [rbp-78h] BYREF
  int v178; // [rsp+338h] [rbp-70h]
  int v179; // [rsp+33Ch] [rbp-6Ch]
  void *v180; // [rsp+340h] [rbp-68h]
  int v181; // [rsp+348h] [rbp-60h]
  int v182; // [rsp+34Ch] [rbp-5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  v5 = (unsigned __int64)a2;
  v6 = this;
  v111 = (ULONGLONG)this;
  v104 = a3;
  v112[1] = (ULONGLONG)&v104;
  v113 = 1;
  v7 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( *(_QWORD *)v7 == __PAIR64__(
                          *(unsigned int *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2,
                          832560233)
    && *(_DWORD *)(v7 + 8) == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
    && *(_DWORD *)(v7 + 12) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
  {
LABEL_94:
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037D248 & 1) != 0 )
      goto LABEL_154;
    goto LABEL_96;
  }
  if ( (*(_BYTE *)(v5 + 573) & 0x20) != 0 )
  {
    v113 = 0;
    if ( !v104 )
    {
      v45 = (__int64)*(&xmmword_180385AB0 + 1);
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      *(_QWORD *)(v45 + 232) = UnbiasedTime / 0x2710;
    }
    return 0LL;
  }
  v8 = (_QWORD *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v7);
  v11 = *v8 - *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1;
  if ( *v8 == *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1 )
    v11 = v8[1] - *(_QWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4;
  if ( !v11 )
  {
    v113 = 0;
    if ( !v104 )
    {
      v67 = (__int64)*(&xmmword_180385AB0 + 1);
      v117 = 0LL;
      QueryUnbiasedInterruptTime(&v117);
      *(_QWORD *)(v67 + 232) = v117 / 0x2710;
    }
    return 0LL;
  }
  v12 = v104;
  if ( v104 )
  {
    v55 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v104 + 72LL))(v104);
    v12 = (const struct Microsoft::Diagnostics::IScenarioDef *)(v5 + 704);
    v9 = *(_OWORD **)(v5 + 712);
    if ( *(_OWORD **)(v5 + 720) == v9 )
      goto LABEL_74;
    *v9 = *v55;
    *(_QWORD *)(v5 + 712) += 16LL;
  }
  while ( 1 )
  {
    v13 = (_QWORD *)xmmword_180385AC0;
    if ( *(_BYTE *)(v5 + 268) )
      break;
    do
    {
      _o_terminate(v12, v9, v10);
      do
      {
        _o_terminate(v36, v35, v37);
LABEL_63:
        _o_terminate(v28, v31, v29);
LABEL_64:
        v54 = (_QWORD *)((*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 48LL))(v5) + 16);
        v36 = v54[2];
        if ( v54[3] >= 8uLL )
          v54 = (_QWORD *)*v54;
        v134[0] = v54;
        v134[1] = v36;
        v39 = v134;
LABEL_39:
        ;
      }
      while ( !*(_BYTE *)(v5 + 273) );
      v40 = *(_BYTE *)(v5 + 274);
      v108 = v40;
      v170 = 0LL;
      v171 = 7LL;
      LOWORD(v169[0]) = 0;
      *(_OWORD *)Src = *(_OWORD *)v39;
      v41 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
      if ( v41 > 7 )
      {
        v152 = 0x7FFFFFFFFFFFFFFFLL;
        v153 = 8LL;
        v59 = 0x7FFFFFFFFFFFFFFELL;
        v154 = 0x7FFFFFFFFFFFFFFELL;
        v140 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v41 > 0x7FFFFFFFFFFFFFFELL )
          goto LABEL_190;
        v155 = 0x7FFFFFFFFFFFFFFFLL;
        v156 = 8LL;
        v157 = 0x7FFFFFFFFFFFFFFELL;
        v158 = 0x7FFFFFFFFFFFFFFFLL;
        v159 = v41 | 7;
        if ( (v41 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          v160 = 10LL;
          v59 = v41 | 7;
          if ( (v41 | 7) < 0xA )
            v59 = 10LL;
        }
        v60 = 2 * (v59 + 1);
        if ( (unsigned __int64)(v59 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          v60 = -1LL;
        v42 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v60);
        v139 = v42;
        v170 = v41;
        v171 = v59;
        memcpy_0(v42, Src[0], 2 * v41);
        *((_WORD *)v42 + v41) = 0;
        v169[0] = v42;
        v6 = (Microsoft::Diagnostics::AsimovEventSerializer *)v112[0];
      }
      else
      {
        v170 = v41;
        memmove_0(v169, Src[0], 2 * v41);
        *((_WORD *)v169 + v41) = 0;
        v42 = v169[0];
      }
      v61 = v169;
      if ( v171 >= 8 )
        v61 = (void **)v42;
      *(_QWORD *)&v136 = v61;
      *((_QWORD *)&v136 + 1) = v170;
      v62 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 16LL))(v5);
      v63 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 56LL))(v5);
      v164 = v136;
      Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        v111,
        (unsigned int)v172,
        v5,
        v63,
        v62,
        (__int64)&v164,
        v40,
        v4,
        (__int64)v3);
      if ( v171 >= 8 )
      {
        v64 = (const struct std::nothrow_t *)(2 * v171 + 2);
        v65 = v169[0];
        if ( (unsigned __int64)v64 >= 0x1000 )
        {
          v64 = (const struct std::nothrow_t *)(2 * v171 + 41);
          v65 = (void *)*((_QWORD *)v169[0] - 1);
          if ( (unsigned __int64)((char *)v169[0] - (char *)v65 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v65, v64);
            goto LABEL_94;
          }
        }
        operator delete(v65, v64);
      }
      v3 = 0LL;
      v170 = 0LL;
      v171 = 7LL;
      LOWORD(v169[0]) = 0;
      if ( v174 >= 0x10 )
      {
        v79 = (const struct std::nothrow_t *)(v174 + 1);
        v80 = (void *)v172[0];
        if ( v174 + 1 >= 0x1000 )
        {
          v79 = (const struct std::nothrow_t *)(v174 + 40);
          v80 = *(void **)(v172[0] - 8LL);
          if ( (unsigned __int64)(v172[0] - (_QWORD)v80 - 8LL) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v80, v79);
LABEL_159:
            wil::details::in1diag3::Throw_Hr(
              v48,
              (void *)0x596,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
              (const char *)0x8007007BLL,
              UserDataCount);
            while ( (qword_18037D250 & 1) == qword_18037D250 )
            {
              if ( *(_BYTE *)(v5 + 268) )
              {
                v106 = *(_BYTE *)(v5 + 269);
                v103[0] = v106;
                v88 = *(_QWORD *)(v5 + 368);
                if ( *(_QWORD *)(v5 + 376) >= 8uLL )
                  v3 = *(Microsoft::Diagnostics::LatencyData **)v3;
                v127 = v3;
                v128 = 2 * v88;
                v89 = *(_QWORD *)((*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 48LL))(v5) + 32);
                v90 = (_QWORD *)((*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 48LL))(v5) + 16);
                if ( v90[3] >= 8uLL )
                  v90 = (_QWORD *)*v90;
                Src[0] = v90;
                LOWORD(Src[1]) = 2 * v89;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
                  v91,
                  (int)&unk_180321CC6,
                  v92,
                  v93,
                  (__int64 *)Src,
                  (__int64 *)&v127,
                  (__int64)v103);
                break;
              }
              _o_terminate(v86, v85, v87);
              __debugbreak();
LABEL_171:
              if ( *(_DWORD *)&CallbackContext <= 4u || (qword_18037D248 & 1) == 0 )
                break;
            }
            v113 = 0;
            if ( !v104 )
            {
              v94 = (__int64)*(&xmmword_180385AB0 + 1);
              v118 = 0LL;
              QueryUnbiasedInterruptTime(&v118);
              *(_QWORD *)(v94 + 232) = v118 / 0x2710;
            }
            return 0LL;
          }
        }
        operator delete(v80, v79);
      }
      v173 = 0LL;
      v174 = 15LL;
      LOBYTE(v172[0]) = 0;
      if ( v123 )
      {
        v72 = _Mtx_unlock(v122);
        if ( v72 )
        {
          std::_Throw_C_error(v72);
LABEL_153:
          std::_Throw_C_error(v73);
LABEL_154:
          if ( (qword_18037D250 & 1) == qword_18037D250 )
          {
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 4;
            EventDescriptor.Keyword = 1LL;
            UserData = off_18037D240;
            v178 = *(unsigned __int16 *)off_18037D240;
            v179 = 2;
            v180 = &unk_180321D29;
            v181 = 47;
            v182 = 1;
            LODWORD(v110) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
LABEL_96:
          v113 = 0;
          if ( !v104 )
          {
            v66 = (__int64)*(&xmmword_180385AB0 + 1);
            v110 = 0LL;
            QueryUnbiasedInterruptTime(&v110);
            *(_QWORD *)(v66 + 232) = v110 / 0x2710;
          }
          return 0LL;
        }
      }
      if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
        Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
          xmmword_180385A70,
          (const struct Microsoft::Diagnostics::ITriggerInst *)v5,
          (unsigned __int64)v6);
      *(_BYTE *)(v5 + 573) |= 0x20u;
    }
    while ( !*(_BYTE *)(v5 + 270) );
    v109 = *(_BYTE *)(v5 + 271);
    v6 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)&xmmword_180385A60 + 1);
    v114 = *(_OWORD *)&(&off_1802CF390)[2 * v109];
    v14 = (std::_Mutex_base *)(*((_QWORD *)&xmmword_180385A60 + 1) + 8LL);
    v137 = *((_QWORD *)&xmmword_180385A60 + 1) + 8LL;
    v138 = 0;
    v73 = _Mtx_lock((_Mtx_t)(*((_QWORD *)&xmmword_180385A60 + 1) + 8LL));
    if ( v73 )
      goto LABEL_153;
    v138 = 1;
    v20 = (_QWORD *)*((_QWORD *)v6 + 11);
    v71 = (__int64 *)v20[1];
    v13 = v20;
    if ( !*((_BYTE *)v71 + 25) )
    {
      v70 = *((_QWORD *)&v114 + 1);
      v148 = *((_QWORD *)&v114 + 1);
      do
      {
        v74 = v71 + 4;
        v4 = v71[6];
        if ( (unsigned __int64)v71[7] >= 8 )
          v74 = (_QWORD *)*v74;
        v165 = v74;
        v166 = v4;
        v141 = v4;
        v75 = v4;
        if ( v70 < v4 )
          v75 = v70;
        v76 = (unsigned __int16 *)v114;
        v5 = 0LL;
        if ( v75 )
        {
          v77 = (char *)v74 - v114;
          while ( 1 )
          {
            v78 = *(unsigned __int16 *)((char *)v76 + (_QWORD)v77);
            if ( v78 < *v76 )
            {
              v5 = 0xFFFFFFFFLL;
              goto LABEL_109;
            }
            if ( v78 > *v76 )
              break;
            if ( v75 == 1 )
              goto LABEL_109;
            --v75;
            ++v76;
          }
          v5 = 1LL;
LABEL_109:
          v70 = *((_QWORD *)&v114 + 1);
        }
        if ( (_DWORD)v5 )
        {
          if ( (v5 & 0x80000000) == 0LL )
            goto LABEL_136;
        }
        else if ( v4 >= v70 )
        {
LABEL_136:
          v20 = v71;
          v71 = (__int64 *)*v71;
          continue;
        }
        v71 = (__int64 *)v71[2];
      }
      while ( !*((_BYTE *)v71 + 25) );
    }
    v142 = v13;
    if ( v20 == v13 )
      goto LABEL_115;
    v81 = v20 + 4;
    v56 = v20[6];
    if ( v20[7] >= 8uLL )
      v81 = (_QWORD *)*v81;
    v167 = v81;
    v168 = v56;
    v143 = v56;
    v5 = *((_QWORD *)&v114 + 1);
    v144 = *((_QWORD *)&v114 + 1);
    v82 = *((_QWORD *)&v114 + 1);
    if ( v56 < *((_QWORD *)&v114 + 1) )
      v82 = v56;
    v47 = 0;
    if ( v82 )
    {
      v83 = v114 - (_QWORD)v81;
      while ( 1 )
      {
        v84 = *(_WORD *)((char *)v81 + v83);
        if ( v84 < *(_WORD *)v81 )
        {
          v47 = -1;
          goto LABEL_49;
        }
        if ( v84 > *(_WORD *)v81 )
          break;
        if ( v82 == 1 )
          goto LABEL_49;
        --v82;
        v81 = (_QWORD *)((char *)v81 + 2);
      }
      v47 = 1;
    }
LABEL_49:
    if ( v47 )
    {
      if ( v47 >= 0 )
        goto LABEL_51;
LABEL_115:
      v146 = v13;
      v20 = v13;
      goto LABEL_52;
    }
LABEL_71:
    if ( v5 >= v56 )
    {
LABEL_51:
      v145 = v20;
      goto LABEL_52;
    }
    v146 = v13;
    v20 = v13;
LABEL_52:
    *(_QWORD *)&v114 = *((_QWORD *)v6 + 11);
    v48 = retaddr;
    if ( v20 == (_QWORD *)v114 )
      goto LABEL_159;
    v49 = v20[8];
    if ( !*(_BYTE *)(v49 + 64) )
    {
      *(_QWORD *)v49 = GetTickCount64();
      *(_BYTE *)(v49 + 64) = 1;
      v68 = std::operator+<wchar_t>(v176, L"TimerArmed: ", (_QWORD *)(v49 + 8));
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v69, (__int64)v68, (__int64)&unk_1803853B8);
      std::wstring::_Tidy_deallocate(v176);
      std::_Mutex_base::unlock(v14);
      Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v6);
LABEL_55:
      v113 = 0;
      if ( !v104 )
      {
        v51 = (__int64)*(&xmmword_180385AB0 + 1);
        v112[0] = (ULONGLONG)v3;
        QueryUnbiasedInterruptTime(v112);
        *(_QWORD *)(v51 + 232) = v112[0] / 0x2710;
      }
      return 0LL;
    }
    v50 = _Mtx_unlock(v14);
    if ( !v50 )
      goto LABEL_55;
    std::_Throw_C_error(v50);
LABEL_74:
    std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(v12, v9, v55);
  }
  v14 = (std::_Mutex_base *)*(unsigned __int8 *)(v5 + 269);
  v105 = *(_BYTE *)(v5 + 269);
  v3 = (Microsoft::Diagnostics::LatencyData *)(v5 + 352);
  v15 = *(_QWORD *)(v5 + 368);
  v16 = (Microsoft::Diagnostics::LatencyData *)(v5 + 352);
  if ( *(_QWORD *)(v5 + 376) >= 8uLL )
    v16 = *(Microsoft::Diagnostics::LatencyData **)v3;
  v126[0] = v16;
  v126[1] = v15;
  v17 = *(_QWORD *)xmmword_180385AC0;
  v4 = *(_QWORD *)(*(_QWORD *)xmmword_180385AC0 + 8LL);
  v18 = *(_QWORD *)xmmword_180385AC0;
  if ( !*(_BYTE *)(v4 + 25) )
  {
    do
    {
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
                              v18,
                              v4 + 32,
                              v126) )
      {
        v4 = *(_QWORD *)(v4 + 16);
      }
      else
      {
        v17 = v4;
        v4 = *(_QWORD *)v4;
      }
    }
    while ( !*(_BYTE *)(v4 + 25) );
    v18 = *v13;
  }
  v147 = v18;
  if ( v17 == v18
    || (v95 = Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring>(
                v18,
                v126,
                v17 + 32),
        v18 = *v13,
        v95) )
  {
    v150 = v18;
    v17 = v18;
  }
  else
  {
    v149 = v17;
  }
  v151 = v18;
  if ( v17 != v18 )
  {
    if ( GetTickCount64() < *(_QWORD *)(v17 + 72) )
    {
      if ( (_BYTE)v14 != 1 || *(_BYTE *)(v17 + 64) )
        goto LABEL_171;
    }
    else
    {
      v96 = v17;
      if ( *(_BYTE *)(*(_QWORD *)(v17 + 16) + 25LL) )
      {
        for ( i = *(_QWORD *)(v17 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
        {
          if ( v96 != *(_QWORD *)(i + 16) )
            break;
          v96 = i;
        }
      }
      v98 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Extract(
              v13,
              v17);
      std::_Tree_node<std::pair<std::wstring const,_GUID>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::wstring const,_GUID>,void *>>>(
        v99,
        v98);
    }
  }
  v19 = *(_BYTE *)(v5 + 573);
  if ( (v19 & 0x10) == 0 )
    goto LABEL_24;
  v3 = xmmword_180385A50;
  v20 = *(_QWORD **)(v5 + 672);
  QueryPerformanceCounter(&PerformanceCount);
  v21 = PerformanceCount.QuadPart - (_QWORD)v20;
  if ( PerformanceCount.QuadPart - (__int64)v20 < 0 )
    v22 = (double)(int)(v21 & 1 | (v21 >> 1)) + (double)(int)(v21 & 1 | (v21 >> 1));
  else
    v22 = (double)(int)v21;
  v23 = 60LL * *(_QWORD *)v3;
  if ( v23 < 0 )
    v24 = (double)(int)((unsigned __int64)v23 >> 1) + (double)(int)((unsigned __int64)v23 >> 1);
  else
    v24 = (double)(int)v23;
  v25 = v22 / v24;
  v26 = _Mtx_lock((Microsoft::Diagnostics::LatencyData *)((char *)v3 + 8));
  if ( v26 )
  {
    std::_Throw_C_error(v26);
    goto LABEL_70;
  }
  ++*((_QWORD *)v3 + 13);
  *((double *)v3 + 15) = v25 + *((double *)v3 + 15);
  v27 = _Mtx_unlock((Microsoft::Diagnostics::LatencyData *)((char *)v3 + 8));
  if ( v27 )
  {
LABEL_70:
    std::_Throw_C_error(v27);
    goto LABEL_71;
  }
  v19 = *(_BYTE *)(v5 + 573);
LABEL_24:
  if ( (v19 & 0x40) != 0 )
  {
    GuidString = (_QWORD *)Microsoft::Diagnostics::Utils::String::GenerateGuidString(v175);
    v44 = GuidString[2];
    if ( GuidString[3] >= 8uLL )
      GuidString = (_QWORD *)*GuidString;
    v129.m128i_i64[0] = (__int64)GuidString;
    v129.m128i_i64[1] = v44;
    v161 = v129;
    std::wstring::assign<std::wstring_view,void>((void **)(v5 + 592), &v161);
    std::wstring::_Tidy_deallocate(v175);
  }
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)v5);
  if ( Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
         (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)v6 + 6816),
         (const struct Microsoft::Diagnostics::ITriggerInst *)v5) )
  {
    v31 = (unsigned __int16)dword_180385B26;
    if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
    {
      if ( !*(_BYTE *)(v5 + 273) )
        goto LABEL_63;
      v107 = *(_BYTE *)(v5 + 274);
      if ( v107 )
      {
        if ( v107 != 1 )
        {
          if ( (unsigned int)v107 - 2 > 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x78,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
              v30);
          }
          else
          {
            v13 = 0LL;
            v120 = 0LL;
            v57 = &off_1802CF420;
            if ( v107 != 2 )
              v57 = &off_1802CF380;
            v162 = *(_OWORD *)v57;
            Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180385A90, &v162, &v120);
            v3 = (Microsoft::Diagnostics::LatencyData *)v120;
            v58 = (std::_Mutex_base *)(v120 + 8);
            v130 = v120 + 8;
            v131 = 0;
            std::_Mutex_base::lock((std::_Mutex_base *)(v120 + 8));
            v131 = 1;
            if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::LatencyData *))(*(_QWORD *)v3 + 40LL))(v3) )
            {
              v3 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)v3 + 14);
              std::_Mutex_base::unlock(v58);
              LOWORD(v31) = dword_180385B26;
LABEL_30:
              v4 = (unsigned __int64)*(&xmmword_180385A40 + 1);
              v32 = (_QWORD *)(v5 + 320);
              v33 = *(void **)(v5 + 336);
              if ( *(_QWORD *)(v5 + 344) >= 8uLL )
                v32 = (_QWORD *)*v32;
              Src[0] = v32;
              Src[1] = v33;
              v121 = 0LL;
              if ( (unsigned __int16)(v31 - 3) > 1u )
              {
                v163 = *(_OWORD *)Src;
                Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180385A90, &v163, &v121);
                v34 = v121;
                if ( v121 )
                {
                  v132 = v121 + 8;
                  v133 = 0;
                  std::_Mutex_base::lock((std::_Mutex_base *)(v121 + 8));
                  v133 = 1;
                  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 32LL))(v34);
                  std::_Mutex_base::unlock((std::_Mutex_base *)(v34 + 8));
                }
              }
              v122 = (_Mtx_t)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::LatencyData *))(*(_QWORD *)v3 + 120LL))(v3);
              v123 = 0;
              Microsoft::Diagnostics::IAsimovEvent::Render(
                v5,
                (unsigned int)v172,
                (_DWORD)v6 + 8,
                (_DWORD)v3,
                (__int64)&v122);
              v6 = (Microsoft::Diagnostics::AsimovEventSerializer *)v173;
              v112[0] = v173;
              if ( (*(_BYTE *)(v5 + 573) & 2) == 0 )
              {
                v38 = &qword_1803838C8;
                if ( (unsigned __int64)qword_1803838E0 >= 8 )
                  v38 = (__int64 *)qword_1803838C8;
                v135[0] = v38;
                v135[1] = qword_1803838D8;
                v39 = v135;
                goto LABEL_39;
              }
              goto LABEL_64;
            }
          }
          v100 = *((_QWORD *)v3 + 13);
          v101 = v100 + 60000;
          if ( v100 )
          {
            v111 = (ULONGLONG)v13;
            QueryUnbiasedInterruptTime(&v111);
            if ( v101 >= v111 / 0x2710 )
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                (void *)0x72,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x9D,
                UserDataCount);
          }
          wil::details::in1diag3::FailFast_Win32(
            retaddr,
            (void *)0x6E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
            (const char *)0x65E,
            UserDataCount);
LABEL_190:
          std::_Xlength_error("string too long");
        }
      }
    }
    v3 = (Microsoft::Diagnostics::LatencyData *)xmmword_180385A00;
    goto LABEL_30;
  }
  Microsoft::Diagnostics::HeartBeat::IncreasePrivacyBlockedCounter(*(&xmmword_180385A40 + 1));
  v52 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x87,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
          (const char *)0x510,
          UserDataCount);
  v113 = 0;
  if ( !v104 )
  {
    v53 = (__int64)*(&xmmword_180385AB0 + 1);
    v119 = 0LL;
    QueryUnbiasedInterruptTime(&v119);
    *(_QWORD *)(v53 + 232) = v119 / 0x2710;
  }
  return v52;
}
