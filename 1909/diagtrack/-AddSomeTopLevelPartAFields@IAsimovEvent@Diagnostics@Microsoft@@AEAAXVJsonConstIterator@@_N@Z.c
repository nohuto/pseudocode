/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180062684
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180063550 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18004191C (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180060268 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180060564 (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x1800643BC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(__int64 a1, __m128i *a2, char a3)
{
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  const char *v12; // r9
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  __m128i v16; // xmm1
  void **v17; // rax
  __int64 result; // rax
  __m128i v19; // [rsp+48h] [rbp-29h] BYREF
  __m128i v20; // [rsp+58h] [rbp-19h] BYREF
  __int64 v21; // [rsp+68h] [rbp-9h]
  void *Src[4]; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2LL;
  if ( !a3 || !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled() )
  {
    v19 = *a2;
    Microsoft::Diagnostics::IAsimovEvent::AddPopSample(a1, (int)&v19);
  }
  v7 = (_QWORD *)(a1 + 320);
  v8 = *(_QWORD *)(a1 + 336);
  if ( v8 )
  {
    v19.m128i_i64[0] = (__int64)L"iKey";
    v19.m128i_i64[1] = 4LL;
    if ( *(_QWORD *)(a1 + 344) >= 8uLL )
      v7 = (_QWORD *)*v7;
    JsonBuilder::AddValue(a1 + 8, (unsigned int)&v20, 0, (_DWORD)a2, (__int64)&v19, 245, 2 * v8, (__int64)v7);
  }
  else
  {
    if ( !a3 )
    {
LABEL_23:
      v19.m128i_i64[0] = (__int64)L"flags";
      v19.m128i_i64[1] = 5LL;
      v20 = *a2;
      return Microsoft::Diagnostics::IAsimovEvent::AddEventFlags((_BYTE *)a1, (int)&v20, &v19, v6);
    }
    v9 = (__int64 *)(a1 + 352);
    v10 = *(_QWORD *)(a1 + 368);
    if ( !v10 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        178LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        v6);
      __debugbreak();
    }
    v11 = a1 + 352;
    if ( *(_QWORD *)(a1 + 376) >= 8uLL )
      v11 = *v9;
    v13 = -1LL;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(v11, v10, 0LL, 45) == -1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        167LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        v12);
      __debugbreak();
    }
    std::wstring::wstring((char *)Src, L"o:");
    v14 = a1 + 352;
    if ( *(_QWORD *)(a1 + 376) >= 8uLL )
      v14 = *v9;
    v15 = *(_QWORD *)(a1 + 368);
    v19.m128i_i64[0] = v14;
    v19.m128i_i64[1] = v15;
    v16 = *(__m128i *)std::wstring_view::substr(&v19);
    std::wstring::append(Src, (const void *)v16.m128i_i64[0], _mm_srli_si128(v16, 8).m128i_u64[0]);
    v17 = Src;
    if ( Src[3] >= (void *)8 )
      v17 = (void **)Src[0];
    v19.m128i_i64[0] = (__int64)L"iKey";
    v19.m128i_i64[1] = 4LL;
    do
      ++v13;
    while ( *((_WORD *)v17 + v13) );
    JsonBuilder::AddValue(a1 + 8, (unsigned int)&v20, 0, (_DWORD)a2, (__int64)&v19, 245, 2 * v13, (__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( !a3 )
    goto LABEL_23;
  result = wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled();
  if ( !(_BYTE)result )
    goto LABEL_23;
  return result;
}
