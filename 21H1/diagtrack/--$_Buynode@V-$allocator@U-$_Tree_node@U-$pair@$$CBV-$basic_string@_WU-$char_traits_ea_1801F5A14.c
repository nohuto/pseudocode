/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUAgentEscalationRequestMessage@Diagnostics@Microsoft@@@Z @ 0x1801F5A14
 * Callers:
 *     _lambda_cc929eafe47c13fd0f5cfd2b7c7d02e0_::operator() @ 0x1801F6CE0 (_lambda_cc929eafe47c13fd0f5cfd2b7c7d02e0_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>,void *>>,std::wstring const &,Microsoft::Diagnostics::AgentEscalationRequestMessage>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v8; // [rsp+28h] [rbp-10h]

  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  std::wstring::wstring((__int64)(v8 + 4), a3);
  v8[8] = *(_QWORD *)a4;
  *((_DWORD *)v8 + 18) = *(_DWORD *)(a4 + 8);
  *((_DWORD *)v8 + 19) = *(_DWORD *)(a4 + 12);
  *((_BYTE *)v8 + 80) = *(_BYTE *)(a4 + 16);
  *(_QWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  *(_DWORD *)(a4 + 12) = 0;
  *(_BYTE *)(a4 + 16) = 0;
  *(_OWORD *)(v8 + 11) = *(_OWORD *)(a4 + 24);
  *((_BYTE *)v8 + 104) = *(_BYTE *)(a4 + 40);
  *v8 = a2;
  v8[1] = a2;
  v8[2] = a2;
  *((_WORD *)v8 + 12) = 0;
  return v8;
}
