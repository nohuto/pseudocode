/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$tuple@AEBKAEBKAEBKAEBKAEBK$$QEAKAEBKAEBQEAX@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@AEBKAEBKAEBKAEBKAEBK$$QEAKAEBKAEBQEAX@1@@Z @ 0x180228448
 * Callers:
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBKAEBKAEBKAEBKAEBKKAEBKAEBQEAX@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK1111$$QEAK1AEBQEAX@Z @ 0x180228550 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBKAEBKAEBKAEB.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@XZ @ 0x1801D82C0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Perfor.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::wstring &&>,std::tuple<unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long &&,unsigned long const &,void * const &>>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *v6; // rbx
  int *v7; // rcx
  int *v8; // rdx
  int *v9; // r8
  _DWORD *v10; // rdi
  _DWORD *v11; // rsi
  _DWORD *v12; // r14
  _DWORD *v13; // r15
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // r11d
  int v17; // r10d
  int v18; // r9d
  _QWORD *v20; // [rsp+68h] [rbp+10h]

  v20 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Buynode0(a1);
  *((_WORD *)v20 + 12) = 0;
  v6 = *(__int64 **)a4;
  v7 = *(int **)(a4 + 8);
  v8 = *(int **)(a4 + 16);
  v9 = *(int **)(a4 + 24);
  v10 = *(_DWORD **)(a4 + 32);
  v11 = *(_DWORD **)(a4 + 40);
  v12 = *(_DWORD **)(a4 + 48);
  v13 = *(_DWORD **)(a4 + 56);
  v14 = *a3;
  v20[6] = 0LL;
  v20[7] = 0LL;
  *((_OWORD *)v20 + 2) = *(_OWORD *)v14;
  *((_OWORD *)v20 + 3) = *(_OWORD *)(v14 + 16);
  *(_QWORD *)(v14 + 16) = 0LL;
  *(_QWORD *)(v14 + 24) = 7LL;
  *(_WORD *)v14 = 0;
  v15 = *v6;
  v16 = *v7;
  v17 = *v8;
  v18 = *v9;
  LODWORD(v9) = *v10;
  LODWORD(v8) = *v11;
  LODWORD(v7) = *v12;
  *((_DWORD *)v20 + 16) = *v13;
  *((_DWORD *)v20 + 17) = (_DWORD)v7;
  *((_DWORD *)v20 + 18) = (_DWORD)v8;
  *((_DWORD *)v20 + 19) = (_DWORD)v9;
  *((_DWORD *)v20 + 20) = v18;
  *((_DWORD *)v20 + 21) = v17;
  *((_DWORD *)v20 + 22) = v16;
  v20[12] = v15;
  return v20;
}
