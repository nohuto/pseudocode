/*
 * XREFs of ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18019EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_unverified@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$bitset@$03@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@1@@Z @ 0x180073F00 (--$_Insert_unverified@U-$pair@$$CB_KV-$bitset@$03@std@@@std@@V-$_List_unchecked_iterator@V-$_Lis.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800D7110 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180100520 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Insert_unverified@AEB_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@std@@_N@1@AEB_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1801314D8 (--$_Insert_unverified@AEB_KV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::EventBlockCache::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  int v14; // eax
  unsigned __int64 v15; // rbx
  unsigned __int64 v17; // rbx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rbx
  int v24; // r12d
  __int64 v25; // r8
  int v26; // eax
  unsigned __int64 v27; // r15
  _QWORD *v28; // r13
  unsigned __int8 ***v29; // r14
  __int64 v30; // rbx
  _QWORD *v31; // rdi
  _QWORD *v32; // rax
  unsigned __int64 v33; // rbx
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // r8
  unsigned __int64 v37; // rbx
  int v38; // eax
  unsigned __int64 v39; // r15
  __int64 v40; // r13
  __int64 ***v41; // r14
  __int64 v42; // rbx
  unsigned __int64 v43; // rbx
  __int64 v44; // r8
  int v45; // eax
  __int64 v46; // r8
  unsigned __int64 v47; // rbx
  int v48; // eax
  _QWORD *v49; // rdi
  _QWORD *v50; // rax
  __m128i v51; // [rsp+20h] [rbp-20h] BYREF
  __m128i v52; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 v54; // [rsp+78h] [rbp+38h] BYREF

  v51 = *(__m128i *)&off_1802DB960;
  v8 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v9 = v8;
  if ( v8 > 8 )
    v9 = 8LL;
  v10 = _o__wcsnicmp(a2->m128i_i64[0], L"UTCAllow", v9);
  v11 = v8 - _mm_srli_si128(v51, 8).m128i_u64[0];
  v54 = v11;
  if ( !v10 )
    v10 = v11;
  if ( !v10 )
  {
    v51 = *(__m128i *)&off_1802DB940;
    v12 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v13 = v12;
    if ( v12 > 0xC )
      v13 = 12LL;
    v14 = _o__wcsnicmp(a4->m128i_i64[0], L"PATCHVERSION", v13);
    v15 = v12 - _mm_srli_si128(v51, 8).m128i_u64[0];
    v54 = v15;
    if ( !v14 )
      v14 = v15;
    if ( !v14 )
    {
      std::wstring::assign<std::wstring_view,void>((void **)(a1 + 248), a5);
      return 1;
    }
    v51 = *(__m128i *)&off_1802DB950;
    v17 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v18 = v17;
    if ( v17 > 0xB )
      v18 = 11LL;
    v19 = _o__wcsnicmp(a4->m128i_i64[0], L"BASEVERSION", v18);
    v23 = v17 - _mm_srli_si128(v51, 8).m128i_u64[0];
    v54 = v23;
    if ( !v19 )
      v19 = v23;
    if ( !v19 )
    {
      std::wstring::assign<std::wstring_view,void>((void **)(a1 + 216), a5);
      return 1;
    }
    v51 = *a5;
    v24 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v51, v20, v21, v22) & 0xF;
    v51.m128i_i64[0] = 0LL;
    LODWORD(v54) = 0;
    v52 = *a4;
    v26 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v52, (__int64)&v51, v25, &v54);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
        (const char *)(unsigned int)v26);
      return 1;
    }
    v27 = _byteswap_uint64(v51.m128i_u64[0]);
    v28 = (_QWORD *)(a1 + 152);
    v29 = (unsigned __int8 ***)(a1 + 160);
    v30 = **(_QWORD **)(a1 + 160);
    if ( *(_QWORD *)(a1 + 168) != 0x7FFFFFFFFFFFFFFLL )
    {
      v31 = *(_QWORD **)(v30 + 8);
      v52 = (__m128i)(unsigned __int64)v29;
      v32 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
      v32[2] = v27;
      *((_DWORD *)v32 + 6) = v24;
      *v32 = v30;
      v32[1] = v31;
      v29[1] = (unsigned __int8 **)((char *)v29[1] + 1);
      *(_QWORD *)(v30 + 8) = v32;
      *v31 = v32;
      std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Insert_unverified<std::pair<unsigned __int64 const,std::bitset<4>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>(
        v28,
        (__int64)&v52,
        **v29 + 16,
        (_QWORD **)**v29);
      return 1;
    }
LABEL_39:
    std::_Xlength_error("list<T> too long");
  }
  v52 = *(__m128i *)&off_1802DB920;
  v33 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v34 = v33;
  if ( v33 > 8 )
    v34 = 8LL;
  v35 = _o__wcsnicmp(a2->m128i_i64[0], L"COREHASH", v34);
  v37 = v33 - _mm_srli_si128(v52, 8).m128i_u64[0];
  v54 = v37;
  if ( !v35 )
    v35 = v37;
  if ( v35 )
  {
    v52 = *(__m128i *)&off_1802DB930;
    v43 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v44 = v43;
    if ( v43 > 0xA )
      v44 = 10LL;
    v45 = _o__wcsnicmp(a2->m128i_i64[0], L"THIRDPARTY", v44);
    v47 = v43 - _mm_srli_si128(v52, 8).m128i_u64[0];
    v54 = v47;
    if ( !v45 )
      v45 = v47;
    if ( v45 )
      return 0;
    v51.m128i_i64[0] = 0LL;
    LODWORD(v54) = 0;
    v52 = *a4;
    v48 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v52, (__int64)&v51, v46, &v54);
    if ( v48 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
        (const char *)(unsigned int)v48);
      return 1;
    }
    v39 = _byteswap_uint64(v51.m128i_u64[0]);
    v40 = a1 + 472;
    v41 = (__int64 ***)(a1 + 480);
    v42 = **(_QWORD **)(a1 + 480);
    if ( *(_QWORD *)(a1 + 488) == 0xAAAAAAAAAAAAAAALL )
      goto LABEL_39;
  }
  else
  {
    v51.m128i_i64[0] = 0LL;
    LODWORD(v54) = 0;
    v52 = *a4;
    v38 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v52, (__int64)&v51, v36, &v54);
    if ( v38 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
        (const char *)(unsigned int)v38);
      return 1;
    }
    v39 = _byteswap_uint64(v51.m128i_u64[0]);
    v40 = a1 + 344;
    v41 = (__int64 ***)(a1 + 352);
    v42 = **(_QWORD **)(a1 + 352);
    if ( *(_QWORD *)(a1 + 360) == 0xAAAAAAAAAAAAAAALL )
      goto LABEL_39;
  }
  v49 = *(_QWORD **)(v42 + 8);
  v52 = (__m128i)(unsigned __int64)v41;
  v50 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  v50[2] = v39;
  *v50 = v42;
  v50[1] = v49;
  v41[1] = (__int64 **)((char *)v41[1] + 1);
  *(_QWORD *)(v42 + 8) = v50;
  *v49 = v50;
  std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Insert_unverified<unsigned __int64 const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned __int64>>,std::_Iterator_base0>>(
    v40,
    (__int64)&v52,
    **v41 + 2,
    **v41);
  return 0;
}
