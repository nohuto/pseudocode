/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@@Z @ 0x18018F140
 * Callers:
 *     ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18018F63C (--$emplace@AEA_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x18019379C (-_Reinsert@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1800A91F8 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x1801936C4 (-_Check_size@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Insert<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        _QWORD **a4)
{
  __int64 v7; // rax
  unsigned __int8 *v8; // r10
  unsigned __int8 *v9; // r9
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // r10
  _QWORD *v15; // rdx
  _QWORD *v16; // r9
  _QWORD *v17; // rcx
  _QWORD *v18; // r8
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rax
  _QWORD **v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 result; // rax
  __int64 v28; // [rsp+60h] [rbp+18h] BYREF
  _QWORD **v29; // [rsp+68h] [rbp+20h]

  v29 = a4;
  v7 = 0xCBF29CE484222325uLL;
  v8 = a3;
  v9 = a3 + 8;
  v10 = a3 + 8 >= a3 ? 8 : 0;
  if ( v8 <= v9 )
  {
    do
      v7 = 0x100000001B3LL * (*v8++ ^ (unsigned __int64)v7);
    while ( v8 - a3 != v10 );
  }
  v11 = (_QWORD *)*std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
                     a1,
                     &v28,
                     v7 & *(_QWORD *)(a1 + 48));
  v14 = 2 * v13;
  v15 = v11;
  v16 = v11;
  while ( v15 != *(_QWORD **)(*(_QWORD *)(v12 + 24) + 8 * v14) )
  {
    v15 = (_QWORD *)v11[1];
    v11 = v15;
    v16 = v15;
    if ( *(_QWORD *)a3 == v15[2] )
    {
      v16 = (_QWORD *)*v15;
      v11 = (_QWORD *)*v15;
      break;
    }
  }
  v17 = *a4;
  if ( v16 != *a4 )
  {
    *a4[1] = v17;
    *(_QWORD *)v17[1] = v11;
    *(_QWORD *)v11[1] = a4;
    v18 = (_QWORD *)v11[1];
    v11[1] = v17[1];
    v17[1] = a4[1];
    a4[1] = v18;
  }
  v19 = *(_QWORD *)(v12 + 24);
  v20 = *(_QWORD **)(v19 + 8 * v14);
  if ( v20 == *(_QWORD **)(v12 + 8) )
  {
    *(_QWORD *)(v19 + 8 * v14) = a4;
    v21 = *(_QWORD *)(v12 + 24);
    *(_QWORD *)(v21 + 8 * v14 + 8) = a4;
  }
  else if ( v20 == v16 )
  {
    *(_QWORD *)(v19 + 8 * v14) = a4;
  }
  else
  {
    v22 = *(_QWORD **)(v19 + 8 * v14 + 8);
    v23 = (_QWORD **)*v22;
    *(_QWORD *)(v19 + 8 * v14 + 8) = *v22;
    if ( v23 != a4 )
    {
      v24 = *(_QWORD *)(v12 + 24);
      v25 = *(_QWORD *)(v24 + 8 * v14 + 8);
      *(_QWORD *)(v24 + 8 * v14 + 8) = *(_QWORD *)(v25 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Check_size(v12);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::erase(
      a1,
      &v28,
      v29);
    throw;
  }
  return result;
}
