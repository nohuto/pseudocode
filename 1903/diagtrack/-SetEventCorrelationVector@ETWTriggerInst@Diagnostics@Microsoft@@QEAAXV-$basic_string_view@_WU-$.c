/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CCB3C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18004E5E4 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004E840 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058B98 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x18005A57C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18006E220 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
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
  __m128i v19; // [rsp+78h] [rbp-90h]
  __m128i v20; // [rsp+88h] [rbp-80h]
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-60h]
  __int128 v23; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v24; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v25; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v26; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v27; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v28; // [rsp+108h] [rbp+0h] BYREF
  __int128 v29; // [rsp+118h] [rbp+10h] BYREF
  __int128 v30; // [rsp+128h] [rbp+20h] BYREF
  __int128 v31; // [rsp+138h] [rbp+30h] BYREF
  __int64 v32; // [rsp+148h] [rbp+40h] BYREF
  char v33; // [rsp+158h] [rbp+50h] BYREF
  char v34; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v35[9]; // [rsp+178h] [rbp+70h] BYREF
  _WORD v36[3]; // [rsp+1C2h] [rbp+BAh] BYREF

  v22 = -2LL;
  v4 = *(_BYTE *)(a1 + 272);
  v6 = v4 == 1;
  LOBYTE(v5) = v4 - 1;
  if ( !v6 && (_BYTE)v5 != 1 )
  {
    v7 = a1 + 8;
    v18[0] = L"a";
    v18[1] = 1LL;
    *(_QWORD *)&v16 = a1 + 8;
    DWORD2(v16) = 0;
    v23 = v16;
    JsonBuilder::find<>(a1 + 8, &v21, (__int64)&v23, (__int64)v18);
    if ( wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(v8) )
    {
      v19.m128i_i64[0] = (__int64)L"ext";
      v19.m128i_i64[1] = 3LL;
      v24 = v19;
      v25 = v21;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v26, (__int64)&v25, &v24);
      v20.m128i_i64[0] = (__int64)L"mscv";
      v20.m128i_i64[1] = 4LL;
      v27 = v20;
      v28 = v26;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)&v29, (__int64)&v28, &v27);
      v9 = v29;
    }
    else
    {
      v9 = v21;
    }
    v16 = v9;
    v17[0] = L"cV";
    v17[1] = 2LL;
    v5 = JsonBuilder::find<>(v7, &v31, (__int64)&v16, (__int64)v17);
    if ( !*((_DWORD *)v5 + 2) )
    {
      if ( (*(_BYTE *)(a1 + 572) & 2) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 256) / (600000000 * (unsigned __int64)*(unsigned int *)(xmmword_180381280 + 8));
        v30 = *(_OWORD *)gslp::container_to_bytes<std::wstring_view>(&v32, a2->m128i_i64);
        v11 = PiiHash((unsigned int)v10, (__int64)&v30);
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
