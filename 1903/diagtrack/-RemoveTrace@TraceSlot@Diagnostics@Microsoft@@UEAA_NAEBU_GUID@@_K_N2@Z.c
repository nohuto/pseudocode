/*
 * XREFs of ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1801920A0
 * Callers:
 *     ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x18019E800 (-RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x180101940 (-equal_range@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18010C074 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D448 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18012C40C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_a3e941388cf6eaddf08513f8282a18d8___ @ 0x18018F814 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Microso.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180193864 (-erase@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18019392C (-erase@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::RemoveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        char a4,
        bool a5)
{
  unsigned __int64 v6; // rax
  _QWORD *v8; // r15
  __int64 v9; // rdi
  _QWORD *v10; // r12
  _QWORD *v12; // rsi
  __int64 *v13; // rbx
  __int64 *v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // r9
  __int32 v23; // ebx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  bool v27; // cf
  __int64 v28; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v30; // [rsp+40h] [rbp-40h]
  __int64 *v31; // [rsp+48h] [rbp-38h]
  __int64 *v32; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v33; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v34[8]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v35[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v36; // [rsp+D0h] [rbp+50h] BYREF
  char v37; // [rsp+D8h] [rbp+58h]

  v37 = a4;
  v36 = a3;
  v6 = (unsigned __int64)a5 << 7;
  v8 = (_QWORD *)((char *)this + v6);
  v29 = (_QWORD *)((char *)this + v6 + 128);
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
    (__int64)this + v6 + 64,
    &v28,
    (__int64)a2);
  v9 = v28;
  v10 = v8 + 9;
  if ( v28 == v8[9] )
    return 0;
  v12 = (_QWORD *)(v28 + 32);
  v14 = *(__int64 **)(v28 + 32);
  v30 = *(__int64 **)(v28 + 40);
  v13 = v30;
  v31 = v14;
  v15 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_a3e941388cf6eaddf08513f8282a18d8___(
          &v32,
          v14,
          v30,
          &v36);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v9 + 32, &v33, *v15, v13);
  if ( *v12 == *(_QWORD *)(v9 + 40) )
  {
    v17 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()(v16, (char *)(v9 + 16));
    v18 = v8[11];
    v19 = 2 * (v8[14] & v17);
    if ( *(_QWORD *)(v18 + 16 * (v8[14] & v17) + 8) == v9 )
    {
      if ( *(_QWORD *)(v18 + 16 * (v8[14] & v17)) == v9 )
      {
        *(_QWORD *)(v18 + 16 * (v8[14] & v17)) = *v10;
        v18 = v8[11];
        v20 = *v10;
      }
      else
      {
        v20 = *(_QWORD *)(v9 + 8);
      }
      *(_QWORD *)(v18 + 8 * v19 + 8) = v20;
    }
    else if ( *(_QWORD *)(v18 + 16 * (v8[14] & v17)) == v9 )
    {
      *(_QWORD *)(v18 + 16 * (v8[14] & v17)) = *(_QWORD *)v9;
    }
    std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::erase(
      v8 + 9,
      v34,
      v9);
  }
  v21 = v29;
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
    v29,
    v35,
    (unsigned __int8 *)&v36);
  v23 = *((_DWORD *)this + a5 + 210);
  v24 = (_QWORD *)v35[0];
  while ( v24 != (_QWORD *)v35[1] )
  {
    v25 = v24[3];
    v26 = *(_QWORD *)(v25 + 36) - *(_QWORD *)&a2->Data1;
    if ( !v26 )
      v26 = *(_QWORD *)(v25 + 44) - *(_QWORD *)a2->Data4;
    if ( v26 )
    {
      v24 = (_QWORD *)*v24;
      v35[0] = v24;
    }
    else
    {
      std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::erase(
        v21,
        &v29,
        v24);
      v24 = v29;
      --v23;
      v35[0] = v29;
    }
  }
  v27 = a5;
  a5 = -a5;
  LOBYTE(v22) = v37;
  _InterlockedExchange((volatile __int32 *)((char *)this + (v27 ? 4 : 0) + 840), v23);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, const struct _GUID *, __int64 *, __int64))(*(_QWORD *)this + 96LL))(
    this,
    a2,
    &v36,
    v22);
  return 1;
}
