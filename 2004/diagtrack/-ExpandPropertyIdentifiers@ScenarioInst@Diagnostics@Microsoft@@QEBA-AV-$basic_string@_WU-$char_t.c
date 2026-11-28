/*
 * XREFs of ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F8930
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1800F7060 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18014530C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801ECE00 (-FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1801EDCE8 (_lambda_40e2cfaa751fe021d44345c2042e5341_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1801EDDC8 (_lambda_cb9d9da8c02330a8eb12083cb5ae617e_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EE500 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EE690 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F66D8 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180219210 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021951C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021984C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021A3D4 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021A570 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802722F0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180277560 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180279170 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180282FB0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180284F80 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180287934 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802930DC (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180293770 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802964E0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18029C8A0 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18029DB64 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x1800066CC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180009300 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18004E0E0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180076090 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800FF95C (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180121EAC (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180122678 (--$_Lbound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_tr_ea_180122678.c)
 *     ?_Xran@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@CAXXZ @ 0x18015B0E8 (-_Xran@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@CAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC2C0 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC3F0 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC804 (-ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC864 (-ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801EC8D8 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v4; // xmm0
  unsigned __int64 v5; // r15
  char v6; // bl
  __int64 v7; // r8
  unsigned int v8; // edi
  char *v9; // rax
  unsigned __int64 v10; // rcx
  bool v11; // r12
  unsigned __int64 v12; // r14
  char *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rbx
  __int128 v27; // xmm6
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __m128i *v36; // rax
  __m128i *v37; // rax
  char *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  char *v41; // rax
  _QWORD v43[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v44; // [rsp+48h] [rbp-C0h]
  _QWORD v45[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-A0h]
  __int64 v47; // [rsp+70h] [rbp-98h]
  char *v48; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v49; // [rsp+80h] [rbp-88h]
  __int128 v50; // [rsp+88h] [rbp-80h] BYREF
  __int128 v51; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v52[8]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v53; // [rsp+B0h] [rbp-58h]
  __int64 v54[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i *v55; // [rsp+C8h] [rbp-40h]
  __int128 v56; // [rsp+D8h] [rbp-30h]
  __int128 v57; // [rsp+E8h] [rbp-20h]
  __int128 v58; // [rsp+F8h] [rbp-10h]
  __int64 v59; // [rsp+108h] [rbp+0h]
  __int128 v60; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v61[16]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v62[16]; // [rsp+138h] [rbp+30h] BYREF
  char *Src[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v64; // [rsp+158h] [rbp+50h]
  __int64 v65; // [rsp+160h] [rbp+58h]
  _BYTE v66[32]; // [rsp+168h] [rbp+60h] BYREF
  char v67[16]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int64 v68; // [rsp+198h] [rbp+90h]
  unsigned __int64 v69; // [rsp+1A0h] [rbp+98h]

  v55 = a3;
  v47 = a1;
  v59 = a2;
  LODWORD(v46) = 0;
  v4 = *a3;
  v48 = (char *)a3->m128i_i64[0];
  v68 = 0LL;
  v69 = 7LL;
  *(_WORD *)v67 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  LODWORD(v46) = 1;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v49 = v5;
  std::wstring::reserve((char **)a2, v5);
  v6 = 0;
  v7 = -1LL;
  v45[0] = -1LL;
  v8 = 0;
  v9 = v48;
  while ( 2 )
  {
    v10 = 41LL;
    LODWORD(v44) = v8;
    v11 = 0;
    v12 = 0LL;
    if ( !v5 )
      goto LABEL_52;
    v13 = v9 - 2;
    do
    {
      if ( v5 <= v12 )
      {
LABEL_67:
        std::wstring_view::_Xran(v10);
        JUMPOUT(0x1800F8F39LL);
      }
      v14 = *((unsigned __int16 *)v13 + 1);
      if ( (_WORD)v14 == 36 )
      {
        if ( v12 < v5 - 1 )
        {
          v10 = v12 - 1;
          if ( v5 <= v12 - 1 + 2 )
            goto LABEL_67;
          if ( *((_WORD *)v13 + 2) == 40 )
          {
            if ( !v12 )
              goto LABEL_43;
            if ( v5 <= v10 )
              goto LABEL_67;
            if ( *(_WORD *)v13 != 96 )
            {
LABEL_43:
              if ( v6 )
              {
                v36 = (__m128i *)std::wstring_view::substr(&v48, v61, v7, v12 - v7);
                std::wstring::append<std::wstring_view,void>((char **)a2, v36);
              }
              v6 = 1;
              v7 = v12;
              v45[0] = v12;
              goto LABEL_49;
            }
          }
        }
        v6 = 0;
        v14 = 36LL;
      }
      else
      {
        if ( (_WORD)v14 == 41 )
        {
          if ( v6 )
          {
            std::wstring_view::substr(&v48, v52, v7, v12 - v7 + 1);
            v15 = v47;
            v16 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Lbound<std::wstring_view>(
                    v47 + 80,
                    v52);
            v18 = (_QWORD *)v16;
            if ( v16 == *(_QWORD *)(v15 + 80)
              || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                                    v17,
                                    v52,
                                    v16 + 32) )
            {
              v18 = *(_QWORD **)(v15 + 80);
            }
            if ( v18 == *(_QWORD **)(v15 + 80) )
            {
              if ( v53 > 3 )
              {
                std::wstring_view::substr(v52, v54, 2LL, v53 - 3);
                v24 = std::_Traits_find<std::char_traits<wchar_t>>(v54[0], v54[1], 0LL, L",", 1uLL);
                v26 = v24;
                if ( v24 != -1 )
                {
                  std::wstring_view::substr(v54, &v60, v25, v24);
                  std::wstring_view::substr(v54, &v50, v26 + 1, -1LL);
                  v64 = 0LL;
                  v65 = 7LL;
                  LOWORD(Src[0]) = 0;
                  *(_QWORD *)&v56 = L"_reg";
                  *((_QWORD *)&v56 + 1) = 4LL;
                  *(_OWORD *)&v43[1] = v56;
                  v27 = v60;
                  *(_OWORD *)&v45[1] = v60;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45[1], &v43[1]) )
                  {
                    *(_QWORD *)&v57 = L"_meta";
                    *((_QWORD *)&v57 + 1) = 5LL;
                    *(_OWORD *)&v43[1] = v57;
                    *(_OWORD *)&v45[1] = v27;
                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45[1], &v43[1]) )
                    {
                      *(_QWORD *)&v58 = L"_tlist";
                      *((_QWORD *)&v58 + 1) = 6LL;
                      *(_OWORD *)&v43[1] = v58;
                      *(_OWORD *)&v45[1] = v27;
                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v45[1], &v43[1]) )
                      {
                        *(_QWORD *)&v51 = L"_tlist_svc";
                        *((_QWORD *)&v51 + 1) = 10LL;
                        *(_OWORD *)&v43[1] = v51;
                        *(_OWORD *)&v45[1] = v27;
                        v33 = Microsoft::Diagnostics::Utils::String::ICompare(&v45[1], &v43[1]);
                        *(_OWORD *)&v43[1] = v50;
                        if ( v33 )
                        {
                          *(_OWORD *)&v45[1] = v27;
                          v35 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken(
                                            v47,
                                            v66,
                                            &v45[1],
                                            &v43[1]);
                        }
                        else
                        {
                          v35 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistSvcToken(v34, v66, &v43[1]);
                        }
                        std::wstring::append(Src, v35);
                      }
                      else
                      {
                        *(_OWORD *)&v43[1] = v50;
                        v32 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken(v31, v66, &v43[1]);
                        std::wstring::append(Src, v32);
                      }
                    }
                    else
                    {
                      *(_OWORD *)&v43[1] = v50;
                      v30 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken(v29, v66, &v43[1]);
                      std::wstring::append(Src, v30);
                    }
                  }
                  else
                  {
                    *(_OWORD *)&v43[1] = v50;
                    v28 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(v47, v66, &v43[1]);
                    std::wstring::append(Src, v28);
                  }
                  std::wstring::_Tidy_deallocate((__int64)v66);
                  std::wstring::append((char **)a2, Src);
                  v11 = v64 != 0;
                  std::wstring::_Tidy_deallocate((__int64)Src);
                }
              }
            }
            else
            {
              if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 6LL) )
              {
                v22 = v18 + 8;
                if ( v18[11] >= 8uLL )
                  v22 = (_QWORD *)*v22;
                v45[1] = v22;
                v23 = v18 + 4;
                if ( v18[7] >= 8uLL )
                  v23 = (_QWORD *)*v23;
                v43[1] = v23;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                  v19,
                  byte_180329561,
                  v20,
                  v21,
                  (const wchar_t **)&v43[1],
                  (const wchar_t **)&v45[1]);
              }
              std::wstring::append((char **)a2, v18 + 8);
              v11 = 1;
            }
          }
          else
          {
            std::wstring::push_back((const void **)a2, 41LL);
          }
          v6 = 0;
          goto LABEL_48;
        }
        if ( v6 )
          goto LABEL_50;
      }
      std::wstring::push_back((const void **)a2, v14);
LABEL_48:
      v7 = v45[0];
LABEL_49:
      v10 = 41LL;
LABEL_50:
      ++v12;
      v13 += 2;
    }
    while ( v12 < v5 );
    v8 = v44;
LABEL_52:
    if ( v6 )
    {
      v37 = (__m128i *)std::wstring_view::substr(&v48, v62, v7, -1LL);
      std::wstring::append<std::wstring_view,void>((char **)a2, v37);
    }
    if ( v11 && v8 < 0xA )
    {
      std::wstring::operator=(v67, (char *)a2);
      v9 = v67;
      if ( v69 >= 8 )
        v9 = *(char **)v67;
      v48 = v9;
      v5 = v68;
      v49 = v68;
      v38 = (char *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v38 = *(char **)a2;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)v38 = 0;
      ++v8;
      v7 = v45[0];
      continue;
    }
    break;
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 6LL) )
  {
    v41 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v41 = *(char **)a2;
    v43[1] = v41;
    *(_QWORD *)&v51 = v55->m128i_i64[0];
    WORD4(v51) = 2 * v55->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      WORD4(v51),
      byte_180329508,
      v39,
      v40,
      (__int64 *)&v51,
      (const wchar_t **)&v43[1]);
  }
  std::wstring::_Tidy_deallocate((__int64)v67);
  return a2;
}
