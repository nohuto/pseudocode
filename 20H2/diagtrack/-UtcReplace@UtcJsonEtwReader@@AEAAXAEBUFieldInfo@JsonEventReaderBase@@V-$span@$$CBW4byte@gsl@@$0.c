/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800807F4
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18007BCF0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180080B10 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180084030 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D21D0 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012AB00 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::UtcReplace(__int64 a1, __int64 a2, __m128i *a3, const char *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  __int64 v6; // r15
  __int16 v9; // dx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  char v13; // r14
  int v14; // r8d
  void **v15; // rax
  const struct std::nothrow_t *v16; // rdx
  void *v17; // rcx
  __m128i v18; // xmm1
  int v19; // [rsp+20h] [rbp-49h]
  __m128i v20; // [rsp+40h] [rbp-29h] BYREF
  __int128 v21; // [rsp+50h] [rbp-19h] BYREF
  __m128i v22; // [rsp+60h] [rbp-9h] BYREF
  void *v23[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v24; // [rsp+80h] [rbp+17h]
  unsigned __int64 v25; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v20 = *a3;
  v9 = *(_WORD *)(a2 + 44);
  LODWORD(v21) = 0;
  *((_QWORD *)&v21 + 1) = 0LL;
  if ( v9 == 4 )
    goto LABEL_4;
  if ( v9 != 8 )
  {
    if ( v9 == 13 )
    {
LABEL_4:
      v21 = *(_OWORD *)(a1 + 320);
      goto LABEL_5;
    }
    if ( v9 == 15 )
    {
      if ( v20.m128i_i64[0] < 0x10uLL )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6FF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          a4);
        __debugbreak();
      }
      v22 = *(__m128i *)v20.m128i_i64[1];
      LODWORD(v21) = _mm_cvtsi128_si32(v22);
      *((_QWORD *)&v21 + 1) = v22.m128i_i64[1];
      *(_OWORD *)(a1 + 320) = v21;
      v9 = *(_WORD *)(a2 + 44);
      goto LABEL_5;
    }
    if ( v9 != 20 )
      goto LABEL_5;
  }
  if ( v20.m128i_i64[0] < 4uLL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x70C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      a4);
    goto LABEL_36;
  }
  LODWORD(v21) = *(_DWORD *)v20.m128i_i64[1];
LABEL_5:
  v6 = 0LL;
  v5 = 0LL;
  if ( v9 == 300 || v9 == 22 || v9 == 1 )
  {
    v18 = *a3;
    v20.m128i_i64[0] = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v20.m128i_i64[1] = v18.m128i_i64[0] / 2;
    v5 = v18.m128i_i64[0] / 2;
    v6 = v20.m128i_i64[0];
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( v10 < 0xB )
      __int2c();
    v11 = v10 - 11;
    v4 = -1LL;
    if ( v11 != -1LL )
      v4 = v11;
    v12 = *(_QWORD *)(a2 + 16) + 22LL;
    v20.m128i_i64[0] = v12;
    v20.m128i_i64[1] = v4;
    v13 = 0;
    if ( v4 > 0xE && !memcmp_0((const void *)(v12 - 28 + 2 * v4), L"_FromEventData", 0x1CuLL) )
      goto LABEL_24;
    while ( 1 )
    {
      v22.m128i_i64[0] = v6;
      v22.m128i_i64[1] = v5;
      LOBYTE(v19) = v13;
      UtcJsonEtwReader::LookupUtcMetadataFieldValue(a1, v23, &v21, &v20, v19, &v22, a2);
      if ( v24 )
      {
        if ( *(_DWORD *)(a1 + 292) )
        {
LABEL_36:
          v22 = *(__m128i *)gslp::container_to_bytes<std::wstring>(&v21, v23);
          UtcJsonEtwReader::PushBackPartCHash(a1, a2, &v20, &v22);
        }
        else
        {
          v15 = v23;
          if ( v25 >= 8 )
            v15 = (void **)v23[0];
          v22.m128i_i64[0] = (__int64)v15;
          v22.m128i_i64[1] = v24;
          JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
            (unsigned int)&v21,
            *(_QWORD *)(a1 + 40),
            v14,
            a2,
            (__int64)&v20,
            (__int64)&v22);
        }
      }
      if ( v25 < 8 )
        break;
      v16 = (const struct std::nothrow_t *)(2 * v25 + 2);
      v17 = v23[0];
      if ( (unsigned __int64)v16 < 0x1000
        || (v16 = (const struct std::nothrow_t *)(2 * v25 + 41),
            v17 = (void *)*((_QWORD *)v23[0] - 1),
            (unsigned __int64)((char *)v23[0] - (char *)v17 - 8) <= 0x1F) )
      {
        operator delete(v17, v16);
        return;
      }
      _o__invalid_parameter_noinfo_noreturn(v17, v16);
      __debugbreak();
LABEL_24:
      v13 = 1;
      if ( v4 >= 0xE )
        v4 -= 14LL;
      v20.m128i_i64[1] = v4;
    }
  }
}
