/*
 * XREFs of ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V21@@Z @ 0x18010ACE8
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const___std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_______0___::_Insert_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::SelfDiagProfileDef_const_____________::_1_::catch$68 @ 0x180108826 (_std--_Hash_std--_Umap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--SelfDia_ea_180108826.c)
 * Callees:
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18010D380 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18011D128 (-erase@-$list@U-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>>>,void>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax

  v6 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()(a1, a3 + 2);
  v7 = a1[3];
  v8 = 2 * (a1[6] & v6);
  if ( *(_QWORD **)(v7 + 16 * (a1[6] & v6) + 8) == a3 )
  {
    if ( *(_QWORD **)(v7 + 16 * (a1[6] & v6)) == a3 )
    {
      *(_QWORD *)(v7 + 16 * (a1[6] & v6)) = a1[1];
      v7 = a1[3];
      v9 = a1[1];
    }
    else
    {
      v9 = a3[1];
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(_QWORD **)(v7 + 16 * (a1[6] & v6)) == a3 )
  {
    *(_QWORD *)(v7 + 16 * (a1[6] & v6)) = *a3;
  }
  std::list<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>::erase(
    a1 + 1,
    a2,
    a3);
  return a2;
}
