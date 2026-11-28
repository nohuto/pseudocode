/*
 * XREFs of ??1AgentTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADBF4
 * Callers:
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$9 @ 0x1800AD856 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$9.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800B5F78 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U-$l.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::~AgentTriggerBuffer(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  char **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 80);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
    (char *)this + 80,
    &v3,
    **((_QWORD **)this + 10));
  std::_Deallocate(*v1, 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ(this);
}
