/*
 * XREFs of ?CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z @ 0x180215FB8
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     _lambda_bef59a0394fbf169e726c5a0c6ed6cb1_::operator() @ 0x180215EC8 (_lambda_bef59a0394fbf169e726c5a0c6ed6cb1_--operator().c)
 * Callees:
 *     ??$_Buynode@AEB_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@_KPEAX@1@AEB_K@Z @ 0x180133628 (--$_Buynode@AEB_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ??$_Insert_nohint@AEA_KPEAU?$_Tree_node@_KPEAX@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEA_KPEAU?$_Tree_node@_KPEAX@1@@Z @ 0x1802157CC (--$_Insert_nohint@AEA_KPEAU-$_Tree_node@_KPEAX@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::CacheWprError(
        Microsoft::Diagnostics::TraceSlot *this,
        int a2,
        unsigned __int64 *a3)
{
  __int64 *v3; // rbx
  char *v4; // rax
  __int64 v5; // r8
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 != -984087039 )
  {
    v3 = (__int64 *)((char *)this + 320);
    v4 = (char *)std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Buynode<unsigned __int64 const &>(
                   (__int64 *)this + 40,
                   a3);
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
      v3,
      (__int64)v6,
      v5,
      (_QWORD *)v4 + 4,
      v4);
  }
}
