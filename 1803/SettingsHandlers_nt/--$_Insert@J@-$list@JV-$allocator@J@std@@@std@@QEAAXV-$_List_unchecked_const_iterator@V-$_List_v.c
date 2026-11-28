/*
 * XREFs of ??$_Insert@J@?$list@JV?$allocator@J@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@$$QEAJ@Z @ 0x18001FB34
 * Callers:
 *     ??$_Insert@JU_Nil@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJU_Nil@1@@Z @ 0x18001FB80 (--$_Insert@JU_Nil@std@@@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J.c)
 * Callees:
 *     ??$_Buynode@J@?$_List_buy@JV?$allocator@J@std@@@std@@QEAAPEAU?$_List_node@JPEAX@1@PEAU21@0$$QEAJ@Z @ 0x18001F3CC (--$_Buynode@J@-$_List_buy@JV-$allocator@J@std@@@std@@QEAAPEAU-$_List_node@JPEAX@1@PEAU21@0$$QEAJ.c)
 *     ?_Incsize@?$list@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x180025DAC (-_Incsize@-$list@JV-$allocator@J@std@@@std@@QEAAX_K@Z.c)
 */

__int64 __fastcall std::list<long>::_Insert<long>(__int64 a1, __int64 a2, unsigned int *a3)
{
  _DWORD *v5; // rdi
  __int64 result; // rax

  v5 = std::_List_buy<long>::_Buynode<long>(a1, a2, *(_QWORD *)(a2 + 8), a3);
  result = std::list<long>::_Incsize(a1, 1LL);
  *(_QWORD *)(a2 + 8) = v5;
  **((_QWORD **)v5 + 1) = v5;
  return result;
}
