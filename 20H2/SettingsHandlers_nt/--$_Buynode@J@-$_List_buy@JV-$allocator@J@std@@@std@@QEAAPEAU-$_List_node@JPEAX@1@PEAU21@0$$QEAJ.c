/*
 * XREFs of ??$_Buynode@J@?$_List_buy@JV?$allocator@J@std@@@std@@QEAAPEAU?$_List_node@JPEAX@1@PEAU21@0$$QEAJ@Z @ 0x180044338
 * Callers:
 *     ??$_Insert@JU_Nil@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJU_Nil@1@@Z @ 0x18003C598 (--$_Insert@JU_Nil@std@@@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@JV?$allocator@J@std@@@std@@@std@@QEAAPEAU?$_List_node@JPEAX@2@PEAU32@0@Z @ 0x18003903C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@JV-$allocator@J@std@@@std@@@std@@QEAAPEAU-$_Lis.c)
 */

_QWORD *__fastcall std::_List_buy<long>::_Buynode<long>(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<long>>::_Buynode0(a1, a2, a3);
  *((_DWORD *)result + 4) = *a4;
  return result;
}
