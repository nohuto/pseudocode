/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@@Z @ 0x18013D3E0
 * Callers:
 *     ??$emplace@AEB_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEB_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18013D928 (--$emplace@AEB_KAEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x180140E74 (-_Reinsert@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x180140D84 (-_Check_size@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x180140DFC (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Insert<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>(
        __int64 a1,
        __int64 a2,
        const unsigned __int8 *a3,
        _QWORD **a4)
{
  __int64 v7; // rax
  __int64 v8; // r11
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // r10
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD **v18; // rcx
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  char v21; // [rsp+60h] [rbp+18h] BYREF
  _QWORD **v22; // [rsp+68h] [rbp+20h]

  v22 = a4;
  v20 = a1;
  try
  {
    v7 = std::_Hash_bytes(a3, 8uLL);
    v12 = *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
                        v8,
                        &v21,
                        v7 & *(_QWORD *)(v8 + 48));
    v11 = 2 * v10;
    while ( v12 != *(_QWORD **)(*(_QWORD *)(v9 + 24) + 8 * v11) )
    {
      v12 = (_QWORD *)v12[1];
      if ( *(_QWORD *)a3 == v12[2] )
      {
        v12 = (_QWORD *)*v12;
        goto LABEL_16;
      }
    }
  }
  catch ( ... )
  {
    std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::erase(
      v20 + 8,
      &v20,
      v22);
    throw;
  }
LABEL_16:
  v13 = *a4;
  if ( v12 != *a4 )
  {
    *a4[1] = v13;
    *(_QWORD *)v13[1] = v12;
    *(_QWORD *)v12[1] = a4;
    v14 = (_QWORD *)v12[1];
    v12[1] = v13[1];
    v13[1] = a4[1];
    a4[1] = v14;
  }
  v15 = *(_QWORD *)(v9 + 24);
  v16 = *(_QWORD **)(v15 + 8 * v11);
  if ( v16 == *(_QWORD **)(v9 + 8) )
  {
    *(_QWORD *)(v15 + 8 * v11) = a4;
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 8 * v11 + 8) = a4;
  }
  else if ( v16 == v12 )
  {
    *(_QWORD *)(v15 + 8 * v11) = a4;
  }
  else
  {
    v17 = *(_QWORD **)(v15 + 8 * v11 + 8);
    v18 = (_QWORD **)*v17;
    *(_QWORD *)(v15 + 8 * v11 + 8) = *v17;
    if ( v18 != a4 )
      *(_QWORD *)(*(_QWORD *)(v9 + 24) + 8 * v11 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 24) + 8 * v11 + 8) + 8LL);
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Check_size(v9);
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>,void>(
      v20,
      &v21,
      v22);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
