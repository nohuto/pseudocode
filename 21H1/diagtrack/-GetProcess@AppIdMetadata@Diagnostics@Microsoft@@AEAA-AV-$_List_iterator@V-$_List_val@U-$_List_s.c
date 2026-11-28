/*
 * XREFs of ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180076EE0
 * Callers:
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x1800750F0 (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180075D10 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x180076738 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x180076DE4 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 * Callees:
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18003DCEC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18003E4A0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003E964 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18005FCAC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180060A74 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ??$_Insert@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180077318 (--$_Insert@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@App.c)
 *     ?remove@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800775E0 (-remove@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?push_front@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z @ 0x180132498 (-push_front@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAXAEBUProcessKey@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetProcess(__int64 a1, _QWORD *a2, unsigned __int8 *a3)
{
  _QWORD *v6; // r9
  _QWORD *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r10
  _QWORD *v10; // r12
  _QWORD *v11; // rdx
  _QWORD *v12; // r8
  unsigned __int64 v13; // rbx
  _QWORD *v14; // r11
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v19; // rdx
  _QWORD ***v20; // rdx
  _QWORD **i; // rcx
  char v22; // dl
  _QWORD **v23; // r8
  __int64 *CacheEntry; // rbx
  _QWORD *v25[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v26[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+34h] [rbp-CCh]
  int v28; // [rsp+3Ch] [rbp-C4h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int16 v34[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  std::_Ref_count_base *v38[2]; // [rsp+90h] [rbp-70h]
  __int64 v39[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  _WORD v41[8]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v42; // [rsp+D0h] [rbp-30h]
  _WORD v43[8]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp+0h]

  v6 = *(_QWORD **)(a1 + 320);
  v7 = v6;
  v25[0] = v6;
  v8 = 16
     * ((0x100000001B3LL
       * (a3[3] ^ (0x100000001B3LL
                 * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) & *(_QWORD *)(a1 + 360));
  v9 = *(_QWORD *)(a1 + 336);
  v10 = (_QWORD *)(v9 + v8);
  v11 = *(_QWORD **)(v9 + v8);
  v12 = v11;
  v13 = v8 + 8;
  while ( 1 )
  {
    v14 = v12;
    if ( v11 == v6 )
      v15 = v6;
    else
      v15 = **(_QWORD ***)(v13 + v9);
    if ( v12 == v15 )
      goto LABEL_5;
    if ( *((_DWORD *)v12 + 4) == *(_DWORD *)a3 )
      break;
    v12 = (_QWORD *)*v12;
  }
  v16 = v12;
  while ( 1 )
  {
    v19 = (_QWORD *)*v10 == v6 ? v6 : **(_QWORD ***)(v13 + v9);
    if ( v12 == v19 || *(_DWORD *)a3 != *((_DWORD *)v12 + 4) )
      break;
    v12 = (_QWORD *)*v12;
  }
  if ( v14 == v12 )
  {
LABEL_5:
    v16 = v6;
    v12 = v6;
  }
  while ( v16 != v12 )
  {
    v17 = *((_QWORD *)a3 + 1);
    if ( v17 )
    {
      if ( v17 != v16[6] && v17 != v16[7] )
        goto LABEL_34;
      if ( !*((_BYTE *)v16 + 24) )
      {
        v7 = v16;
        v25[0] = v16;
        break;
      }
    }
    if ( v7 == v6
      || ((v22 = *((_BYTE *)v7 + 24)) != 0 || !*((_BYTE *)v16 + 24)) && (v22 != *((_BYTE *)v16 + 24) || v7[6] <= v16[6]) )
    {
      v7 = v16;
      v25[0] = v16;
    }
LABEL_34:
    v16 = (_QWORD *)*v16;
  }
  if ( v7 != v6 && *((_BYTE *)v7 + 24) )
  {
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::remove(
      a1 + 376,
      v25);
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Insert<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      a1 + 376,
      **(_QWORD **)(a1 + 376),
      v25);
    v7 = v25[0];
  }
  if ( v7 == *(_QWORD **)(a1 + 320) )
  {
    v20 = *(_QWORD ****)(a1 + 392);
    for ( i = *v20; i != v20; i = (_QWORD **)*i )
    {
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *((_QWORD **)a3 + 1) )
      {
        *i[1] = *i;
        (*i)[1] = i[1];
        --*(_QWORD *)(a1 + 400);
        operator delete(i, (const struct std::nothrow_t *)0x20);
        std::list<ProcessKey>::push_front(a1 + 392, a3);
        v7 = *(_QWORD **)(a1 + 320);
        goto LABEL_15;
      }
    }
    v26[0] = 0;
    v27 = 0LL;
    v28 = 0;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v35 = 0LL;
    v36 = 7LL;
    v34[0] = 0;
    v37 = 0LL;
    *(_OWORD *)v38 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v39[0]) = 0;
    v42 = si128;
    v41[0] = 0;
    v44 = si128;
    v43[0] = 0;
    v45 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (DWORD *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v26,
           (struct Microsoft::Diagnostics::AppIdKey *)v39) )
    {
      CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), v25, v39);
      if ( &v32 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64)&v32);
        v32 = *CacheEntry;
        *CacheEntry = 0LL;
        v33 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v25[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v25[0], (__int64)v25[1]);
      *a2 = *(_QWORD *)Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, (__int64)v25, (__int64)v26);
      std::wstring::_Tidy_deallocate(v43);
      std::wstring::_Tidy_deallocate(v41);
      std::wstring::_Tidy_deallocate(v39);
      if ( v38[1] )
        std::_Ref_count_base::_Decref(v38[1]);
    }
    else
    {
      std::list<ProcessKey>::push_front(a1 + 392, a3);
      if ( *(_QWORD *)(a1 + 400) > 0x20uLL )
      {
        v23 = *(_QWORD ***)(*(_QWORD *)(a1 + 392) + 8LL);
        *v23[1] = *v23;
        (*v23)[1] = v23[1];
        std::_Deallocate<16,0>(v23, 32LL);
        --*(_QWORD *)(a1 + 400);
      }
      *a2 = *(_QWORD *)(a1 + 320);
      std::wstring::_Tidy_deallocate(v43);
      std::wstring::_Tidy_deallocate(v41);
      std::wstring::_Tidy_deallocate(v39);
      if ( v38[1] )
        std::_Ref_count_base::_Decref(v38[1]);
    }
    std::wstring::_Tidy_deallocate(v34);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64)&v32);
  }
  else
  {
LABEL_15:
    *a2 = v7;
  }
  return a2;
}
