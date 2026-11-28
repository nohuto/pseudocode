/*
 * XREFs of ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800D0D78
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E055C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180148254 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047254 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180048214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 *a4)
{
  __m128i v4; // xmm0
  __int64 v5; // rax
  __m128i v6; // xmm1
  __int64 v8; // rdx
  _OWORD *result; // rax
  _QWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v13; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+60h] [rbp-10h] BYREF
  _OWORD *v15; // [rsp+90h] [rbp+20h] BYREF

  v4 = *a3;
  v5 = -1LL;
  v6 = *(__m128i *)a2;
  v8 = *a4;
  v12[0] = a3->m128i_i64[0];
  v12[1] = _mm_srli_si128(v4, 8).m128i_u64[0];
  v13 = v6;
  do
    ++v5;
  while ( *(_WORD *)(v8 + 2 * v5) );
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v14, 0, (unsigned int)&v13, (__int64)v12, 245, 2 * v5, v8);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  v15 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) )
    {
      v13 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v14,
               a2,
               &v13,
               (__int64)&v15);
    }
  }
  return result;
}
