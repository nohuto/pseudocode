/*
 * XREFs of ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800FF960
 * Callers:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FAFEC (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FB318 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FC548 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800FC5FC (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F9678 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F9F9C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800FD788 (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800FD7D4 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800FF3A4 (-IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ??$emplace@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800FF644 (--$emplace@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1800FF770 (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x1800FFCD8 (-equal_range@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::AppIdCache::GetCacheEntry(__int64 a1, __int64 *a2, __int64 a3)
{
  const unsigned __int8 *v6; // rcx
  __int64 v7; // r12
  __int64 v8; // rdx
  const unsigned __int8 *v9; // rcx
  const unsigned __int8 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v13; // rdi
  __int64 i; // rbx
  char v15; // al
  int v16; // ecx
  int v17; // ecx
  __int64 **v18; // rax
  __int64 *j; // r8
  __int64 v21; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v22[4]; // [rsp+30h] [rbp-D0h] BYREF
  char v23[16]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __int16 v25[8]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v26; // [rsp+80h] [rbp-80h]
  __int16 v27[8]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  char v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v35[136]; // [rsp+E8h] [rbp-18h] BYREF

  v22[2] = -2LL;
  v22[3] = a2;
  v6 = (const unsigned __int8 *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v6 = *(const unsigned __int8 **)a3;
  v7 = std::_Hash_bytes(v6, 2LL * *(_QWORD *)(a3 + 16));
  v8 = *(_QWORD *)(a3 + 48);
  if ( v8 )
  {
    v9 = (const unsigned __int8 *)(a3 + 32);
    if ( *(_QWORD *)(a3 + 56) >= 8uLL )
      v9 = *(const unsigned __int8 **)v9;
    std::_Hash_bytes(v9, 2 * v8);
    v10 = (const unsigned __int8 *)(a3 + 64);
    if ( *(_QWORD *)(a3 + 88) >= 8uLL )
      v10 = *(const unsigned __int8 **)v10;
    v11 = std::_Hash_bytes(v10, 2LL * *(_QWORD *)(a3 + 80));
    v7 = v11 + v12;
  }
  v21 = v7;
  v13 = *(_QWORD *)(a1 + 8);
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::equal_range(
    a1,
    v22,
    &v21);
  for ( i = v22[0]; i != v22[1]; i = *(_QWORD *)i )
  {
    if ( Microsoft::Diagnostics::AppIdKey::IsEquivalent(
           (Microsoft::Diagnostics::AppIdKey *)a3,
           (const struct Microsoft::Diagnostics::AppIdKey *)(i + 24)) )
    {
      v13 = i;
      v15 = 0;
      if ( !*(_DWORD *)(i + 120) )
      {
        v16 = *(_DWORD *)(a3 + 96);
        if ( v16 )
        {
          *(_DWORD *)(i + 120) = v16;
          v15 = 1;
        }
      }
      if ( !*(_DWORD *)(i + 124) )
      {
        v17 = *(_DWORD *)(a3 + 100);
        if ( v17 )
        {
          *(_DWORD *)(i + 124) = v17;
          v15 = 1;
        }
      }
      if ( v15 )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(i + 128));
        *(_BYTE *)(i + 152) = 0;
      }
      break;
    }
  }
  if ( v13 == *(_QWORD *)(a1 + 8) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v23 = 0;
    v26 = si128;
    v25[0] = 0;
    v28 = si128;
    v27[0] = 0;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0;
    std::wstring::operator=(v23, (unsigned __int64 *)a3);
    std::wstring::operator=((char *)v25, (unsigned __int64 *)(a3 + 32));
    std::wstring::operator=((char *)v27, (unsigned __int64 *)(a3 + 64));
    v29 = *(_QWORD *)(a3 + 96);
    v34 = v7;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry((__int64)v35, (__int64)v23);
    v13 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
                       a1,
                       (__int64)v22,
                       &v34);
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v35);
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v23);
  }
  else if ( !*(_QWORD *)(v13 + 144) )
  {
    v18 = *(__int64 ***)(a1 + 64);
    for ( j = *v18; j != (__int64 *)v18; j = (__int64 *)*j )
    {
      if ( j[2] == v13 )
      {
        std::list<Microsoft::Diagnostics::ITriggerInst *>::erase(a1 + 64, &v21, j);
        break;
      }
    }
  }
  ++*(_QWORD *)(v13 + 144);
  *a2 = 0LL;
  a2[1] = 0LL;
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a2);
  *a2 = a1;
  a2[1] = v13;
  return a2;
}
