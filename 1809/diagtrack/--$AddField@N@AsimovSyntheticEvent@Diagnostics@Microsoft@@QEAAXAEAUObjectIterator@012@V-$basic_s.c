/*
 * XREFs of ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x18004B2D4
 * Callers:
 *     ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x18004E530 (-OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEven.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F9320 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047084 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800481A8 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  __m128i v6; // xmm1
  _OWORD *result; // rax
  int v10; // r10d
  _QWORD v11[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v12; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+60h] [rbp-10h] BYREF
  _OWORD *v14; // [rsp+80h] [rbp+10h] BYREF

  v4 = *a3;
  v6 = *(__m128i *)a2;
  v11[0] = a3->m128i_i64[0];
  v11[1] = _mm_srli_si128(v4, 8).m128i_u64[0];
  v12 = v6;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v13, 0, (unsigned int)&v12, (__int64)v11, 248, 8, a4);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
  v14 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v10 )
    {
      v12 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v13,
               a2,
               &v12,
               (__int64)&v14);
    }
  }
  return result;
}
