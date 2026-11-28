/*
 * XREFs of ?GetAllKnownScenarioIds@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x180103C30
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEBU2@@Z @ 0x180040B10 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEB.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::GetAllKnownScenarioIds(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  _Mtx_t v10; // [rsp+30h] [rbp-10h] BYREF
  char v11; // [rsp+38h] [rbp-8h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  _QWORD *v13; // [rsp+68h] [rbp+28h]
  _QWORD *v14; // [rsp+70h] [rbp+30h] BYREF

  v13 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = *(_QWORD **)(a1 + 88);
  v5 = (_QWORD *)*v4;
  v14 = (_QWORD *)*v4;
  while ( v5 != v4 )
  {
    v6 = (__int64 *)v5[8];
    v7 = *v6;
    v12 = *v6;
    while ( (__int64 *)v7 != v6 )
    {
      std::vector<_GUID>::emplace_back<_GUID const &>((__int64)a2, (_OWORD *)(v7 + 28));
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
      v7 = v12;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
    v5 = v14;
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return a2;
}
