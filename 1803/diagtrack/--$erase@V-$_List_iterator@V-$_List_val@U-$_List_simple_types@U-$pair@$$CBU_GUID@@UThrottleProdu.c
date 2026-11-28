/*
 * XREFs of ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@X@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V21@@Z @ 0x1801C391C
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ThrottleProducerInfo_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo____0___::_Insert_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo__________::_1_::catch$60 @ 0x1801C2C64 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ThrottleProducerInfo_st_ea_1801C2C64.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801C50F0 (-erase@-$list@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>>,void>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax

  v4 = a3 + 2;
  v5 = 0LL;
  v7 = 2LL;
  do
  {
    v5 ^= *v4++;
    --v7;
  }
  while ( v7 );
  v8 = v5 & a1[6];
  v9 = a1[3];
  v10 = 2 * v8;
  if ( *(_QWORD **)(v9 + 8 * v10 + 8) == a3 )
  {
    if ( *(_QWORD **)(v9 + 8 * v10) == a3 )
    {
      *(_QWORD *)(v9 + 8 * v10) = a1[1];
      v9 = a1[3];
      v11 = a1[1];
    }
    else
    {
      v11 = a3[1];
    }
    *(_QWORD *)(v9 + 8 * v10 + 8) = v11;
  }
  else if ( *(_QWORD **)(v9 + 8 * v10) == a3 )
  {
    *(_QWORD *)(v9 + 8 * v10) = *a3;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::erase(a1 + 1, a2, a3);
  return a2;
}
