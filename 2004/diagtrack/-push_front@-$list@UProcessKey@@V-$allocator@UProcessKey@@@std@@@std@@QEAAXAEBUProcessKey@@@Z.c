/*
 * XREFs of ?push_front@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z @ 0x18012F6A8
 * Callers:
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800573F8 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800579E0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180058AF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<ProcessKey>::push_front(__int64 **a1, _OWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *result; // rax

  v4 = **a1;
  if ( a1[1] == (__int64 *)0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list<T> too long");
  v5 = *(_QWORD **)(v4 + 8);
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *((_OWORD *)result + 1) = *a2;
  *result = v4;
  result[1] = v5;
  a1[1] = (__int64 *)((char *)a1[1] + 1);
  *(_QWORD *)(v4 + 8) = result;
  *v5 = result;
  return result;
}
