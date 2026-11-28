/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180038B04
 * Callers:
 *     ??$insert@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@X@?$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800374C0 (--$insert@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@X@-$unordered_multima.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x180038C2C (-_Check_size@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhas.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert_unverified<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  __int64 v7; // rcx
  unsigned __int64 i; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 *v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rax
  __int64 **v20; // rax
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // r10
  __int64 v27; // rdx
  __int64 v28; // r8
  _QWORD *v29; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v30; // [rsp+48h] [rbp+20h]

  v30 = a4;
  v29 = a1;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  v9 = 2 * (v7 & a1[6]);
  v10 = a1[3];
  v11 = (__int64 *)a1[1];
  v12 = *(__int64 **)(v10 + 8 * v9);
  if ( v11 != v12 )
  {
    v11 = **(__int64 ***)(v10 + 8 * v9 + 8);
    while ( v11 != v12 )
    {
      v11 = (__int64 *)v11[1];
      if ( *a3 == *((_DWORD *)v11 + 4) )
      {
        v11 = (__int64 *)*v11;
        break;
      }
    }
  }
  v13 = (__int64 *)*a4;
  if ( v11 != (__int64 *)*a4 )
  {
    *(_QWORD *)a4[1] = v13;
    *(_QWORD *)v13[1] = v11;
    *(_QWORD *)v11[1] = a4;
    v14 = v11[1];
    v11[1] = v13[1];
    v13[1] = a4[1];
    a4[1] = v14;
  }
  v15 = a1[3];
  v16 = *(__int64 **)(v15 + 8 * v9);
  if ( v16 == (__int64 *)a1[1] )
  {
    *(_QWORD *)(v15 + 8 * v9) = a4;
    v19 = a1[3];
    *(_QWORD *)(v19 + 8 * v9 + 8) = a4;
  }
  else if ( v16 == v11 )
  {
    *(_QWORD *)(v15 + 8 * v9) = a4;
  }
  else
  {
    v20 = *(__int64 ***)(v15 + 8 * v9 + 8);
    v21 = *v20;
    *(_QWORD *)(v15 + 8 * v9 + 8) = *v20;
    if ( v21 != a4 )
    {
      v22 = a1[3];
      v23 = *(_QWORD *)(v22 + 8 * v9 + 8);
      v24 = *(_QWORD *)(v23 + 8);
      *(_QWORD *)(v22 + 8 * v9 + 8) = v24;
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v25 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()(
            v17,
            (__int64)(v30 + 2));
    v27 = 2 * (v29[6] & v25);
    v28 = v29[3];
    if ( *(_QWORD **)(v28 + 16 * (v29[6] & v25) + 8) == v26 )
    {
      if ( *(_QWORD **)(v28 + 16 * (v29[6] & v25)) == v26 )
      {
        *(_QWORD *)(v28 + 16 * (v29[6] & v25)) = v29[1];
        *(_QWORD *)(v29[3] + 8 * v27 + 8) = v29[1];
      }
      else
      {
        *(_QWORD *)(v28 + 16 * (v29[6] & v25) + 8) = v26[1];
      }
    }
    else if ( *(_QWORD **)(v28 + 16 * (v29[6] & v25)) == v26 )
    {
      *(_QWORD *)(v28 + 16 * (v29[6] & v25)) = *v26;
    }
    std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::erase(
      v29 + 1,
      &v29,
      v26);
    throw;
  }
  return result;
}
