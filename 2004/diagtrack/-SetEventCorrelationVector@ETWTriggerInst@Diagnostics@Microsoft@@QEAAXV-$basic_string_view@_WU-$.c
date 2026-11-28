/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022F2BC
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18004E8F0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180034820 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180037E90 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B01F0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DCB0C (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800E70F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801413B0 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(__int64 a1, __int64 *a2)
{
  char v4; // al
  __m128i *v5; // rax
  bool v6; // cf
  _DWORD *v7; // rdi
  __m128i v8; // xmm0
  __int64 v9; // r8
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  char *Src; // rax
  __m128i v14; // xmm0
  int v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v17; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v18; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v19; // [rsp+60h] [rbp-A0h]
  __m128i v20; // [rsp+70h] [rbp-90h]
  __m128i v21; // [rsp+80h] [rbp-80h] BYREF
  char *v22[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v24; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v25; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v26; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v27; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v29; // [rsp+100h] [rbp+0h] BYREF
  __int128 v30; // [rsp+110h] [rbp+10h] BYREF
  __m128i v31; // [rsp+120h] [rbp+20h] BYREF
  __int64 v32; // [rsp+130h] [rbp+30h] BYREF
  __int128 v33; // [rsp+140h] [rbp+40h] BYREF
  __int128 v34; // [rsp+150h] [rbp+50h] BYREF
  void *v35[4]; // [rsp+160h] [rbp+60h] BYREF

  v4 = *(_BYTE *)(a1 + 272);
  v6 = v4 == 1;
  LOBYTE(v5) = v4 - 1;
  if ( !v6 && (_BYTE)v5 != 1 )
  {
    v7 = (_DWORD *)(a1 + 8);
    v18.m128i_i64[0] = (__int64)L"a";
    v18.m128i_i64[1] = 1LL;
    *(_QWORD *)v16 = a1 + 8;
    v16[2] = 0;
    v23 = *(_OWORD *)v16;
    JsonBuilder::find<>(a1 + 8, &v21, (__int64)&v23, &v18);
    if ( byte_180382BD9 )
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
      v8 = v29;
    }
    else
    {
      v8 = v21;
    }
    *(__m128i *)v16 = v8;
    v17.m128i_i64[0] = (__int64)L"cV";
    v17.m128i_i64[1] = 2LL;
    v5 = JsonBuilder::find<>((__int64)v7, &v31, (__int64)v16, &v17);
    if ( !v5->m128i_i32[2] )
    {
      if ( (*(_BYTE *)(a1 + 572) & 2) != 0 )
      {
        v10 = 600000000LL * *(unsigned int *)(*((_QWORD *)&xmmword_1803829B0 + 1) + 8LL);
        v11 = *(_QWORD *)(a1 + 256) / v10;
        v30 = *(_OWORD *)gslp::container_to_bytes<std::wstring_view>(&v32, a2, v10);
        v12 = PiiHash((unsigned int)v11, (__int64)&v30);
        std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v35, v12);
        Src = (char *)v35;
        if ( v35[3] >= (void *)8 )
          Src = (char *)v35[0];
        JsonImplementType<wchar_t *>::AddValue(&v33, (size_t)v7, 0, (__int64)v16, (char **)&v17, Src);
        LOBYTE(v5) = std::wstring::_Tidy_deallocate((__int64)v35);
      }
      else
      {
        v14 = *(__m128i *)a2;
        v22[0] = (char *)*a2;
        v22[1] = (char *)_mm_srli_si128(v14, 8).m128i_u64[0];
        LOBYTE(v5) = (unsigned __int8)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                                        &v34,
                                        v7,
                                        v9,
                                        (__int64)v16,
                                        (__int64)&v17,
                                        v22);
      }
    }
  }
  return (char)v5;
}
