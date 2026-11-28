/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180067870
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180003540 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013BC0 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180013DA0 (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x180014338 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEAA@PEB_W@Z @ 0x1800473C8 (--0-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEAA@PEB_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(__int64 a1, __m128i *a2, char a3)
{
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  const void **v18; // rax
  __int64 v19; // r8
  char result; // al
  const char *v21; // r9
  __m128i v22; // [rsp+48h] [rbp-29h] BYREF
  __m128i v23; // [rsp+58h] [rbp-19h] BYREF
  __int64 v24; // [rsp+68h] [rbp-9h]
  void *Src[3]; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v24 = -2LL;
  if ( !a3 || !wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(a1) )
  {
    v22 = *a2;
    Microsoft::Diagnostics::IAsimovEvent::AddPopSample(a1, (int)&v22);
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::basic_string_view<wchar_t,utl::char_traits<wchar_t>>(
      &v22,
      (__int64)L"iKey");
    v8 = v7;
    if ( *(_QWORD *)(v7 + 24) >= 8uLL )
      v8 = *(_QWORD *)v7;
    JsonBuilder::AddValue(a1 + 8, (unsigned int)&v23, 0, (_DWORD)a2, (__int64)&v22, 245, 2 * *(_DWORD *)(v7 + 16), v8);
  }
  else
  {
    if ( !a3 )
    {
LABEL_20:
      v22 = *(__m128i *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(Src, (__int64)L"flags");
      v23 = *a2;
      return Microsoft::Diagnostics::IAsimovEvent::AddEventFlags((_BYTE *)a1, (int)&v23, &v22, v21);
    }
    v10 = (__int64 *)(a1 + 160);
    v11 = *(_QWORD *)(a1 + 176);
    if ( !v11 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        178LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        v6);
      __debugbreak();
    }
    v12 = a1 + 160;
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v12 = *v10;
    v14 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v12, v11, 0LL, 45);
    v15 = -1LL;
    if ( v14 == -1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        167LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        v13);
      __debugbreak();
    }
    std::wstring::wstring((char *)Src, L"o:");
    v16 = a1 + 160;
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v16 = *v10;
    v17 = *(_QWORD *)(a1 + 176);
    v22.m128i_i64[0] = v16;
    v22.m128i_i64[1] = v17;
    v18 = (const void **)std::wstring_view::substr(&v22, &v23, 0LL, v14);
    std::wstring::append(Src, *v18, _mm_srli_si128(*(__m128i *)v18, 8).m128i_u64[0]);
    utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::basic_string_view<wchar_t,utl::char_traits<wchar_t>>(
      &v22,
      (__int64)L"iKey");
    do
      ++v15;
    while ( *(_WORD *)(v19 + 2 * v15) );
    JsonBuilder::AddValue(a1 + 8, (unsigned int)&v23, 0, (_DWORD)a2, (__int64)&v22, 245, 2 * v15, v19);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( !a3 )
    goto LABEL_20;
  result = wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(v9);
  if ( !result )
    goto LABEL_20;
  return result;
}
