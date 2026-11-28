/*
 * XREFs of ?ParseFromBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079860 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800CA110 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAF@Z @ 0x18027B71C (--$DeserializeSimpleConvertTo@F@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

char __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v10);
  v6 = *a3;
  LOWORD(v12) = 0;
  v10 = *(__m128i *)&off_1802E1CA0;
  v11 = v6;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<short>(a2, (__int64)&v11, &v10, 1, &v12) )
  {
    LODWORD(v12) = (__int16)v12;
    BYTE4(v12) = 1;
    *(_QWORD *)(a1 + 168) = v12;
  }
  v7 = *a3;
  v11 = *(__m128i *)&off_1802E1C90;
  v10 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v11, 1, a1 + 104);
  v8 = *a3;
  v11 = *(__m128i *)&off_1802E1C80;
  v10 = v8;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v11, 1, a1 + 136);
}
