/*
 * XREFs of ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180170E90
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180165F00 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18016E8D0 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::SerializeToBinary(__int64 a1, int a2, __m128i *a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __m128i v10; // xmm1
  __m128i v12; // [rsp+40h] [rbp-20h] BYREF
  __m128i v13; // [rsp+50h] [rbp-10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF

  v12 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (int)&v12);
  v14 = *(_QWORD *)(a1 + 56);
  v12.m128i_i64[0] = (__int64)L"hv";
  v12.m128i_i64[1] = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (_DWORD)a3, (__int64)&v12, 246, 8, (__int64)&v14);
  v6 = (_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v7 = -1LL;
  v12.m128i_i64[0] = (__int64)L"kn";
  v8 = -1LL;
  v12.m128i_i64[1] = 2LL;
  do
    ++v8;
  while ( *((_WORD *)v6 + v8) );
  JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (_DWORD)a3, (__int64)&v12, 245, 2 * v8, (__int64)v6);
  v9 = (_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) >= 8uLL )
    v9 = (_QWORD *)*v9;
  v12.m128i_i64[0] = (__int64)L"vn";
  v12.m128i_i64[1] = 2LL;
  do
    ++v7;
  while ( *((_WORD *)v9 + v7) );
  JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (_DWORD)a3, (__int64)&v12, 245, 2 * v7, (__int64)v9);
  v12.m128i_i64[0] = (__int64)L"vt";
  v12.m128i_i64[1] = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (_DWORD)a3, (__int64)&v12, 246, 4, a1 + 128);
  LODWORD(v14) = *(_DWORD *)(a1 + 136);
  v12.m128i_i64[0] = (__int64)L"op";
  v12.m128i_i64[1] = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (_DWORD)a3, (__int64)&v12, 246, 4, (__int64)&v14);
  v10 = *a3;
  v12 = *(__m128i *)&off_1802A1850;
  v13 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (int)&v13, &v12, (__int64 **)(a1 + 144));
  v12.m128i_i64[0] = (__int64)L"tas";
  v12.m128i_i64[1] = 3LL;
  return JsonBuilder::AddValue(a2, (unsigned int)&v13, 0, (_DWORD)a3, (__int64)&v12, 249, 1, a1 + 160);
}
