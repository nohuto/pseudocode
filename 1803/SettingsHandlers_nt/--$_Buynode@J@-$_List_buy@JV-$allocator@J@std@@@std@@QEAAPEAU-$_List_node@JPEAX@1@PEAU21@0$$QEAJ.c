/*
 * XREFs of ??$_Buynode@J@?$_List_buy@JV?$allocator@J@std@@@std@@QEAAPEAU?$_List_node@JPEAX@1@PEAU21@0$$QEAJ@Z @ 0x18001F3CC
 * Callers:
 *     ??$_Insert@J@?$list@JV?$allocator@J@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@$$QEAJ@Z @ 0x18001FB34 (--$_Insert@J@-$list@JV-$allocator@J@std@@@std@@QEAAXV-$_List_unchecked_const_iterator@V-$_List_v.c)
 *     ??$_Insert@W4PayloadType@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@std@@_N@1@$$QEAW4PayloadType@@U_Nil@1@@Z @ 0x18005559C (--$_Insert@W4PayloadType@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@W4PayloadType@@V-$_Uhash_compare@W.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@JV?$allocator@J@std@@@std@@@std@@QEAAPEAU?$_List_node@JPEAX@2@PEAU32@0@Z @ 0x180025774 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@JV-$allocator@J@std@@@std@@@std@@QEAAPEAU-$_Lis.c)
 */

_DWORD *__fastcall std::_List_buy<long>::_Buynode<long>(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  _DWORD *result; // rax
  __int64 v6; // rcx

  result = (_DWORD *)std::_List_alloc<0,std::_List_base_types<long>>::_Buynode0(a1);
  try
  {
    v6 = *a4;
    result[4] = v6;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      v6,
      result);
    throw;
  }
  return result;
}
