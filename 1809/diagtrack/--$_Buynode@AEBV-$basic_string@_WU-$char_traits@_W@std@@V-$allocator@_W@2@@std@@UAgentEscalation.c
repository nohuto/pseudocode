/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUAgentEscalationRequestMessage@Diagnostics@Microsoft@@@Z @ 0x180140934
 * Callers:
 *     _lambda_d77fc01490d03617130811065cfff681_::operator() @ 0x180142028 (_lambda_d77fc01490d03617130811065cfff681_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18011BE90 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@s_ea_18011BE90.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AgentEscalationRequestMessage,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>>,0>>::_Buynode<std::wstring const &,Microsoft::Diagnostics::AgentEscalationRequestMessage>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *result; // rax
  void *v7; // [rsp+40h] [rbp+8h]

  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::AgentEscalationRequestMessage,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::AgentEscalationRequestMessage>>,0>>::_Buynode0(a1);
  v5 = v4;
  v7 = v4;
  *((_WORD *)v4 + 12) = 0;
  try
  {
    std::wstring::wstring((__int64)(v4 + 4));
    v5[8] = *(_QWORD *)a3;
    *((_DWORD *)v5 + 18) = *(_DWORD *)(a3 + 8);
    *((_DWORD *)v5 + 19) = *(_DWORD *)(a3 + 12);
    *((_BYTE *)v5 + 80) = *(_BYTE *)(a3 + 16);
    *(_QWORD *)a3 = 0LL;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 12) = 0;
    *(_BYTE *)(a3 + 16) = 0;
    *(_OWORD *)(v5 + 11) = *(_OWORD *)(a3 + 24);
    *((_BYTE *)v5 + 104) = *(_BYTE *)(a3 + 40);
    result = v5;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)0x70);
    throw;
  }
  return result;
}
