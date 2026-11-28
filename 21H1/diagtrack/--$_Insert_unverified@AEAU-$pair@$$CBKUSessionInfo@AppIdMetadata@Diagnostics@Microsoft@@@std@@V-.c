/*
 * XREFs of ??$_Insert_unverified@AEAU?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180143A2C
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x1801E16E0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_U.c)
 * Callees:
 *     ??R?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x180075618 (--R-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x180143C4C (-_Check_size@-$_Hash@V-$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhas.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::_Insert_unverified<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  __int64 v7; // rax
  _QWORD *v8; // r11
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 *v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 **v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 result; // rax
  __int64 v24; // rax
  __int64 v25; // r10
  __int64 v26; // rdx
  __int64 v27; // r8
  _QWORD *v28; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v29; // [rsp+48h] [rbp+20h]

  v29 = a4;
  v28 = (_QWORD *)a1;
  v7 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()(
         a1,
         (__int64)a3);
  v9 = 2 * (v8[6] & v7);
  v10 = v8[3];
  v11 = (__int64 *)v8[1];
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
  v15 = v8[3];
  v16 = *(__int64 **)(v15 + 8 * v9);
  if ( v16 == (__int64 *)v8[1] )
  {
    *(_QWORD *)(v15 + 8 * v9) = a4;
    v17 = v8[3];
    *(_QWORD *)(v17 + 8 * v9 + 8) = a4;
  }
  else if ( v16 == v11 )
  {
    *(_QWORD *)(v15 + 8 * v9) = a4;
  }
  else
  {
    v18 = *(__int64 ***)(v15 + 8 * v9 + 8);
    v19 = *v18;
    *(_QWORD *)(v15 + 8 * v9 + 8) = *v18;
    if ( v19 != a4 )
    {
      v20 = v8[3];
      v21 = *(_QWORD *)(v20 + 8 * v9 + 8);
      *(_QWORD *)(v20 + 8 * v9 + 8) = *(_QWORD *)(v21 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>,1>>::_Check_size();
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v24 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()(
            v22,
            (__int64)(v29 + 2));
    v26 = 2 * (v28[6] & v24);
    v27 = v28[3];
    if ( *(_QWORD *)(v27 + 16 * (v28[6] & v24) + 8) == v25 )
    {
      if ( *(_QWORD *)(v27 + 16 * (v28[6] & v24)) == v25 )
      {
        *(_QWORD *)(v27 + 16 * (v28[6] & v24)) = v28[1];
        *(_QWORD *)(v28[3] + 8 * v26 + 8) = v28[1];
      }
      else
      {
        *(_QWORD *)(v27 + 16 * (v28[6] & v24) + 8) = *(_QWORD *)(v25 + 8);
      }
    }
    else if ( *(_QWORD *)(v27 + 16 * (v28[6] & v24)) == v25 )
    {
      *(_QWORD *)(v27 + 16 * (v28[6] & v24)) = *(_QWORD *)v25;
    }
    std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::erase(
      (__int64)(v28 + 1),
      &v28,
      (char *)v25);
    throw;
  }
  return result;
}
