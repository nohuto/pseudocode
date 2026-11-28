/*
 * XREFs of ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18004C1F4
 * Callers:
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18004B650 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18004C990 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(
        int a1,
        int a2,
        __int16 **a3,
        __int64 *a4)
{
  __m128i v6; // xmm0
  __int16 *v7; // r14
  __int16 *v8; // rdi
  __int64 v10; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-21h]
  __int64 v12[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v13[2]; // [rsp+68h] [rbp-9h] BYREF
  int v14[4]; // [rsp+78h] [rbp+7h] BYREF
  int v15[4]; // [rsp+88h] [rbp+17h] BYREF
  int v16; // [rsp+98h] [rbp+27h] BYREF
  int v17; // [rsp+A8h] [rbp+37h] BYREF
  __int16 Src; // [rsp+E0h] [rbp+6Fh] BYREF
  __int16 **v19; // [rsp+E8h] [rbp+77h]

  v19 = a3;
  v6 = *(__m128i *)a4;
  v10 = *a4;
  v11 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, (int)v15, 0, a2, (__int64)&v10, 254, 0, 0LL);
  v7 = a3[1];
  v8 = *a3;
  if ( *a3 != v7 )
  {
    v10 = (__int64)word_1802EF930;
    v11 = 0LL;
    v12[1] = 2LL;
    v13[1] = 1LL;
    do
    {
      JsonBuilder::AddValue(a1, (int)v14, 0, (int)v15, (__int64)&v10, 255, 0, 0LL);
      Src = *v8;
      v12[0] = (__int64)L"ty";
      JsonBuilder::AddValue(a1, (int)&v16, 0, (int)v14, (__int64)v12, 246, 2, &Src);
      v13[0] = (__int64)L"h";
      JsonBuilder::AddValue(a1, (int)&v17, 0, (int)v14, (__int64)v13, 246, 8, v8 + 4);
      v8 += 8;
    }
    while ( v8 != v7 );
  }
  return std::vector<std::wstring_view>::_Tidy(a3);
}
