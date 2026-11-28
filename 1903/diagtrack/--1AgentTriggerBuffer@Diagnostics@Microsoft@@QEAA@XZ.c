/*
 * XREFs of ??1AgentTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BB1C8
 * Callers:
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$10 @ 0x1800BADC5 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$10.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800BDFAC (-erase@-$_Tree@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U-$les.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::~AgentTriggerBuffer(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  void **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 80);
  std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::erase(
    (char *)this + 80,
    &v3,
    **((_QWORD **)this + 10));
  std::_Deallocate<16,0>(*v1, 0x38uLL);
  _Mtx_destroy_in_situ(this);
}
