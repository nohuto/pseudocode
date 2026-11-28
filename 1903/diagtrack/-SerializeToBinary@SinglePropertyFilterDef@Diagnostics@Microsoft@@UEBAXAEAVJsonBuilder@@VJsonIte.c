/*
 * XREFs of ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180174BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x18015EC84 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180166300 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18016ECD0 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::SerializeToBinary(__int64 a1, int a2, __m128i *a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __m128i v12; // xmm1
  __m128i v14; // [rsp+40h] [rbp-20h] BYREF
  __m128i v15; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+90h] [rbp+30h] BYREF

  v14 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (int)&v14);
  if ( *(_BYTE *)(a1 + 60) )
  {
    v16 = *(_DWORD *)(a1 + 64);
    v14.m128i_i64[0] = (__int64)L"mo";
    v14.m128i_i64[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, (_DWORD)a3, (__int64)&v14, 246, 4, (__int64)&v16);
  }
  v16 = *(_DWORD *)(a1 + 72);
  v14.m128i_i64[0] = (__int64)L"op";
  v14.m128i_i64[1] = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, (_DWORD)a3, (__int64)&v14, 246, 4, (__int64)&v16);
  v6 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 104) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v7 = -1LL;
  v14.m128i_i64[0] = (__int64)L"trn";
  v8 = -1LL;
  v14.m128i_i64[1] = 3LL;
  do
    ++v8;
  while ( *((_WORD *)v6 + v8) );
  JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, (_DWORD)a3, (__int64)&v14, 245, 2 * v8, (__int64)v6);
  if ( *(_QWORD *)(a1 + 128) )
  {
    v9 = (_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v14.m128i_i64[0] = (__int64)L"bm";
    v10 = -1LL;
    v14.m128i_i64[1] = 2LL;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) );
    JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, (_DWORD)a3, (__int64)&v14, 245, 2 * v10, (__int64)v9);
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v11 = (_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v11 = (_QWORD *)*v11;
    v14.m128i_i64[0] = (__int64)L"c";
    v14.m128i_i64[1] = 1LL;
    do
      ++v7;
    while ( *((_WORD *)v11 + v7) );
    JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, (_DWORD)a3, (__int64)&v14, 245, 2 * v7, (__int64)v11);
  }
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (int)&v14, (__int64 **)(a1 + 176));
  v12 = *a3;
  v14 = *(__m128i *)&off_18029D810;
  v15 = v12;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (int)&v15, &v14, (__int64 **)(a1 + 200));
}
