/*
 * XREFs of ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180058AF8
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180036FB0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180056810 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18005819C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 * Callees:
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002E62C (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002EDE0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F2A4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180054B2C (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800558F4 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180057E18 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@App.c)
 *     ?remove@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800580E0 (-remove@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800A354C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B8BEC (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?push_front@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z @ 0x18012F6A8 (-push_front@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 *v4; // r14
  struct _Mtx_internal_imp_t *v8; // r12
  int v9; // eax
  _QWORD *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 i; // rdx
  __int64 v13; // r9
  __int64 v14; // r11
  __int64 *j; // rdx
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r14
  __int64 v21; // rax
  int v22; // eax
  __int64 *v24; // rcx
  _QWORD *v25; // rdx
  _QWORD *k; // rcx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // cl
  __int64 AppDataFromAppInfo; // rax
  _QWORD **v33; // r8
  __int64 *CacheEntry; // rbx
  _QWORD *v35; // [rsp+20h] [rbp-E0h] BYREF
  struct _Mtx_internal_imp_t *v36; // [rsp+28h] [rbp-D8h]
  char v37; // [rsp+30h] [rbp-D0h]
  _QWORD *v38[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v39[8]; // [rsp+48h] [rbp-B8h] BYREF
  char v40[8]; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v41; // [rsp+58h] [rbp-A8h]
  _BYTE v42[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+64h] [rbp-9Ch]
  int v44; // [rsp+6Ch] [rbp-94h]
  __int64 v45; // [rsp+70h] [rbp-90h]
  __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  __int16 v50[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  std::_Ref_count_base *v54[2]; // [rsp+C0h] [rbp-40h]
  __int64 v55[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-20h]
  _WORD v57[8]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v58; // [rsp+100h] [rbp+0h]
  _WORD v59[8]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+130h] [rbp+30h]

  v35 = a2;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v36 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v37 = 0;
  v9 = _Mtx_lock((_Mtx_t)(a1 + 408));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_55;
  }
  v37 = 1;
  v10 = *(_QWORD **)(a1 + 320);
  v3 = v10;
  v35 = v10;
  v11 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v11 = 0x100000001B3LL * (*(unsigned __int8 *)(i + a3) ^ (unsigned __int64)v11);
  v13 = 2 * (v11 & *(_QWORD *)(a1 + 360));
  v14 = *(_QWORD *)(a1 + 336);
  for ( j = *(__int64 **)(v14 + 16 * (v11 & *(_QWORD *)(a1 + 360))); ; j = (__int64 *)*j )
  {
    v4 = j;
    if ( *(_QWORD **)(v14 + 8 * v13) == v10 )
LABEL_55:
      v16 = v10;
    else
      v16 = **(__int64 ***)(v14 + 8 * v13 + 8);
    if ( j == v16 )
      goto LABEL_8;
    if ( *((_DWORD *)j + 4) == *(_DWORD *)a3 )
      break;
  }
  v17 = j;
  while ( 1 )
  {
    v24 = *(_QWORD **)(v14 + 8 * v13) == v10 ? v10 : **(__int64 ***)(v14 + 8 * v13 + 8);
    if ( j == v24 || *(_DWORD *)a3 != *((_DWORD *)j + 4) )
      break;
    j = (__int64 *)*j;
  }
  if ( v4 == j )
  {
LABEL_8:
    v17 = v10;
    j = v10;
  }
  while ( v17 != j )
  {
    v18 = *(_QWORD *)(a3 + 8);
    if ( v18 )
    {
      if ( v18 != v17[6] && v18 != v17[7] )
        goto LABEL_45;
      if ( !*((_BYTE *)v17 + 24) )
      {
        v3 = v17;
        v35 = v17;
        break;
      }
    }
    if ( v3 == v10
      || ((v31 = *((_BYTE *)v3 + 24)) != 0 || !*((_BYTE *)v17 + 24))
      && (v31 != *((_BYTE *)v17 + 24) || v3[6] <= (unsigned __int64)v17[6]) )
    {
      v3 = v17;
      v35 = v17;
    }
LABEL_45:
    v17 = (__int64 *)*v17;
  }
  if ( v3 != v10 && *((_BYTE *)v3 + 24) )
    goto LABEL_43;
  while ( v3 == *(_QWORD **)(a1 + 320) )
  {
    v25 = *(_QWORD **)(a1 + 392);
    for ( k = (_QWORD *)*v25; k != v25; k = (_QWORD *)*k )
    {
      if ( *((_DWORD *)k + 4) == *(_DWORD *)a3 && k[3] == *(_QWORD *)(a3 + 8) )
      {
        *(_QWORD *)k[1] = *k;
        *(_QWORD *)(*k + 8LL) = k[1];
        --*(_QWORD *)(a1 + 400);
        std::_Deallocate<16,0>(k, 32LL);
        std::list<ProcessKey>::push_front(a1 + 392, a3);
        v3 = *(_QWORD **)(a1 + 320);
        goto LABEL_40;
      }
    }
    v42[0] = 0;
    v43 = 0LL;
    v44 = 0;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v51 = 0LL;
    v52 = 7LL;
    v50[0] = 0;
    v53 = 0LL;
    *(_OWORD *)v54 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v55[0]) = 0;
    v58 = si128;
    v57[0] = 0;
    v60 = si128;
    v59[0] = 0;
    v61 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (DWORD *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v42,
           (struct Microsoft::Diagnostics::AppIdKey *)v55) )
    {
      CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), v38, v55);
      if ( &v48 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64)&v48);
        v48 = *CacheEntry;
        *CacheEntry = 0LL;
        v49 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v38[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v38[0], (__int64)v38[1]);
      v3 = *(_QWORD **)Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, (__int64)v39, (__int64)v42);
      std::wstring::_Tidy_deallocate(v59);
      std::wstring::_Tidy_deallocate(v57);
      std::wstring::_Tidy_deallocate(v55);
      if ( v54[1] )
        std::_Ref_count_base::_Decref(v54[1]);
    }
    else
    {
      std::list<ProcessKey>::push_front(a1 + 392, a3);
      if ( *(_QWORD *)(a1 + 400) > 0x20uLL )
      {
        v33 = *(_QWORD ***)(*(_QWORD *)(a1 + 392) + 8LL);
        *v33[1] = *v33;
        (*v33)[1] = v33[1];
        std::_Deallocate<16,0>(v33, 32LL);
        --*(_QWORD *)(a1 + 400);
      }
      v3 = *(_QWORD **)(a1 + 320);
      std::wstring::_Tidy_deallocate(v59);
      std::wstring::_Tidy_deallocate(v57);
      std::wstring::_Tidy_deallocate(v55);
      if ( v54[1] )
        std::_Ref_count_base::_Decref(v54[1]);
    }
    std::wstring::_Tidy_deallocate(v50);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64)&v48);
LABEL_40:
    if ( v3 != *(_QWORD **)(a1 + 320) )
      break;
    *a2 = 0LL;
    a2[1] = 0LL;
    v27 = _Mtx_unlock(v8);
    if ( !v27 )
      return a2;
    std::_Throw_C_error(v27);
LABEL_43:
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::remove(
      a1 + 376,
      &v35);
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      a1 + 376,
      **(_QWORD **)(a1 + 376),
      &v35);
    v3 = v35;
  }
  v19 = v3[9];
  v20 = *(_QWORD *)(v19 + 128);
  if ( v20 && *(_QWORD *)(v20 + 104) && GetTickCount64() > *(_QWORD *)(v20 + 104) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v19 + 128, v28, v29, v30);
    *(_BYTE *)(v19 + 152) = 0;
  }
  if ( !*(_BYTE *)(v19 + 152) )
    goto LABEL_58;
  while ( 1 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v21 = *(_QWORD *)(v19 + 136);
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
      v8 = v36;
    }
    *a2 = *(_QWORD *)(v19 + 128);
    a2[1] = *(_QWORD *)(v19 + 136);
    v22 = _Mtx_unlock(v8);
    if ( !v22 )
      break;
    std::_Throw_C_error(v22);
LABEL_58:
    *(_BYTE *)(v19 + 152) = 1;
    AppDataFromAppInfo = Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(a1, v40, v19 + 24);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      v19 + 128,
      AppDataFromAppInfo);
    if ( v41 )
      std::_Ref_count_base::_Decref(v41);
  }
  return a2;
}
