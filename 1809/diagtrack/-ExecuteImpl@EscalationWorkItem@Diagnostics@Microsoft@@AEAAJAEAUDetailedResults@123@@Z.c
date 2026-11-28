/*
 * XREFs of ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180023314 (-ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180024C24 (-SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$vector@V-$sha.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800326C8 (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075334 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N33AEAJ@Z @ 0x1800C1810 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@V-$basic_st.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800C579C (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@_KEE@Z @ 0x1800C6F4C (--0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@_KEE@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800E7E04 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801262E8 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18012C468 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012C8A0 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18012E054 (-_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18012E5E0 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F560 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x18014248C (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143824 (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801445C4 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180144878 (-EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStringStream@23@AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N6@Z @ 0x1801451B0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStrin.c)
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x1801472F4 (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x180148CCC (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$c.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180149738 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x180185130 (-OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180187FD8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a2)
{
  char *v3; // rbx
  char *v4; // rax
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r14
  const char *v8; // rax
  unsigned __int64 v9; // rcx
  _DWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  Microsoft::Diagnostics::EscalationWorkItem *v14; // rcx
  __m128i *TempDirectory; // rax
  __int64 v16; // rdx
  unsigned int v17; // r15d
  char v18; // r12
  char v19; // al
  __int64 v20; // r8
  const char *v21; // r9
  const wchar_t *v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *v25; // r13
  int v26; // eax
  unsigned int v27; // r15d
  const char *v28; // r9
  __int64 result; // rax
  ULONGLONG TickCount64; // r12
  unsigned __int64 i; // rbx
  unsigned __int64 v32; // rcx
  bool v33; // al
  int v34; // eax
  unsigned int v35; // r15d
  const char *v36; // r9
  unsigned __int64 j; // rbx
  unsigned __int64 v38; // rdx
  int v39; // eax
  unsigned int v40; // r15d
  _QWORD *v41; // rbx
  _QWORD *v42; // r15
  _QWORD *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  int appended; // eax
  __int128 *v47; // rax
  int v48; // eax
  __int128 *v49; // rax
  void **v50; // rax
  int v51; // ebx
  __int64 v52; // r9
  __int64 v53; // r8
  __int128 *v54; // rax
  int v55; // eax
  char v56; // bl
  char *v57; // rdx
  __int64 v58; // r8
  __m128i v59; // xmm1
  __int64 v60; // rcx
  __int128 *v61; // rax
  __int64 v62; // rax
  __int128 *v63; // rax
  char v64; // r12
  __int16 v65; // r15
  unsigned __int16 *v66; // rax
  __int64 v67; // r12
  __int64 v68; // r15
  int v69; // eax
  unsigned int v70; // ebx
  BOOLEAN v71; // al
  __int64 v72; // rdx
  LPCGUID v73; // r8
  LPCGUID v74; // r9
  char **v75; // rcx
  char *v76; // rdx
  __int64 v77; // rax
  int v78; // eax
  wil::details::in1diag3 *v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rax
  Microsoft::Diagnostics::ScenarioCounterStorage *v82; // rbx
  const char *v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rdx
  Microsoft::Diagnostics::EscalationWorkItem *v86; // rcx
  _DWORD *v87; // rax
  __int64 v88; // r8
  const char *v89; // r9
  int v90; // eax
  char v91; // [rsp+30h] [rbp-558h]
  char v92; // [rsp+38h] [rbp-550h]
  int v93[4]; // [rsp+50h] [rbp-538h] BYREF
  char v94[8]; // [rsp+60h] [rbp-528h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-520h] BYREF
  struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *v96[2]; // [rsp+70h] [rbp-518h] BYREF
  __int64 v97; // [rsp+80h] [rbp-508h]
  __int64 v98; // [rsp+88h] [rbp-500h] BYREF
  __int64 v99; // [rsp+90h] [rbp-4F8h]
  __int64 v100; // [rsp+A0h] [rbp-4E8h]
  unsigned __int64 v101[2]; // [rsp+B0h] [rbp-4D8h] BYREF
  __int128 v102; // [rsp+D0h] [rbp-4B8h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-4A8h]
  _QWORD v104[6]; // [rsp+F0h] [rbp-498h] BYREF
  void *Src[4]; // [rsp+120h] [rbp-468h] BYREF
  __m128i v106[2]; // [rsp+140h] [rbp-448h] BYREF
  _BYTE v107[80]; // [rsp+160h] [rbp-428h] BYREF
  __m128i v108[49]; // [rsp+1B0h] [rbp-3D8h] BYREF
  _BYTE v109[64]; // [rsp+4C0h] [rbp-C8h] BYREF
  char pData[32]; // [rsp+500h] [rbp-88h] BYREF
  __int64 v111; // [rsp+520h] [rbp-68h]
  __int64 v112; // [rsp+528h] [rbp-60h]
  char *v113; // [rsp+530h] [rbp-58h]
  __int64 v114; // [rsp+538h] [rbp-50h]
  unsigned __int64 *v115; // [rsp+540h] [rbp-48h]
  __int64 v116; // [rsp+548h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]

  v100 = -2LL;
  v96[0] = a2;
  v3 = (char *)a2 + 8;
  *((_QWORD *)a2 + 3) = 0LL;
  v4 = (char *)a2 + 8;
  if ( *((_QWORD *)a2 + 4) >= 8uLL )
    v4 = *(char **)v3;
  *(_WORD *)v4 = 0;
  v5 = *((_QWORD *)this + 75) + 12LL;
  SystemTimeAsFileTime = (_FILETIME)v5;
  v6 = *((_QWORD *)this + 1);
  try
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
    v97 = v7;
    v101[0] = (unsigned __int64)L"EscalationStarted_0";
    v101[1] = 19LL;
    *(_OWORD *)v93 = *(_OWORD *)v101;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v108,
      (__int128 *)v93,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    v101[0] = (unsigned __int64)L"ScenarioId";
    v101[1] = 10LL;
    *(_OWORD *)v93 = *(_OWORD *)v101;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v108, (__int64)v109, (__m128i *)v93, v7);
    v101[0] = (unsigned __int64)L"ScenarioInstanceId";
    v101[1] = 18LL;
    *(_OWORD *)v93 = *(_OWORD *)v101;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v108, (__int64)v109, (__m128i *)v93, v5);
    v8 = Microsoft::Diagnostics::ActionExecutionType::_to_string((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 576));
    v101[0] = (unsigned __int64)v8;
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v101[1] = v9;
    *(_QWORD *)v93 = L"EscalationType";
    *(_QWORD *)&v93[2] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
      (__int64)v108,
      (__int64)v109,
      (__m128i *)v93,
      (__int128 *)v101);
    *(_OWORD *)v93 = 0LL;
    v10 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)v101,
                      (unsigned __int8 **)v93);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v108,
            *v10,
            v11,
            v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        184LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v13);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v108);
    *(_OWORD *)v93 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 1) + 96LL))(
                                  *((_QWORD *)this + 1),
                                  v101);
    Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories((__int128 *)v93);
    Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(v14);
    TempDirectory = Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory((__int64)this, v106);
    std::wstring::operator=((_OWORD *)this + 34, (__int64)TempDirectory);
    std::wstring::_Tidy_deallocate((__int64)v106);
    LOBYTE(v16) = *((_BYTE *)this + 577);
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), v16);
    v18 = Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 112);
    v19 = Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 328);
    Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState(
      (Microsoft::Diagnostics::EscalationWorkItemState *)v107,
      v17,
      v18,
      v19);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v104);
    *(_OWORD *)v93 = *(_OWORD *)&Microsoft::Diagnostics::EscalationWorkItem::k_escalationSeparatorBar;
    Microsoft::Diagnostics::WideStringStream::AppendString(v104, (__int64)v93, v20, v21);
    Microsoft::Diagnostics::WideStringStream::operator<<(v104, (__int64)L"Escalation Type: ");
    v22 = L"Complete";
    if ( *((_BYTE *)this + 576) )
      v22 = L"Fail";
    Microsoft::Diagnostics::WideStringStream::operator<<(v104, (__int64)v22);
    *(_OWORD *)v93 = *(_OWORD *)&Microsoft::Diagnostics::EscalationWorkItem::k_escalationSeparatorBar;
    Microsoft::Diagnostics::WideStringStream::AppendString(v104, (__int64)v93, v23, v24);
    Microsoft::Diagnostics::WideStringStream::operator<<(v104, (__int64)L"\r\n");
    v25 = v96[0];
    v26 = Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(this, v3, (char *)v96[0] + 40);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v26);
      std::wstring::_Tidy_deallocate((__int64)v104);
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v107);
      return v27;
    }
    std::wstring::assign(v3, L"Send Escalation Requests to Agents", 0x22uLL);
    Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents((__int64)this, &v98, (__int64)v107);
    *((_QWORD *)v3 + 2) = 0LL;
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(char **)v3;
    *(_WORD *)v3 = 0;
    v101[0] = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    TickCount64 = GetTickCount64();
    for ( i = 0LL; ; ++i )
    {
      v32 = (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4;
      if ( i >= v32 )
        break;
      if ( v98 != v99 || (v33 = 1, i != v32 - 1) )
        v33 = 0;
      v34 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction(
              this,
              *(const struct Microsoft::Diagnostics::IActionDef **)(*((_QWORD *)this + 2) + 16 * i),
              i,
              TickCount64,
              (struct Microsoft::Diagnostics::WideStringStream *)v104,
              v25,
              (struct Microsoft::Diagnostics::EscalationWorkItemState *)v107,
              v101,
              v33,
              1);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v34);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v98);
        std::wstring::_Tidy_deallocate((__int64)v104);
        Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v107);
        return v35;
      }
    }
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0xF4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        v36);
      JUMPOUT(0x18014718FLL);
    }
    Microsoft::Diagnostics::EscalationWorkItemState::ClearImpersonationInfo((Microsoft::Diagnostics::EscalationWorkItemState *)v107);
    for ( j = 0LL; ; ++j )
    {
      v38 = (v99 - v98) >> 4;
      if ( j >= v38 )
        break;
      v39 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction(
              this,
              *(const struct Microsoft::Diagnostics::IActionDef **)(v98 + 16 * j),
              j + ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4),
              TickCount64,
              (struct Microsoft::Diagnostics::WideStringStream *)v104,
              v25,
              (struct Microsoft::Diagnostics::EscalationWorkItemState *)v107,
              v101,
              j == v38 - 1,
              0);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v39);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v98);
        std::wstring::_Tidy_deallocate((__int64)v104);
        Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v107);
        return v40;
      }
    }
    v41 = (_QWORD *)*((_QWORD *)v25 + 8);
    v42 = (_QWORD *)*((_QWORD *)v25 + 9);
    while ( v41 != v42 )
    {
      v43 = v41 + 8;
      if ( v41[11] >= 8uLL )
        v43 = (_QWORD *)v41[8];
      v44 = v41[10];
      *(_QWORD *)v93 = v43;
      *(_QWORD *)&v93[2] = v44;
      *(_OWORD *)v96 = *(_OWORD *)v93;
      v45 = Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize((__m128i *)v96);
      v41[13] = v45;
      *((_QWORD *)v25 + 6) += v45;
      v41 += 14;
    }
    if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) == 0 )
    {
      *(_QWORD *)v93 = *((_QWORD *)xmmword_180344FA0 + 4);
      *(_QWORD *)&v93[2] = (char *)xmmword_180344FA0 + 272;
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v93) )
      {
        std::wstring::wstring((__int64)&v102);
        *(_OWORD *)v93 = *(_OWORD *)&off_180267F10;
        appended = Microsoft::Diagnostics::Utils::String::AppendPath(&v102, (__m128i *)v93);
        if ( appended < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            269LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)appended);
        v96[0] = 0LL;
        v47 = &v102;
        if ( si128.m128i_i64[1] >= 8uLL )
          v47 = (__int128 *)v102;
        *(_QWORD *)v93 = v47;
        *(_QWORD *)&v93[2] = si128.m128i_i64[0];
        LOWORD(v101[0]) = 0;
        BYTE2(v101[0]) = 0;
        v48 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                (__int64)xmmword_180344FA0,
                2u,
                (__int64)&GUID_NULL,
                (__int64)&GUID_NULL,
                (__int64)v96,
                (__int128 *)v93,
                0LL,
                (__int64)v101);
        if ( v48 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            278LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v48);
        std::wstring::_Tidy_deallocate((__int64)&v102);
      }
    }
    std::operator+<wchar_t>(Src, (_QWORD *)this + 68, L"\\summary.txt");
    std::wstring::wstring((__int64)&v102);
    v49 = &v102;
    if ( si128.m128i_i64[1] >= 8uLL )
      v49 = (__int128 *)v102;
    *(_QWORD *)v93 = v49;
    *(_QWORD *)&v93[2] = si128.m128i_i64[0];
    *(_OWORD *)v96 = *(_OWORD *)v93;
    v50 = Src;
    if ( Src[3] >= (void *)8 )
      v50 = (void **)Src[0];
    *(_QWORD *)v93 = v50;
    *(void **)&v93[2] = Src[2];
    v51 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile((__m128i *)v93, (__int128 *)v96);
    std::wstring::_Tidy_deallocate((__int64)&v102);
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v51);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v98);
      std::wstring::_Tidy_deallocate((__int64)v104);
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v107);
      return (unsigned int)v51;
    }
    v53 = *((_QWORD *)this + 75);
    if ( v53 && (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    {
      std::operator+<wchar_t>((void **)&v102, (_QWORD *)this + 68, L"\\scenario_data.xml");
      v54 = &v102;
      if ( si128.m128i_i64[1] >= 8uLL )
        v54 = (__int128 *)v102;
      *(_QWORD *)v93 = v54;
      *(_QWORD *)&v93[2] = si128.m128i_i64[0];
      v55 = Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(*((_QWORD *)this + 75), (__int128 *)v93);
      if ( v55 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          289LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v55);
      std::wstring::_Tidy_deallocate((__int64)&v102);
      v53 = *((_QWORD *)this + 75);
    }
    LOBYTE(v52) = *((_BYTE *)this + 577);
    Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCabUploadSetting(*((_QWORD *)this + 73), v94, v53, v52);
    v56 = v94[0];
    if ( v94[0] )
    {
      v106[1] = _mm_load_si128((const __m128i *)&_xmm);
      v106[0].m128i_i16[0] = 0;
      v57 = (char *)this + 544;
      if ( *((_QWORD *)this + 71) >= 8uLL )
        v57 = (char *)*((_QWORD *)this + 68);
      std::wstring::assign(v106[0].m128i_i8, v57, *((_QWORD *)this + 70));
      LOBYTE(v58) = *((_BYTE *)this + 577);
      v59 = *(__m128i *)(*(__int64 (__fastcall **)(_QWORD, struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults **, __int64))(**((_QWORD **)this + 1) + 176LL))(
                          *((_QWORD *)this + 1),
                          v96,
                          v58);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v102) = 0;
      std::wstring::assign((char *)&v102, (const void *)v59.m128i_i64[0], _mm_srli_si128(v59, 8).m128i_u64[0]);
      v60 = *((_QWORD *)this + 75);
      if ( v60 )
      {
        v61 = &v102;
        if ( si128.m128i_i64[1] >= 8uLL )
          v61 = (__int128 *)v102;
        *(_QWORD *)v93 = v61;
        *(_QWORD *)&v93[2] = si128.m128i_i64[0];
        v62 = Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(v60, (__int64)v101, (__m128i *)v93);
        std::wstring::operator=(&v102, v62);
        std::wstring::_Tidy_deallocate((__int64)v101);
      }
      v63 = &v102;
      if ( si128.m128i_i64[1] >= 8uLL )
        v63 = (__int128 *)v102;
      *(_QWORD *)v93 = v63;
      *(_QWORD *)&v93[2] = si128.m128i_i64[0];
      v64 = *(_BYTE *)(*((_QWORD *)this + 73) + 44LL);
      v65 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 1) + 80LL))(
                        *((_QWORD *)this + 1),
                        v101);
      v66 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 80LL))(
                                  *((_QWORD *)this + 1),
                                  v94);
      v92 = v64;
      v91 = v65 == 1;
      v67 = (__int64)SystemTimeAsFileTime;
      v68 = v97;
      v69 = Microsoft::Diagnostics::WERLoggerBase::SendReport(
              v106,
              v97,
              *(_QWORD **)&SystemTimeAsFileTime,
              *v66,
              (__int64)v93,
              v56 == 2,
              v91,
              v92,
              (__int64)v25);
      v70 = v69;
      if ( v69 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x138,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v69);
        std::wstring::_Tidy_deallocate((__int64)&v102);
        std::wstring::_Tidy_deallocate((__int64)v106);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v98);
        std::wstring::_Tidy_deallocate((__int64)v104);
        Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v107);
        return v70;
      }
      std::wstring::_Tidy_deallocate((__int64)&v102);
      std::wstring::_Tidy_deallocate((__int64)v106);
    }
    else
    {
      if ( hProvider <= 3u )
      {
        v68 = v97;
      }
      else
      {
        v71 = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL);
        v68 = v97;
        if ( v71 )
        {
          v111 = v97;
          v112 = 16LL;
          LOBYTE(v72) = *((_BYTE *)this + 577);
          v94[0] = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 160LL))(
                     *((_QWORD *)this + 1),
                     v72);
          v113 = v94;
          v114 = 1LL;
          LOBYTE(v101[0]) = 0;
          v115 = v101;
          v116 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B4C69, v73, v74, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      v67 = (__int64)SystemTimeAsFileTime;
    }
    v75 = (char **)((char *)this + 544);
    v76 = (char *)this + 544;
    if ( *(_BYTE *)(*((_QWORD *)this + 73) + 43LL) )
    {
      if ( *((_QWORD *)this + 71) >= 8uLL )
        v76 = *v75;
      v77 = *((_QWORD *)this + 70);
      *(_QWORD *)v93 = v76;
      *(_QWORD *)&v93[2] = v77;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v78 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory)(
              this,
              v93,
              SystemTimeAsFileTime);
      v79 = retaddr;
      if ( v78 >= 0 )
        goto LABEL_81;
      v80 = 328LL;
    }
    else
    {
      if ( *((_QWORD *)this + 71) >= 8uLL )
        v76 = *v75;
      v81 = *((_QWORD *)this + 70);
      *(_QWORD *)v93 = v76;
      *(_QWORD *)&v93[2] = v81;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v78 = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory(
              (__int64)this,
              (__m128i *)v93,
              0,
              *(_QWORD *)&SystemTimeAsFileTime);
      v79 = retaddr;
      if ( v78 >= 0 )
        goto LABEL_81;
      v80 = 336LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v79,
      v80,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v78);
LABEL_81:
    v82 = *(&xmmword_180344FA0 + 1);
    Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioEscalationsByType(
      (__int64)*(&xmmword_180344FA0 + 1),
      *((_QWORD **)this + 1),
      *((_BYTE *)this + 577));
    if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
            v82,
            *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1))
      && (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 312LL))(*((_QWORD *)this + 1)) )
    {
      v96[0] = (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 312LL))(*((_QWORD *)this + 1));
      Microsoft::Diagnostics::TraceManager::OnNoRemainingEscalations(xmmword_180344FA0, 1LL, v68, v96);
    }
    *(_QWORD *)v93 = L"EscalationSucceeded_0";
    *(_QWORD *)&v93[2] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v108,
      (__int128 *)v93,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    *(_QWORD *)v93 = L"ScenarioId";
    *(_QWORD *)&v93[2] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v108, (__int64)v109, (__m128i *)v93, v68);
    *(_QWORD *)v93 = L"ScenarioInstanceId";
    *(_QWORD *)&v93[2] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v108, (__int64)v109, (__m128i *)v93, v67);
    v83 = Microsoft::Diagnostics::ActionExecutionType::_to_string((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 576));
    *(_QWORD *)v93 = v83;
    v84 = -1LL;
    do
      ++v84;
    while ( v83[v84] );
    *(_QWORD *)&v93[2] = v84;
    v96[0] = (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)L"EscalationType";
    v96[1] = (struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *)14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
      (__int64)v108,
      (__int64)v109,
      (__m128i *)v96,
      (__int128 *)v93);
    LOBYTE(v85) = *((_BYTE *)this + 577);
    LOBYTE(v101[0]) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 160LL))(
                        *((_QWORD *)this + 1),
                        v85);
    *(_QWORD *)v93 = L"ScenarioRequestedCabUpload";
    *(_QWORD *)&v93[2] = 26LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
      (__int64)v108,
      (__int64)v109,
      (__m128i *)v93,
      (__int64)v101);
    LOBYTE(v101[0]) = *(_BYTE *)(*((_QWORD *)this + 73) + 41LL);
    *(_QWORD *)v93 = L"DisableCabUploadByTestHook";
    *(_QWORD *)&v93[2] = 26LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
      (__int64)v108,
      (__int64)v109,
      (__m128i *)v93,
      (__int64)v101);
    LOBYTE(v101[0]) = *(_BYTE *)(*((_QWORD *)this + 73) + 40LL) == 0;
    *(_QWORD *)v93 = L"DisableCabUploadByOverride";
    *(_QWORD *)&v93[2] = 26LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
      (__int64)v108,
      (__int64)v109,
      (__m128i *)v93,
      (__int64)v101);
    Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(v86, v108, v25);
    *(_OWORD *)v93 = 0LL;
    v87 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)v101,
                      (unsigned __int8 **)v93);
    v90 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v108,
            *v87,
            v88,
            v89);
    if ( v90 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        369LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v90);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v108);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v98);
    std::wstring::_Tidy_deallocate((__int64)v104);
    Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v107);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x176,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v28);
  }
  return result;
}
