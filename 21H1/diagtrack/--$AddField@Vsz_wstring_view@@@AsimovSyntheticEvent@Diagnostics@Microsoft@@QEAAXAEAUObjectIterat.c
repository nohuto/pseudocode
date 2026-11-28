/*
 * XREFs of ??$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVsz_wstring_view@@@Z @ 0x180159C30
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<sz_wstring_view>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4)
{
  __m128i v4; // xmm0
  __m128i Src; // xmm2
  __int128 v8; // xmm1
  _OWORD *result; // rax
  int v11; // r10d
  char *v12[2]; // [rsp+40h] [rbp-30h] BYREF
  int v13[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h] BYREF
  _OWORD *v15; // [rsp+80h] [rbp+10h] BYREF

  v4 = *a3;
  Src = *a4;
  v8 = *(_OWORD *)a2;
  v12[0] = (char *)a3->m128i_i64[0];
  v12[1] = (char *)_mm_srli_si128(v4, 8).m128i_u64[0];
  *(_OWORD *)v13 = v8;
  JsonBuilder::AddValue(
    (char **)(a1 + 8),
    &v14,
    0,
    (__int64)v13,
    v12,
    0xF5u,
    2 * _mm_srli_si128(Src, 8).m128i_u32[0],
    (char *)Src.m128i_i64[0]);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  v15 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v11 )
    {
      *(__m128i *)v13 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v14,
               a2,
               (__m128i *)v13,
               (char *)&v15);
    }
  }
  return result;
}
