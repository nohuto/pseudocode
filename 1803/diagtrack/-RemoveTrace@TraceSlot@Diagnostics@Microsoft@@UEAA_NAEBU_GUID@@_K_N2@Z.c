/*
 * XREFs of ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x18013FEB0
 * Callers:
 *     ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x180145DA0 (-RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800F162C (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_a276ca0749badce491f71c510c3bbac4___ @ 0x18013DACC (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Microso.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x180140F24 (-equal_range@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180140FDC (-erase@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 *     ?erase@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18014101C (-erase@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 *     ?erase@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18014105C (-erase@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::RemoveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        struct _GUID *a2,
        __int64 a3,
        char a4,
        bool a5)
{
  unsigned __int64 v5; // rax
  _QWORD *v7; // r15
  _QWORD *v8; // r13
  _QWORD *v9; // rdi
  _QWORD *v10; // r12
  _QWORD *v12; // rsi
  __int64 *v13; // rbx
  __int64 *v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r9
  __int32 v24; // ebx
  const unsigned __int8 *v25; // r11
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  _QWORD *v29; // r11
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  _QWORD *v33; // [rsp+30h] [rbp-50h] BYREF
  const unsigned __int8 *v34; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v35; // [rsp+40h] [rbp-40h]
  __int64 *v36; // [rsp+48h] [rbp-38h]
  __int64 *v37; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v38[8]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v39[8]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v40[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v42; // [rsp+D0h] [rbp+50h] BYREF
  char v43; // [rsp+D8h] [rbp+58h]

  v43 = a4;
  v42 = a3;
  v5 = (unsigned __int64)a5 << 7;
  v7 = (_QWORD *)((char *)this + v5 + 128);
  v8 = (_QWORD *)((char *)this + v5);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
    (__int64)this + v5 + 64,
    (__int64)&v33,
    a2);
  v9 = v33;
  v10 = v8 + 9;
  if ( v33 == (_QWORD *)v8[9] )
    return 0;
  v12 = v33 + 4;
  v14 = (__int64 *)v33[4];
  v35 = (__int64 *)v33[5];
  v13 = v35;
  v36 = v14;
  v15 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_a276ca0749badce491f71c510c3bbac4___(
          &v37,
          v14,
          v35,
          &v42);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::erase(v9 + 4, v38, *v15, v13);
  if ( *v12 == v9[5] )
  {
    v16 = 0LL;
    v17 = v9 + 2;
    v18 = 2LL;
    do
    {
      v16 ^= *v17++;
      --v18;
    }
    while ( v18 );
    v19 = v16 & v8[14];
    v20 = v8[11];
    v21 = 2 * v19;
    if ( *(_QWORD **)(v20 + 8 * v21 + 8) == v9 )
    {
      if ( *(_QWORD **)(v20 + 8 * v21) == v9 )
      {
        *(_QWORD *)(v20 + 8 * v21) = *v10;
        v20 = v8[11];
        v22 = *v10;
      }
      else
      {
        v22 = v9[1];
      }
      *(_QWORD *)(v20 + 8 * v21 + 8) = v22;
    }
    else if ( *(_QWORD **)(v20 + 8 * v21) == v9 )
    {
      *(_QWORD *)(v20 + 8 * v21) = *v9;
    }
    std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::erase(
      v8 + 9,
      v39,
      v9);
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
    v7,
    v40,
    &v42);
  v24 = *((_DWORD *)this + a5 + 136);
  v25 = (const unsigned __int8 *)v40[0];
  while ( v25 != (const unsigned __int8 *)v40[1] )
  {
    v26 = *((_QWORD *)v25 + 3);
    v27 = *(_QWORD *)(v26 + 40) - *(_QWORD *)&a2->Data1;
    if ( !v27 )
      v27 = *(_QWORD *)(v26 + 48) - *(_QWORD *)a2->Data4;
    if ( v27 )
    {
      v25 = *(const unsigned __int8 **)v25;
      v40[0] = v25;
    }
    else
    {
      v28 = std::_Hash_bytes(v25 + 16, 8uLL);
      v30 = v7[3];
      v31 = 2 * (v7[6] & v28);
      if ( *(_QWORD **)(v30 + 16 * (v7[6] & v28) + 8) == v29 )
      {
        if ( *(_QWORD **)(v30 + 16 * (v7[6] & v28)) == v29 )
        {
          *(_QWORD *)(v30 + 16 * (v7[6] & v28)) = v7[1];
          v30 = v7[3];
          v32 = v7[1];
        }
        else
        {
          v32 = v29[1];
        }
        *(_QWORD *)(v30 + 8 * v31 + 8) = v32;
      }
      else if ( *(_QWORD **)(v30 + 16 * (v7[6] & v28)) == v29 )
      {
        *(_QWORD *)(v30 + 16 * (v7[6] & v28)) = *v29;
      }
      std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::erase(
        v7 + 1,
        &v34,
        v29);
      v25 = v34;
      --v24;
      v40[0] = v34;
    }
  }
  LOBYTE(v23) = v43;
  _InterlockedExchange((volatile __int32 *)this + a5 + 136, v24);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, struct _GUID *, __int64 *, __int64))(*(_QWORD *)this
                                                                                                  + 72LL))(
    this,
    a2,
    &v42,
    v23);
  return 1;
}
