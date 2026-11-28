/*
 * XREFs of ??$emplace@U_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@$$QEAU_GUID@@@Z @ 0x18010EDB0
 * Callers:
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x180110374 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 * Callees:
 *     ??$_Buynode@AEBU_GUID@@@?$_List_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@1@PEAU21@0AEBU_GUID@@@Z @ 0x1800DE5F0 (--$_Buynode@AEBU_GUID@@@-$_List_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_List_nod.c)
 *     ??$_Insert@AEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800DF1A4 (--$_Insert@AEAU_GUID@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U_GUI.c)
 *     ?_Incsize@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_K@Z @ 0x1800F05C8 (-_Incsize@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAX_K@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::emplace<_GUID>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  _QWORD ****v3; // r14
  __int64 *v5; // rax
  __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rbx

  v3 = (_QWORD ****)(a1 + 8);
  v5 = *(__int64 **)(a1 + 8);
  v7 = *v5;
  v8 = *(__int64 **)(*v5 + 8);
  v9 = std::_List_buy<_GUID>::_Buynode<_GUID const &>(a1, *v5, (__int64)v8, a3);
  std::list<_GUID>::_Incsize((__int64)v3);
  *(_QWORD *)(v7 + 8) = v9;
  *v8 = v9;
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Insert<_GUID &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>(
    a1,
    a2,
    **v3 + 2,
    **v3);
  return a2;
}
