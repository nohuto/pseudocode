/*
 * XREFs of ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801086E0
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180107E00 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800241C8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18002E130 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002E130.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800335D8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D950 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18004A9A4 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180084030 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E820 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1800902D0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180093BEC (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180093E34 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800B2354 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800DC190 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010A010 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x18010A164 (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1801227A4 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x18013AD90 (-RunPreEscalationChecks@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$c.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18013B95C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x18013C44C (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180142E2C (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180142ED4 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18014AC4C (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18014BC3C (-_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18014E134 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x18014FF6C (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180150208 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801506AC (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801CE560 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EE8D4 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@_KEEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@Z @ 0x1801F44D8 (--0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@_KEEV-$basic_string_view@_WU-$char_traits.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F46C8 (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5530 (-ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F64A8 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F6FEC (-CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F7BF0 (-EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F7D98 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1801FBCC0 (-SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$vector@V-$sha.c)
 *     ?OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@AEB_K@Z @ 0x18021265C (-OnNoRemainingEscalations@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a2)
{
  _WORD *v3; // rcx
  char *v4; // r14
  void *v5; // rbx
  const char *v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rax
  int v9; // eax
  Microsoft::Diagnostics::EscalationWorkItem *v10; // rcx
  __int64 TempDirectory; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  int v14; // r14d
  char v15; // r15
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // r8
  const char *v20; // r9
  const wchar_t *v21; // r14
  __int64 v22; // rbx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // r8
  const char *v26; // r9
  char **v27; // r15
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 *i; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  void **v33; // rbx
  int v34; // eax
  unsigned int v35; // r14d
  _WORD *v37; // rax
  ULONGLONG TickCount64; // r14
  ULONGLONG v39; // r13
  unsigned __int64 j; // rbx
  unsigned __int64 v41; // rcx
  bool v42; // al
  int v43; // eax
  unsigned int v44; // r14d
  const char *v45; // r9
  unsigned __int64 k; // r14
  unsigned __int64 v47; // rcx
  int v48; // eax
  unsigned int v49; // ebx
  struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *v50; // r13
  _QWORD *v51; // rbx
  _QWORD *v52; // r14
  _QWORD *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  int appended; // eax
  int v59; // edx
  __int128 *v60; // rax
  int v61; // eax
  _QWORD *v62; // r14
  _QWORD *v63; // rax
  __int64 v64; // rcx
  char **v65; // rax
  int v66; // ebx
  char **v67; // rax
  int v68; // eax
  __int64 v69; // r9
  __int64 v70; // r8
  __int128 *v71; // rax
  int v72; // eax
  char v73; // bl
  __int64 v74; // rax
  char v75; // r15
  bool v76; // r14
  unsigned __int16 *v77; // rax
  char *v78; // r15
  char *v79; // r14
  int v80; // eax
  unsigned int v81; // ebx
  __int64 v82; // rdx
  _QWORD *v83; // rbx
  __int64 v84; // rax
  int v85; // eax
  __int64 v86; // r8
  wil::details::in1diag3 *v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rax
  Microsoft::Diagnostics::ScenarioCounterStorage *v90; // rbx
  __int64 v91; // rbx
  const char *v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rdx
  Microsoft::Diagnostics::EscalationWorkItem *v95; // rcx
  unsigned int *v96; // rax
  int v97; // eax
  unsigned __int8 v98; // [rsp+28h] [rbp-700h]
  char v99; // [rsp+30h] [rbp-6F8h]
  int v100[4]; // [rsp+50h] [rbp-6D8h] BYREF
  __int64 v101[2]; // [rsp+60h] [rbp-6C8h] BYREF
  __int64 v102[2]; // [rsp+70h] [rbp-6B8h] BYREF
  char v103[8]; // [rsp+80h] [rbp-6A8h] BYREF
  unsigned __int64 v104[2]; // [rsp+88h] [rbp-6A0h] BYREF
  __int64 v105; // [rsp+98h] [rbp-690h]
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-688h] BYREF
  struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *v107; // [rsp+A8h] [rbp-680h] BYREF
  void *Src; // [rsp+B0h] [rbp-678h]
  __int64 v109[2]; // [rsp+C0h] [rbp-668h] BYREF
  __int64 v110; // [rsp+D0h] [rbp-658h] BYREF
  __int64 v111; // [rsp+D8h] [rbp-650h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+E8h] [rbp-640h] BYREF
  void **v113; // [rsp+F0h] [rbp-638h] BYREF
  void *lpMem; // [rsp+F8h] [rbp-630h]
  __int64 v115; // [rsp+100h] [rbp-628h]
  char v116; // [rsp+108h] [rbp-620h]
  const char *v117; // [rsp+110h] [rbp-618h]
  __int64 v118; // [rsp+118h] [rbp-610h]
  int v119; // [rsp+120h] [rbp-608h]
  char v120; // [rsp+128h] [rbp-600h]
  __int128 v121; // [rsp+130h] [rbp-5F8h] BYREF
  __m128i si128; // [rsp+140h] [rbp-5E8h]
  char *v123[4]; // [rsp+150h] [rbp-5D8h] BYREF
  char *v124[4]; // [rsp+170h] [rbp-5B8h] BYREF
  _BYTE v125[64]; // [rsp+190h] [rbp-598h] BYREF
  int v126[2]; // [rsp+1D0h] [rbp-558h]
  __int128 v127; // [rsp+1D8h] [rbp-550h]
  __int128 v128; // [rsp+1E8h] [rbp-540h]
  unsigned __int64 v129[13]; // [rsp+228h] [rbp-500h] BYREF
  int v130[246]; // [rsp+290h] [rbp-498h] BYREF
  __int128 v131[3]; // [rsp+668h] [rbp-C0h] BYREF
  _BYTE v132[32]; // [rsp+6A0h] [rbp-88h] BYREF
  void *v133; // [rsp+6C0h] [rbp-68h]
  __int64 v134; // [rsp+6C8h] [rbp-60h]
  char *v135; // [rsp+6D0h] [rbp-58h]
  __int64 v136; // [rsp+6D8h] [rbp-50h]
  unsigned __int64 *v137; // [rsp+6E0h] [rbp-48h]
  __int64 v138; // [rsp+6E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+0h]

  v107 = a2;
  v3 = (_WORD *)((char *)a2 + 8);
  if ( *((_QWORD *)a2 + 4) >= 8uLL )
    v3 = (_WORD *)*((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 3) = 0LL;
  *v3 = 0;
  SystemTimeAsFileTime = (_FILETIME)(*((_QWORD *)this + 75) + 12LL);
  v4 = (char *)SystemTimeAsFileTime;
  v5 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  Src = v5;
  v102[0] = (__int64)L"EscalationStarted_0";
  v102[1] = 19LL;
  *(_OWORD *)v100 = *(_OWORD *)v102;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v130,
    (unsigned int)v100,
    0x1000000,
    0,
    0,
    0);
  v102[0] = (__int64)L"ScenarioId";
  v102[1] = 10LL;
  *(_OWORD *)v100 = *(_OWORD *)v102;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v130, v131, (__m128i *)v100, (char *)v5);
  v102[0] = (__int64)L"ScenarioInstanceId";
  v102[1] = 18LL;
  *(_OWORD *)v100 = *(_OWORD *)v102;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v130, v131, (__m128i *)v100, v4);
  v6 = Microsoft::Diagnostics::ActionExecutionType::_to_string((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 576));
  v102[0] = (__int64)L"EscalationType";
  v102[1] = 14LL;
  v109[0] = (__int64)v6;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  v109[1] = v7;
  *(_OWORD *)v100 = *(_OWORD *)v102;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((int)v130, (int)v131);
  *(_OWORD *)v100 = 0LL;
  v8 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                         v104,
                         v100);
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v130,
         *v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v130);
  *(_OWORD *)v100 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 96LL))(
                                 *((_QWORD *)this + 1),
                                 v101);
  Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(v100);
  Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(v10);
  TempDirectory = Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory((__int64)this, (__int64)&v121);
  v12 = (_QWORD *)((char *)this + 544);
  std::wstring::operator=((__int64)this + 544, TempDirectory);
  std::wstring::_Tidy_deallocate((char **)&v121);
  LOBYTE(v13) = *((_BYTE *)this + 577);
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), v13);
  v15 = Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((char *)this + 112);
  LOBYTE(v17) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((char *)this + 328);
  v18 = *((_QWORD *)this + 70);
  if ( *((_QWORD *)this + 71) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v102[0] = (__int64)v12;
  v102[1] = v18;
  *(_OWORD *)v100 = *(_OWORD *)v102;
  LOBYTE(v16) = v15;
  Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState(
    (unsigned int)v125,
    v14,
    v16,
    v17,
    (__int64)v100,
    (__int64)xmmword_180385A10);
  v21 = L"complete";
  if ( *((_BYTE *)this + 576) )
    v21 = L"fail";
  v22 = -1LL;
  do
    ++v22;
  while ( v21[v22] );
  *(_OWORD *)v100 = *(_OWORD *)&Microsoft::Diagnostics::EscalationWorkItem::k_escalationSeparatorBar;
  Microsoft::Diagnostics::WideStringStream::AppendString(v129, (__m128i *)v100, v19, v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v129, L"Escalation Type: ");
  v102[0] = (__int64)v21;
  v102[1] = v22;
  Microsoft::Diagnostics::WideStringStream::AppendString(v129, (__m128i *)v102, v23, v24);
  *(_OWORD *)v100 = *(_OWORD *)&Microsoft::Diagnostics::EscalationWorkItem::k_escalationSeparatorBar;
  Microsoft::Diagnostics::WideStringStream::AppendString(v129, (__m128i *)v100, v25, v26);
  Microsoft::Diagnostics::WideStringStream::operator<<(v129, L"\r\n");
  v27 = *(char ***)v126;
  v109[0] = (__int64)L"escalation";
  v109[1] = 10LL;
  v102[0] = *(_QWORD *)v126;
  LODWORD(v102[1]) = 0;
  *(_OWORD *)v101 = *(_OWORD *)v102;
  JsonBuilder::AddValue(*(char ***)v126, v100, 0, (__int64)v101, (char **)v109, 0xFFu, 0, 0LL);
  v102[0] = (__int64)L"metadata";
  v102[1] = 8LL;
  JsonBuilder::AddValue(v27, v109, 0, (__int64)v100, (char **)v102, 0xFFu, 0, 0LL);
  v128 = *(_OWORD *)v109;
  v102[0] = (__int64)L"scenario";
  v102[1] = 8LL;
  JsonBuilder::AddValue(v27, v104, 0, (__int64)v109, (char **)v102, 0xFFu, 0, 0LL);
  v102[0] = (__int64)L"id";
  v102[1] = 2LL;
  JsonBuilder::AddValue(v27, v101, 0, (__int64)v104, (char **)v102, 0xFBu, 0x10u, (char *)Src);
  v102[0] = (__int64)L"instanceid";
  v102[1] = 10LL;
  JsonBuilder::AddValue(v27, v101, 0, (__int64)v104, (char **)v102, 0xFBu, 0x10u, *(char **)&SystemTimeAsFileTime);
  v102[0] = (__int64)v21;
  v102[1] = v22;
  v101[0] = (__int64)L"escalationtype";
  v101[1] = 14LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v121,
    v27,
    v28,
    (__int64)v104,
    (__int64)v101,
    (char **)v102);
  v101[0] = (__int64)L"onetrace";
  v101[1] = 8LL;
  JsonBuilder::AddValue(v27, v102, 0, (__int64)v109, (char **)v101, 0xFFu, 0, 0LL);
  v101[0] = *((_QWORD *)*(&xmmword_180385A10 + 1) + 4);
  v101[1] = (__int64)*(&xmmword_180385A10 + 1) + 272;
  v103[0] = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v101);
  v101[0] = *((_QWORD *)*(&xmmword_180385A10 + 1) + 4);
  v101[1] = (__int64)*(&xmmword_180385A10 + 1) + 272;
  LOBYTE(v104[0]) = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v101);
  v101[0] = (__int64)L"owned";
  v101[1] = 5LL;
  JsonBuilder::AddValue(v27, &v121, 0, (__int64)v102, (char **)v101, 0xF9u, 1u, v103);
  v101[0] = (__int64)L"throttled";
  v101[1] = 9LL;
  JsonBuilder::AddValue(v27, &v121, 0, (__int64)v102, (char **)v101, 0xF9u, 1u, (char *)v104);
  v101[0] = (__int64)L"loggernames";
  v101[1] = 11LL;
  JsonBuilder::AddValue(v27, v109, 0, (__int64)v102, (char **)v101, 0xFEu, 0, 0LL);
  *(_OWORD *)v104 = 0LL;
  v105 = 0LL;
  v101[0] = (__int64)L"DiagTrackMiniLogger";
  v101[1] = 19LL;
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)v101, v104) >= 0 )
  {
    for ( i = (__int64 *)v104[0]; i != (__int64 *)v104[1]; i += 4 )
    {
      v31 = i[2];
      v32 = (__int64)i;
      if ( (unsigned __int64)i[3] >= 8 )
        v32 = *i;
      v101[0] = v32;
      v101[1] = v31;
      v102[0] = (__int64)word_1802EF930;
      v102[1] = 0LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v121,
        v27,
        v29,
        (__int64)v109,
        (__int64)v102,
        (char **)v101);
    }
  }
  v101[0] = (__int64)L"actions";
  v101[1] = 7LL;
  JsonBuilder::AddValue(v27, v102, 0, (__int64)v100, (char **)v101, 0xFEu, 0, 0LL);
  v127 = *(_OWORD *)v102;
  std::vector<std::wstring>::_Tidy((char **)v104);
  v33 = (void **)((char *)v107 + 8);
  v34 = Microsoft::Diagnostics::EscalationWorkItem::RunPreEscalationChecks(this, (char *)v107 + 8, (char *)v107 + 40);
  v35 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v125);
    return v35;
  }
  std::wstring::assign(v33, L"Send Escalation Requests to Agents");
  Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestsToAgents(this, &v110, v125);
  v37 = v33;
  if ( (unsigned __int64)v33[3] >= 8 )
    v37 = *v33;
  v33[2] = 0LL;
  *v37 = 0;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  TickCount64 = GetTickCount64();
  v104[0] = TickCount64;
  v39 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  for ( j = 0LL; ; ++j )
  {
    v41 = (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4;
    if ( j >= v41 )
      break;
    v42 = v110 == v111 && j == v41 - 1;
    v43 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction(
            this,
            *(const struct Microsoft::Diagnostics::IActionDef **)(*((_QWORD *)this + 2) + 16 * j),
            j,
            TickCount64,
            v39,
            v107,
            (struct Microsoft::Diagnostics::EscalationWorkItemState *)v125,
            &CurrentThreadCycleTime,
            v42,
            1);
    v44 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v43);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v110);
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v125);
      return v44;
    }
    TickCount64 = v104[0];
  }
  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x11F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      v45);
    JUMPOUT(0x180109D46LL);
  }
  Microsoft::Diagnostics::EscalationWorkItemState::ClearImpersonationInfo((Microsoft::Diagnostics::EscalationWorkItemState *)v125);
  for ( k = 0LL; ; ++k )
  {
    v47 = (v111 - v110) >> 4;
    if ( k >= v47 )
      break;
    v48 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction(
            this,
            *(const struct Microsoft::Diagnostics::IActionDef **)(v110 + 16 * k),
            k + ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4),
            v104[0],
            v39,
            v107,
            (struct Microsoft::Diagnostics::EscalationWorkItemState *)v125,
            &CurrentThreadCycleTime,
            k == v47 - 1,
            0);
    v49 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v48);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v110);
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v125);
      return v49;
    }
  }
  v50 = v107;
  v51 = (_QWORD *)*((_QWORD *)v107 + 10);
  v52 = (_QWORD *)*((_QWORD *)v107 + 11);
  while ( v51 != v52 )
  {
    v53 = v51 + 8;
    v54 = v51[10];
    if ( v51[11] >= 8uLL )
      v53 = (_QWORD *)*v53;
    *(_QWORD *)v100 = v53;
    *(_QWORD *)&v100[2] = v54;
    *(_OWORD *)v101 = *(_OWORD *)v100;
    v55 = Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize(v101);
    v51[13] = v55;
    *((_QWORD *)v50 + 6) += v55;
    v51 += 14;
  }
  if ( (((_WORD)dword_180385B26 - 2) & 0xFFFD) == 0 )
  {
    *(_QWORD *)v100 = *((_QWORD *)*(&xmmword_180385A10 + 1) + 4);
    *(_QWORD *)&v100[2] = (char *)*(&xmmword_180385A10 + 1) + 272;
    if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v100) )
    {
      std::wstring::wstring((__int64)&v121, (__int64)this + 544);
      *(_OWORD *)v100 = *(_OWORD *)&off_1802DC0E0;
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(&v121, (__m128i *)v100, v56, v57);
      if ( appended < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x138,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)appended);
      v104[0] = 0LL;
      v60 = &v121;
      if ( si128.m128i_i64[1] >= 8uLL )
        v60 = (__int128 *)v121;
      *(_QWORD *)v100 = v60;
      *(_QWORD *)&v100[2] = si128.m128i_i64[0];
      v107 = 0LL;
      LOBYTE(v59) = 2;
      v61 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              *((_DWORD *)&xmmword_180385A10 + 2),
              v59,
              (unsigned int)&GUID_NULL,
              (unsigned int)&GUID_NULL,
              (__int64)&v107,
              (__int64)v100,
              0LL,
              (__int64)v104);
      if ( v61 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x141,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v61);
      std::wstring::_Tidy_deallocate((char **)&v121);
    }
  }
  v62 = (_QWORD *)((char *)this + 544);
  std::operator+<wchar_t>(v123, (_QWORD *)this + 68, L"\\summary.txt");
  v63 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::str((__int64)v129, (__int64)&v121);
  v64 = v63[2];
  if ( v63[3] >= 8uLL )
    v63 = (_QWORD *)*v63;
  *(_QWORD *)v100 = v63;
  *(_QWORD *)&v100[2] = v64;
  *(_OWORD *)v101 = *(_OWORD *)v100;
  v65 = v123;
  if ( v123[3] >= (char *)8 )
    v65 = (char **)v123[0];
  *(_QWORD *)v100 = v65;
  *(char **)&v100[2] = v123[2];
  v66 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v100, v101);
  std::wstring::_Tidy_deallocate((char **)&v121);
  if ( v66 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v66);
    std::wstring::_Tidy_deallocate(v123);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v110);
    Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v125);
    return (unsigned int)v66;
  }
  std::operator+<wchar_t>(v124, (_QWORD *)this + 68, L"\\summary.json");
  lpMem = 0LL;
  v115 = 0LL;
  v116 = 0;
  v117 = "\r\n";
  v118 = 2LL;
  v119 = 2;
  v120 = 0;
  v113 = &UtcJsonRenderer::`vftable';
  JsonRenderer::Render((__int64)&v113, v100, (__int64)v27);
  v101[0] = *(_QWORD *)v100;
  v101[1] = *(_QWORD *)&v100[2];
  v67 = v124;
  if ( v124[3] >= (char *)8 )
    v67 = (char **)v124[0];
  *(_QWORD *)v100 = v67;
  *(char **)&v100[2] = v124[2];
  v68 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v100, v101);
  if ( v68 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v68);
  v70 = *((_QWORD *)this + 75);
  if ( v70 )
  {
    if ( (((_WORD)dword_180385B26 - 2) & 0xFFFD) != 0 )
    {
      std::operator+<wchar_t>(&v121, (_QWORD *)this + 68, L"\\scenario_data.xml");
      v71 = &v121;
      if ( si128.m128i_i64[1] >= 8uLL )
        v71 = (__int128 *)v121;
      *(_QWORD *)v100 = v71;
      *(_QWORD *)&v100[2] = si128.m128i_i64[0];
      v72 = Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile(*((_QWORD *)this + 75), (__m128i *)v100);
      if ( v72 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x152,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v72);
      std::wstring::_Tidy_deallocate((char **)&v121);
      v70 = *((_QWORD *)this + 75);
    }
  }
  else
  {
    v70 = 0LL;
  }
  LOBYTE(v69) = *((_BYTE *)this + 577);
  Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCabUploadSetting(*((_QWORD *)this + 73), v104, v70, v69);
  v73 = v104[0];
  if ( LOBYTE(v104[0]) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v121) = 0;
    v74 = *((_QWORD *)this + 70);
    if ( *((_QWORD *)this + 71) >= 8uLL )
      v62 = (_QWORD *)*v62;
    *(_QWORD *)v100 = v62;
    *(_QWORD *)&v100[2] = v74;
    std::wstring::assign<std::wstring_view,void>((void **)&v121, (__m128i *)v100);
    v75 = *(_BYTE *)(*((_QWORD *)this + 73) + 44LL);
    v76 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 1) + 80LL))(
                      *((_QWORD *)this + 1),
                      v104) == 1;
    v77 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 80LL))(
                                *((_QWORD *)this + 1),
                                v103);
    v99 = v75;
    v98 = v76;
    v78 = (char *)SystemTimeAsFileTime;
    v79 = (char *)Src;
    v80 = Microsoft::Diagnostics::WERLoggerBase::SendReport(
            &v121,
            (__int64)Src,
            *(_QWORD **)&SystemTimeAsFileTime,
            *v77,
            v73 == 2,
            v98,
            v99,
            (unsigned int *)v50);
    v81 = v80;
    if ( v80 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v80);
      std::wstring::_Tidy_deallocate((char **)&v121);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      std::wstring::_Tidy_deallocate(v124);
      std::wstring::_Tidy_deallocate(v123);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v110);
      Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v125);
      return v81;
    }
    std::wstring::_Tidy_deallocate((char **)&v121);
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
    {
      LOBYTE(v104[0]) = 0;
      LOBYTE(v82) = *((_BYTE *)this + 577);
      v103[0] = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 168LL))(
                  *((_QWORD *)this + 1),
                  v82);
      v137 = v104;
      v138 = 1LL;
      v135 = v103;
      v136 = 1LL;
      v79 = (char *)Src;
      v133 = Src;
      v134 = 16LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&CallbackContext,
        (unsigned __int8 *)dword_18032D97C,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v132);
    }
    else
    {
      v79 = (char *)Src;
    }
    v78 = (char *)SystemTimeAsFileTime;
  }
  v83 = (_QWORD *)((char *)this + 544);
  if ( *(_BYTE *)(*((_QWORD *)this + 73) + 43LL) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v84 = *((_QWORD *)this + 70);
    if ( *((_QWORD *)this + 71) >= 8uLL )
      v83 = (_QWORD *)*v83;
    *(_QWORD *)v100 = v83;
    *(_QWORD *)&v100[2] = v84;
    v85 = Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory(
            (__int64)this,
            (__int64)v100,
            *(_QWORD *)&SystemTimeAsFileTime);
    v87 = retaddr;
    if ( v85 >= 0 )
      goto LABEL_91;
    v88 = 369LL;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v89 = *((_QWORD *)this + 70);
    if ( *((_QWORD *)this + 71) >= 8uLL )
      v83 = (_QWORD *)*v83;
    *(_QWORD *)v100 = v83;
    *(_QWORD *)&v100[2] = v89;
    v85 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory)(
            this,
            v100,
            0LL,
            SystemTimeAsFileTime);
    v87 = retaddr;
    if ( v85 >= 0 )
      goto LABEL_91;
    v88 = 377LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v87,
    (void *)v88,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)(unsigned int)v85);
LABEL_91:
  v90 = xmmword_180385A20;
  LOBYTE(v86) = *((_BYTE *)this + 577);
  Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioEscalationsByType(
    xmmword_180385A20,
    *((_QWORD *)this + 1),
    v86);
  if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
          v90,
          *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1))
    && (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 312LL))(*((_QWORD *)this + 1)) )
  {
    v91 = (__int64)*(&xmmword_180385A10 + 1);
    SystemTimeAsFileTime = (_FILETIME)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 312LL))(*((_QWORD *)this + 1));
    Microsoft::Diagnostics::TraceManager::OnNoRemainingEscalations(v91, 1LL, v79, &SystemTimeAsFileTime);
  }
  *(_QWORD *)v100 = L"EscalationSucceeded_0";
  *(_QWORD *)&v100[2] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v130,
    (unsigned int)v100,
    0x1000000,
    0,
    0,
    0);
  *(_QWORD *)v100 = L"ScenarioId";
  *(_QWORD *)&v100[2] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v130, v131, (__m128i *)v100, v79);
  *(_QWORD *)v100 = L"ScenarioInstanceId";
  *(_QWORD *)&v100[2] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v130, v131, (__m128i *)v100, v78);
  v92 = Microsoft::Diagnostics::ActionExecutionType::_to_string((Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 576));
  *(_QWORD *)v100 = L"EscalationType";
  *(_QWORD *)&v100[2] = 14LL;
  v101[0] = (__int64)v92;
  v93 = -1LL;
  do
    ++v93;
  while ( v92[v93] );
  v101[1] = v93;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((int)v130, (int)v131);
  LOBYTE(v94) = *((_BYTE *)this + 577);
  LOBYTE(v104[0]) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 168LL))(
                      *((_QWORD *)this + 1),
                      v94);
  *(_QWORD *)v100 = L"ScenarioRequestedCabUpload";
  *(_QWORD *)&v100[2] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((unsigned int)v130);
  LOBYTE(v104[0]) = *(_BYTE *)(*((_QWORD *)this + 73) + 41LL);
  *(_QWORD *)v100 = L"DisableCabUploadByTestHook";
  *(_QWORD *)&v100[2] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((unsigned int)v130);
  LOBYTE(v104[0]) = *(_BYTE *)(*((_QWORD *)this + 73) + 40LL) == 0;
  *(_QWORD *)v100 = L"DisableCabUploadByOverride";
  *(_QWORD *)&v100[2] = 26LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((unsigned int)v130);
  Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
    v95,
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v130,
    v50);
  *(_OWORD *)v100 = 0LL;
  v96 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          v104,
                          v100);
  v97 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v130,
          *v96);
  if ( v97 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v97);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v130);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  std::wstring::_Tidy_deallocate(v124);
  std::wstring::_Tidy_deallocate(v123);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v110);
  Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState((Microsoft::Diagnostics::EscalationWorkItemState *)v125);
  return 0LL;
}
