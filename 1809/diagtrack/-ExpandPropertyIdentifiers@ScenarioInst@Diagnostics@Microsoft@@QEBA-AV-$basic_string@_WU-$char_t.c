/*
 * XREFs of ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122BFC
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180105120 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180123E50 (-FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1801269BC (_lambda_40e2cfaa751fe021d44345c2042e5341_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180126AA0 (_lambda_cb9d9da8c02330a8eb12083cb5ae617e_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B114 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B340 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180143184 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180190150 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019056C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019095C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801915AC (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801917D8 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180230380 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180233530 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180235510 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023E2A0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023F6B0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVWideStringStream@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180242438 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVWideStringS.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024C5A0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@0AEAVWideStringStream@23@@Z @ 0x18024CC34 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 *     ?GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024D4F0 (-GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEA.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180251FB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180045A40 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005CD44 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005D350 (--$_Lbound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_tr_ea_18005D350.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012326C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801237F4 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(__int64 a1, __int64 a2, __m128i *a3)
{
  unsigned __int64 v4; // r14
  __m128i v5; // xmm0
  unsigned __int64 v6; // r15
  char v7; // bl
  unsigned __int64 v8; // r8
  unsigned int v9; // edi
  bool v10; // r12
  _WORD *v11; // r13
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 *v16; // rdi
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  const void *v21; // rdx
  char *i; // rbx
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  __int128 v25; // xmm6
  int v26; // eax
  __int64 v27; // rax
  const void *v28; // rdx
  __int64 v29; // r8
  const wchar_t *v30; // rcx
  void **v31; // rdx
  __m128i v32; // xmm1
  __m128i v33; // xmm1
  char *v34; // rax
  _WORD *v35; // rax
  __int32 v36; // edx
  __int64 v37; // rax
  const WCHAR *v38; // rax
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  unsigned int v42; // [rsp+38h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C8h]
  __int64 v44; // [rsp+50h] [rbp-B8h]
  __m128i v45; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v47; // [rsp+78h] [rbp-90h] BYREF
  char *v48; // [rsp+88h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-78h]
  __m128i *v50; // [rsp+98h] [rbp-70h]
  __int128 v51; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v52; // [rsp+B8h] [rbp-50h]
  __int128 v53; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v54; // [rsp+D8h] [rbp-30h]
  __int64 v55; // [rsp+E8h] [rbp-20h]
  __int64 v56; // [rsp+F0h] [rbp-18h]
  __int128 v57; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v58; // [rsp+108h] [rbp+0h] BYREF
  __int64 v59; // [rsp+118h] [rbp+10h] BYREF
  void *Src[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v61; // [rsp+138h] [rbp+30h]
  unsigned __int64 v62; // [rsp+140h] [rbp+38h]
  char v63[16]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v64; // [rsp+158h] [rbp+50h]
  unsigned __int64 v65; // [rsp+160h] [rbp+58h]
  _BYTE pData[32]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v67[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v68; // [rsp+198h] [rbp+90h] BYREF
  _DWORD v69[2]; // [rsp+1A0h] [rbp+98h] BYREF
  char v70[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  v55 = -2LL;
  v50 = a3;
  v44 = a1;
  v56 = a2;
  v4 = 0LL;
  v45 = *a3;
  v5 = v45;
  v64 = 0LL;
  v65 = 7LL;
  *(_WORD *)v63 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v6 = _mm_srli_si128(v5, 8).m128i_u64[0];
  std::wstring::reserve((void **)a2, v6);
  v7 = 0;
  v8 = -1LL;
  v43 = -1LL;
  v9 = 0;
  v42 = 0;
  while ( 2 )
  {
    v10 = 0;
    if ( !v6 )
      goto LABEL_62;
    v11 = (_WORD *)(v45.m128i_i64[0] - 2);
    do
    {
      v12 = (unsigned __int16)v11[1];
      if ( (_WORD)v12 != 36 )
      {
        if ( (_WORD)v12 == 41 )
        {
          if ( v7 )
          {
            std::wstring_view::substr(&v45, v47.m128i_i64, v8, v4 - v8 + 1);
            v13 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::_Lbound<std::wstring_view>(
                    v44 + 80,
                    (unsigned __int16 **)&v47);
            v15 = v13;
            v16 = *(__int64 **)(v44 + 80);
            if ( v13 == v16
              || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                                    v14,
                                    &v47,
                                    (__int64)(v13 + 4)) )
            {
              v15 = v16;
            }
            if ( v15 == v16 )
            {
              if ( v47.m128i_i64[1] > 3uLL )
              {
                std::wstring_view::substr(&v47, (__int64 *)&v48, 2uLL, v47.m128i_i64[1] - 3);
                if ( v49 )
                {
                  for ( i = v48; ; i += 2 )
                  {
                    v23 = (&v48[2 * v49] - i) >> 1;
                    if ( !v23 )
                      break;
                    while ( *(_WORD *)i != 44 )
                    {
                      i += 2;
                      if ( !--v23 )
                        goto LABEL_29;
                    }
                    if ( !i )
                      break;
                    v29 = 1LL;
                    v30 = L",";
                    while ( *(const wchar_t *)((char *)v30 + i - (char *)L",") == *v30 )
                    {
                      ++v30;
                      if ( !--v29 )
                      {
                        v24 = (i - v48) >> 1;
                        goto LABEL_30;
                      }
                    }
                  }
                }
LABEL_29:
                v24 = -1LL;
LABEL_30:
                if ( v24 != -1LL )
                {
                  std::wstring_view::substr(&v48, (__int64 *)&v57, 0LL, v24);
                  std::wstring_view::substr(&v48, (__int64 *)&v53, v24 + 1, 0xFFFFFFFFFFFFFFFFuLL);
                  v61 = 0LL;
                  v62 = 7LL;
                  LOWORD(Src[0]) = 0;
                  *(_QWORD *)&v52 = L"_reg";
                  *((_QWORD *)&v52 + 1) = 4LL;
                  v51 = v52;
                  v25 = v57;
                  v46 = v57;
                  v26 = Microsoft::Diagnostics::Utils::String::ICompare(&v46, &v51);
                  v46 = v53;
                  if ( v26 )
                  {
                    v51 = v25;
                    v27 = Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken(v44, pData, &v51, &v46);
                    v28 = (const void *)v27;
                    if ( *(_QWORD *)(v27 + 24) >= 8uLL )
                      v28 = *(const void **)v27;
                  }
                  else
                  {
                    v27 = Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(v44, pData, &v46);
                    v28 = (const void *)v27;
                    if ( *(_QWORD *)(v27 + 24) >= 8uLL )
                      v28 = *(const void **)v27;
                  }
                  std::wstring::append(Src, v28, *(_QWORD *)(v27 + 16));
                  std::wstring::_Tidy_deallocate((__int64)pData);
                  v31 = Src;
                  if ( v62 >= 8 )
                    v31 = (void **)Src[0];
                  std::wstring::append((void **)a2, v31, v61);
                  v10 = v61 != 0;
                  std::wstring::_Tidy_deallocate((__int64)Src);
                }
              }
            }
            else
            {
              if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 6uLL) )
              {
                v17 = (const WCHAR *)(v15 + 4);
                if ( (unsigned __int64)v15[7] >= 8 )
                  v17 = *(const WCHAR **)v17;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v17);
                v18 = (const WCHAR *)(v15 + 8);
                if ( (unsigned __int64)v15[11] >= 8 )
                  v18 = *(const WCHAR **)v18;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v68, v18);
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802B3500,
                  v19,
                  v20,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v21 = v15 + 8;
              if ( (unsigned __int64)v15[11] >= 8 )
                v21 = (const void *)v15[8];
              std::wstring::append((void **)a2, v21, v15[10]);
              v10 = 1;
            }
          }
          else
          {
            std::wstring::push_back((void **)a2, 41LL);
          }
          v7 = 0;
          goto LABEL_59;
        }
        if ( v7 )
          goto LABEL_60;
LABEL_58:
        std::wstring::push_back((void **)a2, v12);
LABEL_59:
        v8 = v43;
        goto LABEL_60;
      }
      if ( v4 >= v6 - 1 )
        goto LABEL_57;
      if ( v6 <= v4 - 1 + 2 )
      {
        std::_Xout_of_range("invalid string_view position");
        __debugbreak();
      }
      if ( v11[2] != 40 )
        goto LABEL_57;
      if ( v4 )
      {
        if ( v6 <= v4 - 1 )
        {
          std::_Xout_of_range("invalid string_view position");
          __debugbreak();
        }
        if ( *v11 == 96 )
        {
LABEL_57:
          v7 = 0;
          v12 = 36LL;
          goto LABEL_58;
        }
      }
      if ( v7 )
      {
        v32 = *(__m128i *)std::wstring_view::substr(&v45, &v58, v8, v4 - v8);
        std::wstring::append((void **)a2, (const void *)v32.m128i_i64[0], _mm_srli_si128(v32, 8).m128i_u64[0]);
      }
      v7 = 1;
      v8 = v4;
      v43 = v4;
LABEL_60:
      ++v4;
      ++v11;
    }
    while ( v6 > v4 );
    v9 = v42;
LABEL_62:
    if ( v7 )
    {
      v33 = *(__m128i *)std::wstring_view::substr(&v45, &v59, v8, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::append((void **)a2, (const void *)v33.m128i_i64[0], _mm_srli_si128(v33, 8).m128i_u64[0]);
    }
    if ( v10 && v9 < 0xA )
    {
      std::wstring::operator=(v63, (unsigned __int64 *)a2);
      v34 = v63;
      if ( v65 >= 8 )
        v34 = *(char **)v63;
      v54.m128i_i64[0] = (__int64)v34;
      v54.m128i_i64[1] = v64;
      v45 = v54;
      v4 = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v35 = (_WORD *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v35 = *(_WORD **)a2;
      *v35 = 0;
      v42 = ++v9;
      v6 = v45.m128i_u64[1];
      v8 = v43;
      continue;
    }
    break;
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 6uLL) )
  {
    v36 = v50->m128i_i32[2];
    v37 = v50->m128i_i64[0];
    v67[0] = v69;
    v67[1] = 2LL;
    v68 = v37;
    v69[0] = v36;
    v69[1] = 0;
    v38 = (const WCHAR *)std::wstring::c_str((_QWORD *)a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v38);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B34A7, v39, v40, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v63);
  return a2;
}
