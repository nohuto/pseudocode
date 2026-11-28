/*
 * XREFs of ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180095A00
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180094130 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18013EF3C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC5A0 (-FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1801ED488 (_lambda_40e2cfaa751fe021d44345c2042e5341_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1801ED568 (_lambda_cb9d9da8c02330a8eb12083cb5ae617e_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EDCA0 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EDE30 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F64A8 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180219250 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021955C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021988C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021A414 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021A5B0 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802736C0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180278930 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027A540 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180284380 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180286350 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180288D04 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802944AC (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180294B40 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802978B0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18029DC70 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18029EF34 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005DC4 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180008CE8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180017D10 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18002E1C0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18002EA10 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F6F0C (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180116254 (--$_Lbound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_tr_ea_180116254.c)
 *     ?_Xran@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@CAXXZ @ 0x180152960 (-_Xran@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@CAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EBA60 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EBB90 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EBFA4 (-ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC004 (-ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801EC078 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v4; // xmm0
  unsigned __int64 v5; // r15
  char v6; // bl
  __int64 v7; // r8
  unsigned int v8; // edi
  char **v9; // rax
  unsigned __int64 v10; // rcx
  bool v11; // r12
  unsigned __int64 v12; // r14
  _WORD *v13; // r13
  __int16 v14; // dx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rbx
  __int128 v27; // xmm6
  _QWORD *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // eax
  __int64 v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  __m128i *v46; // rax
  __m128i *v47; // rax
  char *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  char *v51; // rax
  _QWORD v53[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v54; // [rsp+48h] [rbp-C0h]
  _QWORD v55[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+68h] [rbp-A0h]
  __int64 v57; // [rsp+70h] [rbp-98h]
  char **v58; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v59; // [rsp+80h] [rbp-88h]
  __int128 v60; // [rsp+88h] [rbp-80h] BYREF
  __int128 v61; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v62[8]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v63; // [rsp+B0h] [rbp-58h]
  __int64 v64[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i *v65; // [rsp+C8h] [rbp-40h]
  __int128 v66; // [rsp+D8h] [rbp-30h]
  __int128 v67; // [rsp+E8h] [rbp-20h]
  __int128 v68; // [rsp+F8h] [rbp-10h]
  __int64 v69; // [rsp+108h] [rbp+0h]
  __int128 v70; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v71[16]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v72[16]; // [rsp+138h] [rbp+30h] BYREF
  char *Src[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v74; // [rsp+158h] [rbp+50h]
  __int64 v75; // [rsp+160h] [rbp+58h]
  char *v76[4]; // [rsp+168h] [rbp+60h] BYREF
  char *v77[2]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int64 v78; // [rsp+198h] [rbp+90h]
  unsigned __int64 v79; // [rsp+1A0h] [rbp+98h]

  v65 = a3;
  v57 = a1;
  v69 = a2;
  LODWORD(v56) = 0;
  v4 = *a3;
  v58 = (char **)a3->m128i_i64[0];
  v78 = 0LL;
  v79 = 7LL;
  LOWORD(v77[0]) = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  LODWORD(v56) = 1;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v59 = v5;
  std::wstring::reserve((char **)a2, v5);
  v6 = 0;
  v7 = -1LL;
  v55[0] = -1LL;
  v8 = 0;
  v9 = v58;
  while ( 2 )
  {
    v10 = 41LL;
    LODWORD(v54) = v8;
    v11 = 0;
    v12 = 0LL;
    if ( !v5 )
      goto LABEL_52;
    v13 = (_WORD *)v9 - 1;
    do
    {
      if ( v5 <= v12 )
      {
LABEL_67:
        std::wstring_view::_Xran(v10);
        JUMPOUT(0x180096009LL);
      }
      v14 = v13[1];
      if ( v14 == 36 )
      {
        if ( v12 < v5 - 1 )
        {
          v10 = v12 - 1;
          if ( v5 <= v12 - 1 + 2 )
            goto LABEL_67;
          if ( v13[2] == 40 )
          {
            if ( !v12 )
              goto LABEL_43;
            if ( v5 <= v10 )
              goto LABEL_67;
            if ( *v13 != 96 )
            {
LABEL_43:
              if ( v6 )
              {
                v46 = (__m128i *)std::wstring_view::substr(&v58, v71, v7, v12 - v7);
                std::wstring::append<std::wstring_view,void>((char **)a2, v46);
              }
              v6 = 1;
              v7 = v12;
              v55[0] = v12;
              goto LABEL_49;
            }
          }
        }
        v6 = 0;
        v14 = 36;
      }
      else
      {
        if ( v14 == 41 )
        {
          if ( v6 )
          {
            std::wstring_view::substr(&v58, v62, v7, v12 - v7 + 1);
            v15 = v57;
            v16 = std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Lbound<std::wstring_view>(
                    v57 + 80,
                    v62);
            v20 = (_QWORD *)v16;
            if ( v16 == *(_QWORD *)(v15 + 80)
              || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                                    v17,
                                    v62,
                                    v16 + 32) )
            {
              v20 = *(_QWORD **)(v15 + 80);
            }
            if ( v20 == *(_QWORD **)(v15 + 80) )
            {
              if ( v63 > 3 )
              {
                std::wstring_view::substr(v62, v64, 2LL, v63 - 3);
                v24 = std::_Traits_find<std::char_traits<wchar_t>>(v64[0], v64[1], 0LL, L",", 1uLL);
                v26 = v24;
                if ( v24 != -1 )
                {
                  std::wstring_view::substr(v64, &v70, v25, v24);
                  std::wstring_view::substr(v64, &v60, v26 + 1, -1LL);
                  v74 = 0LL;
                  v75 = 7LL;
                  LOWORD(Src[0]) = 0;
                  *(_QWORD *)&v66 = L"_reg";
                  *((_QWORD *)&v66 + 1) = 4LL;
                  *(_OWORD *)&v53[1] = v66;
                  v27 = v70;
                  *(_OWORD *)&v55[1] = v70;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v55[1], &v53[1]) )
                  {
                    *(_QWORD *)&v67 = L"_meta";
                    *((_QWORD *)&v67 + 1) = 5LL;
                    *(_OWORD *)&v53[1] = v67;
                    *(_OWORD *)&v55[1] = v27;
                    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v55[1], &v53[1]) )
                    {
                      *(_QWORD *)&v68 = L"_tlist";
                      *((_QWORD *)&v68 + 1) = 6LL;
                      *(_OWORD *)&v53[1] = v68;
                      *(_OWORD *)&v55[1] = v27;
                      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v55[1], &v53[1]) )
                      {
                        *(_QWORD *)&v61 = L"_tlist_svc";
                        *((_QWORD *)&v61 + 1) = 10LL;
                        *(_OWORD *)&v53[1] = v61;
                        *(_OWORD *)&v55[1] = v27;
                        v39 = Microsoft::Diagnostics::Utils::String::ICompare(&v55[1], &v53[1]);
                        *(_OWORD *)&v53[1] = v60;
                        if ( v39 )
                        {
                          *(_OWORD *)&v55[1] = v27;
                          v41 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken(
                                            v57,
                                            v76,
                                            &v55[1],
                                            &v53[1]);
                        }
                        else
                        {
                          v41 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistSvcToken(v40, v76, &v53[1]);
                        }
                        std::wstring::append(Src, v41, v42, v43);
                      }
                      else
                      {
                        *(_OWORD *)&v53[1] = v60;
                        v36 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken(v35, v76, &v53[1]);
                        std::wstring::append(Src, v36, v37, v38);
                      }
                    }
                    else
                    {
                      *(_OWORD *)&v53[1] = v60;
                      v32 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken(v31, v76, &v53[1]);
                      std::wstring::append(Src, v32, v33, v34);
                    }
                  }
                  else
                  {
                    *(_OWORD *)&v53[1] = v60;
                    v28 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(v57, v76, &v53[1]);
                    std::wstring::append(Src, v28, v29, v30);
                  }
                  std::wstring::_Tidy_deallocate(v76);
                  std::wstring::append((char **)a2, Src, v44, v45);
                  v11 = v74 != 0;
                  std::wstring::_Tidy_deallocate(Src);
                }
              }
            }
            else
            {
              if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 6LL) )
              {
                v22 = v20 + 8;
                if ( v20[11] >= 8uLL )
                  v22 = (_QWORD *)*v22;
                v55[1] = v22;
                v23 = v20 + 4;
                if ( v20[7] >= 8uLL )
                  v23 = (_QWORD *)*v23;
                v53[1] = v23;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                  v21,
                  byte_18032BE79,
                  v18,
                  v19,
                  (const wchar_t **)&v53[1],
                  (const wchar_t **)&v55[1]);
              }
              std::wstring::append((char **)a2, v20 + 8, v18, v19);
              v11 = 1;
            }
          }
          else
          {
            std::wstring::push_back((_QWORD *)a2, 41);
          }
          v6 = 0;
          goto LABEL_48;
        }
        if ( v6 )
          goto LABEL_50;
      }
      std::wstring::push_back((_QWORD *)a2, v14);
LABEL_48:
      v7 = v55[0];
LABEL_49:
      v10 = 41LL;
LABEL_50:
      ++v12;
      ++v13;
    }
    while ( v12 < v5 );
    v8 = v54;
LABEL_52:
    if ( v6 )
    {
      v47 = (__m128i *)std::wstring_view::substr(&v58, v72, v7, -1LL);
      std::wstring::append<std::wstring_view,void>((char **)a2, v47);
    }
    if ( v11 && v8 < 0xA )
    {
      std::wstring::operator=((char *)v77, (char *)a2);
      v9 = v77;
      if ( v79 >= 8 )
        v9 = (char **)v77[0];
      v58 = v9;
      v5 = v78;
      v59 = v78;
      v48 = (char *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v48 = *(char **)a2;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)v48 = 0;
      ++v8;
      v7 = v55[0];
      continue;
    }
    break;
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 6LL) )
  {
    v51 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v51 = *(char **)a2;
    v53[1] = v51;
    *(_QWORD *)&v61 = v65->m128i_i64[0];
    WORD4(v61) = 2 * v65->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      WORD4(v61),
      byte_18032BED8,
      v49,
      v50,
      (__int64 *)&v61,
      (const wchar_t **)&v53[1]);
  }
  std::wstring::_Tidy_deallocate(v77);
  return a2;
}
