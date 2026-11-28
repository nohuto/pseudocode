/*
 * XREFs of ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VMetadataTypeCode@23@@Z @ 0x1801F5220
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1801F754C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047084 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800481A8 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

unsigned __int16 *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int8 a6)
{
  __m128i v6; // xmm0
  unsigned __int16 *result; // rax
  int v11; // r10d
  __m128i v12; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-18h] BYREF

  v6 = *a3;
  v12.m128i_i64[0] = a3->m128i_i64[0];
  v12.m128i_i64[1] = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::AddValue((__int64 *)(a1 + 8), &v13, 0, a2, (__int64)&v12, 250, *a5, *((_QWORD *)a5 + 1));
  result = (unsigned __int16 *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(a6, 0, 0);
  a5 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v11 )
    {
      v12 = *a3;
      return (unsigned __int16 *)Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
                                   a1,
                                   &v13,
                                   a2,
                                   &v12,
                                   (__int64)&a5);
    }
  }
  return result;
}
