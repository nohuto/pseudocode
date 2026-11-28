/*
 * XREFs of ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180036410
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180034CCC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800393F4 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800399E0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18003AAF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18010F2C4 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801DF478 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180036330 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180036804 (-CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800368D4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180036904 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Insert_unverified@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180036930 (--$_Insert_unverified@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-$.c)
 *     ??$_Insert@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x180036A5C (--$_Insert@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$list@U-$pair@$$.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180036AFC (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180036BBC (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180053E1C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800E1F5C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AppIdCache::GetCacheEntry(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  unsigned __int64 v6; // r12
  _QWORD **v7; // r13
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 i; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *j; // r10
  _QWORD *v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  char *v17; // rax
  __int64 v18; // rcx
  char *v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  char v22; // cl
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  unsigned __int16 *v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  _QWORD *v32; // rax
  _QWORD *k; // rcx
  int v34; // eax
  int v35; // [rsp+20h] [rbp-E0h]
  _QWORD v36[3]; // [rsp+28h] [rbp-D8h] BYREF
  char v37[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  char v39[16]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v40; // [rsp+70h] [rbp-90h]
  char v41[16]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  std::_Ref_count_base *v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  char v47; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v48; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v49[136]; // [rsp+D8h] [rbp-28h] BYREF

  v36[2] = a2;
  v35 = 0;
  v6 = Microsoft::Diagnostics::AppIdKey::CalculateHash((Microsoft::Diagnostics::AppIdKey *)a3);
  v36[0] = v6;
  v7 = (_QWORD **)(a1 + 1);
  v8 = (_QWORD *)a1[1];
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)v36 + i) ^ (unsigned __int64)v9);
  v11 = 2 * (v9 & a1[6]);
  v12 = a1[3];
  for ( j = *(_QWORD **)(v12 + 8 * v11); ; j = (_QWORD *)*j )
  {
    v14 = j;
    if ( *(_QWORD **)(v12 + 8 * v11) == v8 )
      v15 = (_QWORD *)a1[1];
    else
      v15 = **(_QWORD ***)(v12 + 8 * v11 + 8);
    if ( j == v15 )
      goto LABEL_7;
    if ( j[2] == v6 )
      break;
  }
  v16 = j;
  while ( 1 )
  {
    v24 = *(_QWORD **)(v12 + 8 * v11) == v8 ? (_QWORD *)a1[1] : **(_QWORD ***)(v12 + 8 * v11 + 8);
    if ( j == v24 || v6 != j[2] )
      break;
    j = (_QWORD *)*j;
  }
  if ( v14 == j )
  {
LABEL_7:
    j = (_QWORD *)a1[1];
    v16 = j;
  }
  while ( v16 != j )
  {
    v17 = (char *)(v16 + 3);
    if ( v16[6] >= 8uLL )
      v17 = (char *)v16[3];
    v18 = a3[2];
    v19 = (char *)a3;
    if ( (unsigned __int64)a3[3] >= 8 )
      v19 = (char *)*a3;
    if ( v18 == v16[5] )
    {
      if ( v18 )
      {
        v20 = v19 - v17;
        while ( *(_WORD *)&v17[v20] >= *(_WORD *)v17 && *(_WORD *)&v17[v20] <= *(_WORD *)v17 )
        {
          if ( v18 == 1 )
            goto LABEL_41;
          --v18;
          v17 += 2;
        }
      }
      else
      {
LABEL_41:
        v25 = a3 + 4;
        v26 = (unsigned __int16 *)(v16 + 7);
        if ( v16[10] >= 8uLL )
          v26 = *(unsigned __int16 **)v26;
        v27 = a3[6];
        if ( (unsigned __int64)a3[7] >= 8 )
          v25 = (_QWORD *)*v25;
        if ( v27 == v16[9]
          && !(unsigned int)std::_WChar_traits<wchar_t>::compare((__int64)v25, v26, v27)
          && !(unsigned __int8)std::operator!=<wchar_t>(a3 + 8, v16 + 11, v28, 0LL, v35) )
        {
          v31 = *((_DWORD *)a3 + 24);
          if ( !v31 || !*((_DWORD *)v16 + 30) || v31 == *((_DWORD *)v16 + 30) )
          {
            v21 = *((_DWORD *)a3 + 25);
            if ( !v21 || !*((_DWORD *)v16 + 31) || v21 == *((_DWORD *)v16 + 31) )
            {
              v8 = v16;
              v22 = 0;
              if ( !*((_DWORD *)v16 + 30) && v31 )
              {
                *((_DWORD *)v16 + 30) = v31;
                v22 = 1;
              }
              if ( !*((_DWORD *)v16 + 31) )
              {
                v34 = *((_DWORD *)a3 + 25);
                if ( v34 )
                {
                  *((_DWORD *)v16 + 31) = v34;
                  v22 = 1;
                }
              }
              if ( v22 )
              {
                std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v16 + 16, v29, v30, 0LL);
                *((_BYTE *)v16 + 152) = 0;
              }
              break;
            }
          }
        }
      }
    }
    v16 = (_QWORD *)*v16;
  }
  if ( v8 == *v7 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v37 = 0;
    v40 = si128;
    *(_WORD *)v39 = 0;
    v42 = si128;
    *(_WORD *)v41 = 0;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0;
    std::wstring::operator=(v37, (char *)a3);
    std::wstring::operator=(v39, (char *)a3 + 32);
    std::wstring::operator=(v41, (char *)a3 + 64);
    v43 = a3[12];
    v48 = v6;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry(v49, v37);
    std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Insert<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
      a1 + 1,
      **v7,
      &v48);
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::_Insert_unverified<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>(
      a1,
      v36,
      **v7 + 16LL);
    v8 = (_QWORD *)v36[0];
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v49);
    if ( v45 )
      std::_Ref_count_base::_Decref(v45);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v37);
  }
  else if ( !v8[18] )
  {
    v32 = (_QWORD *)a1[8];
    for ( k = (_QWORD *)*v32; k != v32; k = (_QWORD *)*k )
    {
      if ( (_QWORD *)k[2] == v8 )
      {
        *(_QWORD *)k[1] = *k;
        *(_QWORD *)(*k + 8LL) = k[1];
        --a1[9];
        std::_Deallocate<16,0>(k, 24LL);
        break;
      }
    }
  }
  ++v8[18];
  *a2 = 0LL;
  a2[1] = 0LL;
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a2);
  *a2 = a1;
  a2[1] = v8;
  return a2;
}
