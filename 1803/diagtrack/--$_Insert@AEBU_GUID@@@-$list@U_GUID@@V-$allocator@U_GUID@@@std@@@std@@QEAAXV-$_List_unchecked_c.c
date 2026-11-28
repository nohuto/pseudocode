/*
 * XREFs of ??$_Insert@AEBU_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@@Z @ 0x1800DF30C
 * Callers:
 *     ??$_Insert@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800DF360 (--$_Insert@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800E04C0 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Gener.c)
 * Callees:
 *     ??$_Buynode@AEBU_GUID@@@?$_List_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@1@PEAU21@0AEBU_GUID@@@Z @ 0x1800DE5F0 (--$_Buynode@AEBU_GUID@@@-$_List_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_List_nod.c)
 *     ?_Incsize@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_K@Z @ 0x1800F05C8 (-_Incsize@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAX_K@Z.c)
 */

__int64 __fastcall std::list<_GUID>::_Insert<_GUID const &>(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 *v3; // r14
  __int64 v6; // rdi
  __int64 result; // rax

  v3 = *(__int64 **)(a2 + 8);
  v6 = std::_List_buy<_GUID>::_Buynode<_GUID const &>(a1, a2, (__int64)v3, a3);
  result = std::list<_GUID>::_Incsize(a1);
  *(_QWORD *)(a2 + 8) = v6;
  *v3 = v6;
  return result;
}
