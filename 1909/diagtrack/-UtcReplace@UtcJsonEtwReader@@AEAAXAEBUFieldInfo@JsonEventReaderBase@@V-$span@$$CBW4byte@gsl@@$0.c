/*
 * XREFs of ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C7E30
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801C4BD0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180058828 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801C1928 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     EndsWith @ 0x1801C3510 (EndsWith.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C3990 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@V-$span@$$CBW4byte@gsl@@$.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x1801C3A44 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C76F4 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcJsonEtwReader::UtcReplace(__int64 a1, __int64 a2, __m128i *a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 result; // rax
  __m128i v9; // xmm1
  char v10; // si
  __int64 *v11; // rdx
  struct _GUID v12; // [rsp+48h] [rbp-29h] BYREF
  __m128i v13; // [rsp+58h] [rbp-19h] BYREF
  __int128 v14; // [rsp+68h] [rbp-9h] BYREF
  __int64 v15; // [rsp+78h] [rbp+7h]
  __int64 v16[2]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+1Fh]
  unsigned __int64 v18; // [rsp+98h] [rbp+27h]

  v15 = -2LL;
  v13 = *a3;
  UtcJsonEtwReader::LookupProcessKey(a1, (__int64)&v14, *(unsigned __int16 *)(a2 + 44), (__int64)&v13);
  v6 = 0LL;
  v7 = 0LL;
  result = 300LL;
  if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
  {
    v9 = *a3;
    *(_QWORD *)&v12.Data1 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    result = v9.m128i_i64[0] / 2;
    *(_QWORD *)v12.Data4 = v9.m128i_i64[0] / 2;
    v7 = v9.m128i_i64[0] / 2;
    v6 = *(_QWORD *)&v12.Data1;
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
      (__int64 *)(a2 + 16),
      &v12,
      0xBuLL,
      0xFFFFFFFFFFFFFFFFuLL);
    v10 = 0;
    v13.m128i_i64[0] = (__int64)L"_FromEventData";
    v13.m128i_i64[1] = 14LL;
    if ( EndsWith(&v12, (__int64)&v13) )
    {
      v10 = 1;
      v12 = *(struct _GUID *)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                               (__int64 *)&v12,
                               &v13,
                               0LL,
                               *(_QWORD *)v12.Data4 - 14LL);
    }
    v13.m128i_i64[0] = v6;
    v13.m128i_i64[1] = v7;
    UtcJsonEtwReader::LookupUtcMetadataFieldValue(
      a1,
      (char *)v16,
      (const struct ProcessKey *)&v14,
      &v12,
      v10,
      (__int64)&v13,
      (std::_Ref_count_base *)a2);
    if ( v17 )
    {
      v11 = v16;
      if ( *(_DWORD *)(a1 + 292) )
      {
        v14 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(v13.m128i_i64, v16);
        UtcJsonEtwReader::PushBackPartCHash(a1, a2, (__int64)&v12, &v14);
      }
      else
      {
        if ( v18 >= 8 )
          v11 = (__int64 *)v16[0];
        JsonBuilder::AddValue(
          *(_QWORD *)(a1 + 40),
          (unsigned int)&v14,
          0,
          a2,
          (__int64)&v12,
          245,
          2 * v17,
          (__int64)v11);
      }
    }
    return std::wstring::_Tidy_deallocate((__int64)v16);
  }
  return result;
}
