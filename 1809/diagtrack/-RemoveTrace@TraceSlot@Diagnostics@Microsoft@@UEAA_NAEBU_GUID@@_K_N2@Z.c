/*
 * XREFs of ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x18018B430
 * Callers:
 *     ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1801961B0 (-RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x1800FFCD8 (-equal_range@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18010D380 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D3C0 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18012BCA4 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_a3e941388cf6eaddf08513f8282a18d8___ @ 0x180188BC8 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Microso.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18018CB90 (-erase@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 *     ?erase@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18018CC4C (-erase@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::RemoveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        char a4,
        bool a5)
{
  unsigned __int64 v5; // rax
  _QWORD *v7; // r14
  _QWORD *v8; // r13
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
  __int64 v21; // r9
  __int32 v22; // ebx
  const unsigned __int8 *v23; // r11
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // r11
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  bool v31; // cf
  __int64 v32; // [rsp+30h] [rbp-50h] BYREF
  const unsigned __int8 *v33; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v34; // [rsp+40h] [rbp-40h]
  __int64 *v35; // [rsp+48h] [rbp-38h]
  __int64 *v36; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v37; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v38[8]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v39[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v41; // [rsp+D0h] [rbp+50h] BYREF
  char v42; // [rsp+D8h] [rbp+58h]

  v42 = a4;
  v41 = a3;
  v5 = (unsigned __int64)a5 << 7;
  v7 = (_QWORD *)((char *)this + v5 + 128);
  v8 = (_QWORD *)((char *)this + v5);
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
    (__int64)this + v5 + 64,
    &v32,
    (__int64)a2);
  v9 = v32;
  v10 = v8 + 9;
  if ( v32 == v8[9] )
    return 0;
  v12 = (_QWORD *)(v32 + 32);
  v14 = *(__int64 **)(v32 + 32);
  v34 = *(__int64 **)(v32 + 40);
  v13 = v34;
  v35 = v14;
  v15 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_________lambda_a3e941388cf6eaddf08513f8282a18d8___(
          &v36,
          v14,
          v34,
          &v41);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(v9 + 32, &v37, *v15, v13);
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
      v38,
      v9);
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
    v7,
    v39,
    (const unsigned __int8 *)&v41);
  v22 = *((_DWORD *)this + a5 + 166);
  v23 = (const unsigned __int8 *)v39[0];
  while ( v23 != (const unsigned __int8 *)v39[1] )
  {
    v24 = *((_QWORD *)v23 + 3);
    v25 = *(_QWORD *)(v24 + 36) - *(_QWORD *)&a2->Data1;
    if ( !v25 )
      v25 = *(_QWORD *)(v24 + 44) - *(_QWORD *)a2->Data4;
    if ( v25 )
    {
      v23 = *(const unsigned __int8 **)v23;
      v39[0] = v23;
    }
    else
    {
      v26 = std::_Hash_bytes(v23 + 16, 8uLL);
      v28 = v7[3];
      v29 = 2 * (v7[6] & v26);
      if ( *(_QWORD **)(v28 + 16 * (v7[6] & v26) + 8) == v27 )
      {
        if ( *(_QWORD **)(v28 + 16 * (v7[6] & v26)) == v27 )
        {
          *(_QWORD *)(v28 + 16 * (v7[6] & v26)) = v7[1];
          v28 = v7[3];
          v30 = v7[1];
        }
        else
        {
          v30 = v27[1];
        }
        *(_QWORD *)(v28 + 8 * v29 + 8) = v30;
      }
      else if ( *(_QWORD **)(v28 + 16 * (v7[6] & v26)) == v27 )
      {
        *(_QWORD *)(v28 + 16 * (v7[6] & v26)) = *v27;
      }
      std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::erase(
        v7 + 1,
        &v33,
        v27);
      v23 = v33;
      --v22;
      v39[0] = v33;
    }
  }
  v31 = a5;
  a5 = -a5;
  LOBYTE(v21) = v42;
  _InterlockedExchange((volatile __int32 *)((char *)this + (v31 ? 4 : 0) + 664), v22);
  (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, const struct _GUID *, __int64 *, __int64))(*(_QWORD *)this + 96LL))(
    this,
    a2,
    &v41,
    v21);
  return 1;
}
