/*
 * XREFs of ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801564F4
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180156600 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(
        int a1,
        int a2,
        __int16 *a3,
        __m128i *a4)
{
  __m128i v5; // xmm0
  const wchar_t *v8; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-28h]
  _BYTE v10[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v12; // [rsp+90h] [rbp+20h] BYREF

  v5 = *a4;
  v8 = (const wchar_t *)a4->m128i_i64[0];
  v9 = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, (unsigned int)v10, 0, a2, (__int64)&v8, 255, 0, 0LL);
  v12 = *a3;
  v8 = L"ty";
  v9 = 2LL;
  JsonBuilder::AddValue(a1, (unsigned int)v11, 0, (unsigned int)v10, (__int64)&v8, 246, 2, (__int64)&v12);
  v8 = L"h";
  v9 = 1LL;
  return JsonBuilder::AddValue(a1, (unsigned int)v11, 0, (unsigned int)v10, (__int64)&v8, 246, 8, (__int64)(a3 + 4));
}
