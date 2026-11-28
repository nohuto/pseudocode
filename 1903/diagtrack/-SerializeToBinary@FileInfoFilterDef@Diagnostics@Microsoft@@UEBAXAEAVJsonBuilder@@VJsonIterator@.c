/*
 * XREFs of ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016EDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180166300 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18016ECD0 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::SerializeToBinary(__int64 a1, int a2, __m128i *a3)
{
  _QWORD *v6; // r9
  __int64 v7; // rax
  __m128i v8; // xmm1
  __m128i v10; // [rsp+40h] [rbp-20h] BYREF
  __m128i v11; // [rsp+50h] [rbp-10h] BYREF
  int v12; // [rsp+80h] [rbp+20h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (int)&v10);
  v6 = (_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v10.m128i_i64[0] = (__int64)L"fn";
  v7 = -1LL;
  v10.m128i_i64[1] = 2LL;
  do
    ++v7;
  while ( *((_WORD *)v6 + v7) );
  JsonBuilder::AddValue(a2, (unsigned int)&v11, 0, (_DWORD)a3, (__int64)&v10, 245, 2 * v7, (__int64)v6);
  v8 = *a3;
  v10 = *(__m128i *)&off_18029D580;
  v11 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (int)&v11, &v10, (__int64 **)(a1 + 88));
  v12 = *(_DWORD *)(a1 + 108);
  v10.m128i_i64[0] = (__int64)L"pr";
  v10.m128i_i64[1] = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v11, 0, (_DWORD)a3, (__int64)&v10, 247, 4, (__int64)&v12);
  v12 = *(_DWORD *)(a1 + 116);
  v10.m128i_i64[0] = (__int64)L"op";
  v10.m128i_i64[1] = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v11, 0, (_DWORD)a3, (__int64)&v10, 246, 4, (__int64)&v12);
  v10.m128i_i64[0] = (__int64)L"tas";
  v10.m128i_i64[1] = 3LL;
  return JsonBuilder::AddValue(a2, (unsigned int)&v11, 0, (_DWORD)a3, (__int64)&v10, 249, 1, a1 + 120);
}
