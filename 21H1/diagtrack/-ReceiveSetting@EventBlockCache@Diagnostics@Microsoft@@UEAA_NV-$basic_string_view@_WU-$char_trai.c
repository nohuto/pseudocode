/*
 * XREFs of ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801A37D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_unverified@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$bitset@$03@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@1@@Z @ 0x18009F190 (--$_Insert_unverified@U-$pair@$$CB_KV-$bitset@$03@std@@@std@@V-$_List_unchecked_iterator@V-$_Lis.c)
 *     ??$_Insert_unverified@AEB_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@std@@_N@1@AEB_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800ACAB0 (--$_Insert_unverified@AEB_KV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800CE6C0 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010EF50 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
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
  unsigned __int64 v20; // rbx
  int v21; // r12d
  __int64 v22; // r8
  int v23; // eax
  unsigned __int64 v24; // r15
  _QWORD *v25; // r13
  unsigned __int8 ***v26; // r14
  __int64 v27; // rbx
  _QWORD *v28; // rdi
  _QWORD *v29; // rax
  unsigned __int64 v30; // rbx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // r8
  unsigned __int64 v34; // rbx
  int v35; // eax
  unsigned __int64 v36; // r15
  __int64 v37; // r13
  __int64 ***v38; // r14
  __int64 v39; // rbx
  unsigned __int64 v40; // rbx
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // r8
  unsigned __int64 v44; // rbx
  int v45; // eax
  _QWORD *v46; // rdi
  _QWORD *v47; // rax
  __m128i v48; // [rsp+20h] [rbp-20h] BYREF
  __m128i v49; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 v51; // [rsp+78h] [rbp+38h] BYREF

  v48 = *(__m128i *)&off_1802D87E0;
  v8 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v9 = v8;
  if ( v8 > 8 )
    v9 = 8LL;
  v10 = _o__wcsnicmp(a2->m128i_i64[0], L"UTCAllow", v9);
  v11 = v8 - _mm_srli_si128(v48, 8).m128i_u64[0];
  v51 = v11;
  if ( !v10 )
    v10 = v11;
  if ( !v10 )
  {
    v48 = *(__m128i *)&off_1802D87F0;
    v12 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v13 = v12;
    if ( v12 > 0xC )
      v13 = 12LL;
    v14 = _o__wcsnicmp(a4->m128i_i64[0], L"PATCHVERSION", v13);
    v15 = v12 - _mm_srli_si128(v48, 8).m128i_u64[0];
    v51 = v15;
    if ( !v14 )
      v14 = v15;
    if ( !v14 )
    {
      std::wstring::assign<std::wstring_view,void>((void **)(a1 + 248), a5);
      return 1;
    }
    v48 = *(__m128i *)&off_1802D87D0;
    v17 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v18 = v17;
    if ( v17 > 0xB )
      v18 = 11LL;
    v19 = _o__wcsnicmp(a4->m128i_i64[0], L"BASEVERSION", v18);
    v20 = v17 - _mm_srli_si128(v48, 8).m128i_u64[0];
    v51 = v20;
    if ( !v19 )
      v19 = v20;
    if ( !v19 )
    {
      std::wstring::assign<std::wstring_view,void>((void **)(a1 + 216), a5);
      return 1;
    }
    v48 = *a5;
    v21 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v48) & 0xF;
    v48.m128i_i64[0] = 0LL;
    LODWORD(v51) = 0;
    v49 = *a4;
    v23 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v49, (__int64)&v48, v22, &v51);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
        (const char *)(unsigned int)v23);
      return 1;
    }
    v24 = _byteswap_uint64(v48.m128i_u64[0]);
    v25 = (_QWORD *)(a1 + 152);
    v26 = (unsigned __int8 ***)(a1 + 160);
    v27 = **(_QWORD **)(a1 + 160);
    if ( *(_QWORD *)(a1 + 168) != 0x7FFFFFFFFFFFFFFLL )
    {
      v28 = *(_QWORD **)(v27 + 8);
      v49 = (__m128i)(unsigned __int64)v26;
      v29 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
      v29[2] = v24;
      *((_DWORD *)v29 + 6) = v21;
      *v29 = v27;
      v29[1] = v28;
      v26[1] = (unsigned __int8 **)((char *)v26[1] + 1);
      *(_QWORD *)(v27 + 8) = v29;
      *v28 = v29;
      std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Insert_unverified<std::pair<unsigned __int64 const,std::bitset<4>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>(
        v25,
        (__int64)&v49,
        **v26 + 16,
        (_QWORD **)**v26);
      return 1;
    }
LABEL_39:
    std::_Xlength_error("list<T> too long");
  }
  v49 = *(__m128i *)&off_1802D87C0;
  v30 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v31 = v30;
  if ( v30 > 8 )
    v31 = 8LL;
  v32 = _o__wcsnicmp(a2->m128i_i64[0], L"COREHASH", v31);
  v34 = v30 - _mm_srli_si128(v49, 8).m128i_u64[0];
  v51 = v34;
  if ( !v32 )
    v32 = v34;
  if ( v32 )
  {
    v49 = *(__m128i *)&off_1802D87B0;
    v40 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v41 = v40;
    if ( v40 > 0xA )
      v41 = 10LL;
    v42 = _o__wcsnicmp(a2->m128i_i64[0], L"THIRDPARTY", v41);
    v44 = v40 - _mm_srli_si128(v49, 8).m128i_u64[0];
    v51 = v44;
    if ( !v42 )
      v42 = v44;
    if ( v42 )
      return 0;
    v48.m128i_i64[0] = 0LL;
    LODWORD(v51) = 0;
    v49 = *a4;
    v45 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v49, (__int64)&v48, v43, &v51);
    if ( v45 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
        (const char *)(unsigned int)v45);
      return 1;
    }
    v36 = _byteswap_uint64(v48.m128i_u64[0]);
    v37 = a1 + 472;
    v38 = (__int64 ***)(a1 + 480);
    v39 = **(_QWORD **)(a1 + 480);
    if ( *(_QWORD *)(a1 + 488) == 0xAAAAAAAAAAAAAAALL )
      goto LABEL_39;
  }
  else
  {
    v48.m128i_i64[0] = 0LL;
    LODWORD(v51) = 0;
    v49 = *a4;
    v35 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v49, (__int64)&v48, v33, &v51);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
        (const char *)(unsigned int)v35);
      return 1;
    }
    v36 = _byteswap_uint64(v48.m128i_u64[0]);
    v37 = a1 + 344;
    v38 = (__int64 ***)(a1 + 352);
    v39 = **(_QWORD **)(a1 + 352);
    if ( *(_QWORD *)(a1 + 360) == 0xAAAAAAAAAAAAAAALL )
      goto LABEL_39;
  }
  v46 = *(_QWORD **)(v39 + 8);
  v49 = (__m128i)(unsigned __int64)v38;
  v47 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  v47[2] = v36;
  *v47 = v39;
  v47[1] = v46;
  v38[1] = (__int64 **)((char *)v38[1] + 1);
  *(_QWORD *)(v39 + 8) = v47;
  *v46 = v47;
  std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::_Insert_unverified<unsigned __int64 const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned __int64>>,std::_Iterator_base0>>(
    v37,
    (__int64)&v49,
    **v38 + 2,
    **v38);
  return 0;
}
