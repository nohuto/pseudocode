/*
 * XREFs of ??$_Move_unchecked1@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@std@@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@0V10@U_General_ptr_iterator_tag@0@@Z @ 0x18018F084
 * Callers:
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x180191B0C (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_hint@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@U_Not_a_node_tag@1@@Z @ 0x18018EB20 (--$_Insert_hint@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::_Move_unchecked1<gsl::details::span_iterator<gsl::span<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>,-1>,0>,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        _OWORD *a1,
        _QWORD *a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v8; // rcx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rcx
  char v13; // [rsp+38h] [rbp-61h]
  _QWORD v14[3]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v15; // [rsp+58h] [rbp-41h]
  __int128 v16; // [rsp+68h] [rbp-31h]
  int v17; // [rsp+78h] [rbp-21h] BYREF
  _OWORD v18[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+7h]

  v14[1] = -2LL;
  while ( 1 )
  {
    v15 = *a3;
    v16 = *(_OWORD *)a2;
    v8 = v16;
    if ( (_QWORD)v16 != (_QWORD)v15 || (v9 = 1, *((_QWORD *)&v16 + 1) != *((_QWORD *)&v15 + 1)) )
      v9 = 0;
    if ( v9 )
      break;
    v10 = a2[1];
    if ( v10 == *(_QWORD *)*a2 )
      goto LABEL_10;
    v11 = *(_QWORD *)(*a2 + 8LL) + 48 * v10;
    v17 = *(_DWORD *)v11;
    v18[0] = *(_OWORD *)(v11 + 8);
    v18[1] = *(_OWORD *)(v11 + 24);
    *(_QWORD *)(v11 + 24) = 0LL;
    *(_QWORD *)(v11 + 32) = 7LL;
    *(_WORD *)(v11 + 8) = 0;
    v19 = *(_QWORD *)(v11 + 40);
    std::_Tree<std::_Tmap_traits<std::pair<unsigned long,std::wstring>,unsigned __int64,std::less<std::pair<unsigned long,std::wstring>>,std::allocator<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>,0>>::_Insert_hint<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,std::_Not_a_node_tag>(
      *(_QWORD **)a4,
      v14,
      *(_QWORD *)(a4 + 8),
      (__int64)&v17,
      v13);
    *(_QWORD *)(a4 + 8) = v14[0];
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)(a4 + 8));
    std::wstring::_Tidy_deallocate((__int64)v18);
    v8 = a2[1];
    if ( v8 < 0 || v8 == *(_QWORD *)*a2 )
    {
LABEL_10:
      _o_terminate(v8);
      __debugbreak();
    }
    a2[1] = v8 + 1;
  }
  *a1 = *(_OWORD *)a4;
  return a1;
}
