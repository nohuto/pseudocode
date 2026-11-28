/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800F9A08
 * Callers:
 *     ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800F9DD0 (--$emplace@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x1800FEC1C (-_Reinsert@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1800B0A38 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x1800FEAA4 (-_Check_size@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhas.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 *a4)
{
  __int64 v7; // rax
  unsigned __int8 *v8; // r10
  unsigned __int8 *v9; // r9
  __int64 v10; // r8
  __int64 *v11; // rax
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // r10
  __int64 *v15; // rdx
  __int64 *v16; // r9
  __int64 *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // rax
  __int64 **v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 result; // rax
  __int64 v28; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v29; // [rsp+68h] [rbp+20h]

  v29 = a4;
  v7 = 0xCBF29CE484222325uLL;
  v8 = a3;
  v9 = a3 + 4;
  v10 = a3 + 4 >= a3 ? 4 : 0;
  if ( v8 <= v9 )
  {
    do
      v7 = 0x100000001B3LL * (*v8++ ^ (unsigned __int64)v7);
    while ( v8 - a3 != v10 );
  }
  v11 = (__int64 *)*std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
                      a1,
                      &v28,
                      v7 & *(_QWORD *)(a1 + 48));
  v14 = 2 * v13;
  v15 = v11;
  v16 = v11;
  while ( v15 != *(__int64 **)(*(_QWORD *)(v12 + 24) + 8 * v14) )
  {
    v15 = (__int64 *)v11[1];
    v11 = v15;
    v16 = v15;
    if ( *(_DWORD *)a3 == *((_DWORD *)v15 + 4) )
    {
      v16 = (__int64 *)*v15;
      v11 = (__int64 *)*v15;
      break;
    }
  }
  v17 = (__int64 *)*a4;
  if ( v16 != (__int64 *)*a4 )
  {
    *(_QWORD *)a4[1] = v17;
    *(_QWORD *)v17[1] = v11;
    *(_QWORD *)v11[1] = a4;
    v18 = v11[1];
    v11[1] = v17[1];
    v17[1] = a4[1];
    a4[1] = v18;
  }
  v19 = *(_QWORD *)(v12 + 24);
  v20 = *(__int64 **)(v19 + 8 * v14);
  if ( v20 == *(__int64 **)(v12 + 8) )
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
    v22 = *(__int64 ***)(v19 + 8 * v14 + 8);
    v23 = *v22;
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
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Check_size(v12);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::erase(
      a1,
      &v28,
      v29);
    throw;
  }
  return result;
}
