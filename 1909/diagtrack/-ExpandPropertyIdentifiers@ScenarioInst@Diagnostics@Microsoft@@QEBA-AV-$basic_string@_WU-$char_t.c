/*
 * XREFs of ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180122980
 * Callers:
 *     ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180123DD0 (-FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180126CD0 (_lambda_40e2cfaa751fe021d44345c2042e5341_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180126DB4 (_lambda_cb9d9da8c02330a8eb12083cb5ae617e_--operator()_std--shared_ptr_Microsoft--Diagnostics--Sc.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B474 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B66C (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180141DE0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180142788 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18019683C (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180196C2C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180196FDC (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180197BB0 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180197D94 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024FF90 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802533B0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180257D80 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180259D10 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180263410 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180264990 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180267874 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180276518 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180276C50 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027BD00 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180283834 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001378C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180050B5C (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180050CA4 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800583A8 (--$_Lbound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18005ED44 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180123018 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180123638 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v4; // xmm0
  unsigned __int64 v5; // r15
  char v6; // bl
  unsigned __int64 v7; // r8
  unsigned int v8; // edi
  bool v9; // r12
  unsigned __int64 v10; // r14
  _WORD *v11; // r13
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  const WCHAR *v16; // rdx
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  const void *v20; // rdx
  _WORD *i; // rbx
  __int64 v22; // rax
  _WORD *v23; // rcx
  unsigned __int64 v24; // rbx
  __int128 v25; // xmm6
  int v26; // eax
  __int64 v27; // rax
  const void *v28; // rdx
  void **v29; // rdx
  __m128i v30; // xmm1
  __m128i v31; // xmm1
  char *v32; // rax
  _WORD *v33; // rax
  __int32 v34; // edx
  __int64 v35; // rax
  const WCHAR *v36; // rax
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  __int64 v40; // [rsp+40h] [rbp-C8h]
  __int64 v41; // [rsp+50h] [rbp-B8h]
  __m128i v42; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v44; // [rsp+78h] [rbp-90h] BYREF
  _WORD *v45; // [rsp+88h] [rbp-80h] BYREF
  __int64 v46; // [rsp+90h] [rbp-78h]
  const wchar_t *v47; // [rsp+98h] [rbp-70h]
  __m128i *v48; // [rsp+A0h] [rbp-68h]
  __int128 v49; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v50; // [rsp+B8h] [rbp-50h]
  __int128 v51; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v52; // [rsp+D8h] [rbp-30h]
  __int64 v53; // [rsp+E8h] [rbp-20h]
  __int64 v54; // [rsp+F0h] [rbp-18h]
  __int128 v55; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v56; // [rsp+108h] [rbp+0h] BYREF
  __int64 v57; // [rsp+118h] [rbp+10h] BYREF
  void *Src[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v59; // [rsp+138h] [rbp+30h]
  unsigned __int64 v60; // [rsp+140h] [rbp+38h]
  char v61[16]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v62; // [rsp+158h] [rbp+50h]
  unsigned __int64 v63; // [rsp+160h] [rbp+58h]
  _BYTE pData[32]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v65[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v66; // [rsp+198h] [rbp+90h] BYREF
  _DWORD v67[2]; // [rsp+1A0h] [rbp+98h] BYREF
  char v68[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  v53 = -2LL;
  v48 = a3;
  v41 = a1;
  v54 = a2;
  v42 = *a3;
  v4 = v42;
  v62 = 0LL;
  v63 = 7LL;
  *(_WORD *)v61 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  std::wstring::reserve((void **)a2, v5);
  v6 = 0;
  v7 = -1LL;
  v40 = -1LL;
  v8 = 0;
  v47 = L",";
  while ( 1 )
  {
    v9 = 0;
    v10 = 0LL;
    if ( v5 )
    {
      v11 = (_WORD *)(v42.m128i_i64[0] - 2);
      while ( 1 )
      {
        if ( v5 <= v10 )
        {
          std::_Xout_of_range("invalid string_view position");
          __debugbreak();
        }
        v12 = (unsigned __int16)v11[1];
        if ( (_WORD)v12 == 36 )
          break;
        if ( (_WORD)v12 == 41 )
        {
          if ( v6 )
          {
            std::wstring_view::substr(&v42, v44.m128i_i64, v7, v10 - v7 + 1);
            v13 = std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Lbound<std::wstring_view>(
                    v41 + 80,
                    &v44);
            v15 = v13;
            if ( v13 == *(__int64 **)(v41 + 80)
              || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                                    v14,
                                    &v44,
                                    v13 + 4) )
            {
              v15 = *(__int64 **)(v41 + 80);
            }
            if ( v15 == *(__int64 **)(v41 + 80) )
            {
              if ( v44.m128i_i64[1] > 3uLL )
              {
                std::wstring_view::substr(&v44, (__int64 *)&v45, 2uLL, v44.m128i_i64[1] - 3);
                if ( v46 )
                {
                  for ( i = v45; ; i = v23 + 1 )
                  {
                    v22 = &v45[v46] - i;
                    v23 = 0LL;
                    if ( v22 )
                    {
                      while ( *i != 44 )
                      {
                        if ( v22 == 1 )
                          goto LABEL_34;
                        --v22;
                        ++i;
                      }
                      v23 = i;
                    }
LABEL_34:
                    if ( !v23 )
                      break;
                    if ( *v23 == 44 )
                    {
                      v24 = v23 - v45;
                      goto LABEL_39;
                    }
                  }
                }
                v24 = -1LL;
LABEL_39:
                if ( v24 != -1LL )
                {
                  std::wstring_view::substr(&v45, (__int64 *)&v55, 0LL, v24);
                  std::wstring_view::substr(&v45, (__int64 *)&v51, v24 + 1, 0xFFFFFFFFFFFFFFFFuLL);
                  v59 = 0LL;
                  v60 = 7LL;
                  LOWORD(Src[0]) = 0;
                  *(_QWORD *)&v50 = L"_reg";
                  *((_QWORD *)&v50 + 1) = 4LL;
                  v49 = v50;
                  v25 = v55;
                  v43 = v55;
                  v26 = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v43, (__int64)&v49);
                  v43 = v51;
                  if ( v26 )
                  {
                    v49 = v25;
                    v27 = Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken(v41, pData, &v49, &v43);
                    v28 = (const void *)v27;
                    if ( *(_QWORD *)(v27 + 24) >= 8uLL )
                      v28 = *(const void **)v27;
                  }
                  else
                  {
                    v27 = Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken(v41, pData, &v43);
                    v28 = (const void *)v27;
                    if ( *(_QWORD *)(v27 + 24) >= 8uLL )
                      v28 = *(const void **)v27;
                  }
                  std::wstring::append(Src, v28, *(_QWORD *)(v27 + 16));
                  std::wstring::_Tidy_deallocate((__int64)pData);
                  v29 = Src;
                  if ( v60 >= 8 )
                    v29 = (void **)Src[0];
                  std::wstring::append((void **)a2, v29, v59);
                  v9 = v59 != 0;
                  std::wstring::_Tidy_deallocate((__int64)Src);
                }
              }
            }
            else
            {
              if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 6uLL) )
              {
                v16 = (const WCHAR *)(v15 + 4);
                if ( (unsigned __int64)v15[7] >= 8 )
                  v16 = *(const WCHAR **)v16;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, v16);
                v17 = (const WCHAR *)(v15 + 8);
                if ( (unsigned __int64)v15[11] >= 8 )
                  v17 = *(const WCHAR **)v17;
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v66, v17);
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802E1F38,
                  v18,
                  v19,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v20 = v15 + 8;
              if ( (unsigned __int64)v15[11] >= 8 )
                v20 = (const void *)v15[8];
              std::wstring::append((void **)a2, v20, v15[10]);
              v9 = 1;
            }
          }
          else
          {
            std::wstring::push_back((void **)a2, 41LL);
          }
          v6 = 0;
          goto LABEL_61;
        }
        if ( !v6 )
          goto LABEL_60;
LABEL_62:
        ++v10;
        ++v11;
        if ( v10 >= v5 )
          goto LABEL_63;
      }
      if ( v10 < v5 - 1 )
      {
        if ( v5 <= v10 - 1 + 2 )
        {
          std::_Xout_of_range("invalid string_view position");
          __debugbreak();
        }
        if ( v11[2] == 40 )
        {
          if ( !v10 )
            goto LABEL_56;
          if ( v5 <= v10 - 1 )
          {
            std::_Xout_of_range("invalid string_view position");
            __debugbreak();
          }
          if ( *v11 != 96 )
          {
LABEL_56:
            if ( v6 )
            {
              v30 = *(__m128i *)std::wstring_view::substr(&v42, &v56, v7, v10 - v7);
              std::wstring::append((void **)a2, (const void *)v30.m128i_i64[0], _mm_srli_si128(v30, 8).m128i_u64[0]);
            }
            v6 = 1;
            v7 = v10;
            v40 = v10;
            goto LABEL_62;
          }
        }
      }
      v6 = 0;
      v12 = 36LL;
LABEL_60:
      std::wstring::push_back((void **)a2, v12);
LABEL_61:
      v7 = v40;
      goto LABEL_62;
    }
LABEL_63:
    if ( v6 )
    {
      v31 = *(__m128i *)std::wstring_view::substr(&v42, &v57, v7, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::append((void **)a2, (const void *)v31.m128i_i64[0], _mm_srli_si128(v31, 8).m128i_u64[0]);
    }
    if ( !v9 || v8 >= 0xA )
      break;
    std::wstring::operator=(v61, (unsigned __int64 *)a2);
    v32 = v61;
    if ( v63 >= 8 )
      v32 = *(char **)v61;
    v52.m128i_i64[0] = (__int64)v32;
    v52.m128i_i64[1] = v62;
    v42 = v52;
    v33 = (_WORD *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v33 = *(_WORD **)a2;
    *(_QWORD *)(a2 + 16) = 0LL;
    *v33 = 0;
    ++v8;
    v5 = v42.m128i_u64[1];
    v7 = v40;
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 6uLL) )
  {
    v34 = v48->m128i_i32[2];
    v35 = v48->m128i_i64[0];
    v65[0] = v67;
    v65[1] = 2LL;
    v66 = v35;
    v67[0] = v34;
    v67[1] = 0;
    v36 = (const WCHAR *)std::wstring::c_str((_QWORD *)a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, v36);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E1EDF, v37, v38, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v61);
  return a2;
}
