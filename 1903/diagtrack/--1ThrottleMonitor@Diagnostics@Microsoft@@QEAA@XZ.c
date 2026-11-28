/*
 * XREFs of ??1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073008
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$0 @ 0x1801BC613 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$19 @ 0x1801BE61C (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$19.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180080854 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

void __fastcall Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor(
        Microsoft::Diagnostics::ThrottleMonitor *this)
{
  void **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 88);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (char *)this + 88,
    &v3,
    **((_QWORD **)this + 11),
    *((_QWORD *)this + 11));
  std::_Deallocate<16,0>(*v1, 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
}
