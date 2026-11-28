/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C63B0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180003540 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013E44 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x180014338 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005D7F4 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180084264 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(__int64 a1, __m128i *a2)
{
  char v4; // al
  _OWORD *v5; // rax
  bool v6; // cf
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int128 v9; // xmm0
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  _WORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v18[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+88h] [rbp-80h]
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  __m128i v22; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v25; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v26; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v27; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v28; // [rsp+108h] [rbp+0h] BYREF
  __int64 v29; // [rsp+118h] [rbp+10h] BYREF
  __int64 v30; // [rsp+128h] [rbp+20h] BYREF
  __int128 v31; // [rsp+138h] [rbp+30h] BYREF
  __int64 v32; // [rsp+148h] [rbp+40h] BYREF
  char v33; // [rsp+158h] [rbp+50h] BYREF
  char v34; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v35[9]; // [rsp+178h] [rbp+70h] BYREF
  _WORD v36[3]; // [rsp+1C2h] [rbp+BAh] BYREF

  v20 = -2LL;
  v4 = *(_BYTE *)(a1 + 48);
  v6 = v4 == 1;
  LOBYTE(v5) = v4 - 1;
  if ( !v6 && (_BYTE)v5 != 1 )
  {
    v18[0] = L"a";
    v18[1] = 1LL;
    v7 = a1 + 8;
    *(_QWORD *)&v16 = a1 + 8;
    DWORD2(v16) = 0;
    v21 = v16;
    JsonBuilder::find<>(a1 + 8, &v19, (__int64)&v21, (__int64)v18);
    if ( wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(v8) )
    {
      v22 = *(__m128i *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v29, (__int64)L"ext");
      v23 = v19;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v24, (__int64)&v23, &v22);
      v25 = *(__m128i *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(&v30, (__int64)L"mscv");
      v26 = v24;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v27, (__int64)&v26, &v25);
      v9 = v27;
    }
    else
    {
      v9 = v19;
    }
    v16 = v9;
    v17[0] = L"cV";
    v17[1] = 2LL;
    v5 = JsonBuilder::find<>(v7, &v31, (__int64)&v16, (__int64)v17);
    if ( !*((_DWORD *)v5 + 2) )
    {
      if ( (*(_BYTE *)(a1 + 380) & 2) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 32) / (600000000 * (unsigned __int64)*(unsigned int *)(xmmword_180344F90 + 8));
        v28 = *(_OWORD *)gslp::container_to_bytes<std::wstring_view>(&v32, (__int64)a2);
        v11 = PiiHash((unsigned int)v10, (__int64)&v28);
        v12 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v36, v11);
        std::wstring::wstring((__int64)v35, v12, v36);
        v13 = v35;
        if ( v35[3] >= 8uLL )
          v13 = (_QWORD *)v35[0];
        v14 = -1LL;
        do
          ++v14;
        while ( *((_WORD *)v13 + v14) );
        JsonBuilder::AddValue(v7, (unsigned int)&v33, 0, (unsigned int)&v16, (__int64)v17, 245, 2 * v14, (__int64)v13);
        LOBYTE(v5) = std::wstring::_Tidy_deallocate((__int64)v35);
      }
      else
      {
        LOBYTE(v5) = JsonBuilder::AddValue(
                       v7,
                       (unsigned int)&v34,
                       0,
                       (unsigned int)&v16,
                       (__int64)v17,
                       245,
                       2 * _mm_srli_si128(*a2, 8).m128i_u32[0],
                       a2->m128i_i64[0]);
      }
    }
  }
  return (char)v5;
}
