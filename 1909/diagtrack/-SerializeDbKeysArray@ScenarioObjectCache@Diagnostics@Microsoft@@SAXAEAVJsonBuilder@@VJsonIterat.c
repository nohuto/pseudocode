/*
 * XREFs of ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18014D140
 * Callers:
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18014D2D0 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180157D50 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(
        int a1,
        int a2,
        __int16 **a3,
        __m128i *a4)
{
  __m128i v6; // xmm0
  __int16 *v7; // r14
  __int16 *v8; // rdi
  const WCHAR *v9; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-29h]
  _QWORD v11[2]; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v14[16]; // [rsp+90h] [rbp+Fh] BYREF
  char v15; // [rsp+A0h] [rbp+1Fh] BYREF
  char v16; // [rsp+B0h] [rbp+2Fh] BYREF
  __int16 v17; // [rsp+100h] [rbp+7Fh] BYREF

  v6 = *a4;
  v9 = (const WCHAR *)a4->m128i_i64[0];
  v10 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, (unsigned int)v14, 0, a2, (__int64)&v9, 254, 0, 0LL);
  v7 = a3[1];
  v8 = *a3;
  if ( *a3 != v7 )
  {
    v9 = &pwsz;
    v10 = 0LL;
    v11[1] = 2LL;
    v12[1] = 1LL;
    do
    {
      JsonBuilder::AddValue(a1, (unsigned int)v13, 0, (unsigned int)v14, (__int64)&v9, 255, 0, 0LL);
      v17 = *v8;
      v11[0] = L"ty";
      JsonBuilder::AddValue(a1, (unsigned int)&v15, 0, (unsigned int)v13, (__int64)v11, 246, 2, (__int64)&v17);
      v12[0] = L"h";
      JsonBuilder::AddValue(a1, (unsigned int)&v16, 0, (unsigned int)v13, (__int64)v12, 246, 8, (__int64)(v8 + 4));
      v8 += 8;
    }
    while ( v8 != v7 );
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)a3);
}
