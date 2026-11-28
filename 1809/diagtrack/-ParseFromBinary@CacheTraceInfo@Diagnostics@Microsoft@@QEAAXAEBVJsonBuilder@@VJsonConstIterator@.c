/*
 * XREFs of ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018591C
 * Callers:
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180185DA4 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DA1DC (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180103088 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x18010312C (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180120D98 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x18013D318 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014D190 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18014D258 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801874F0 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CacheTraceInfo::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __int64 v7; // rdx
  __m128i v8; // xmm1
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 v12; // [rsp+70h] [rbp+20h] BYREF

  v11 = *a3;
  v10 = *(__m128i *)&off_18026FC70;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v11, &v10, 0, (_BYTE *)a1);
  v10 = *a3;
  v11 = *(__m128i *)&off_18026FC80;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v10,
    &v11,
    0,
    (_BYTE *)(a1 + 1));
  v10 = *a3;
  v11 = *(__m128i *)&off_1802711F0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v10,
    &v11,
    0,
    (_BYTE *)(a1 + 2));
  v10 = *a3;
  v11 = *(__m128i *)&off_180271200;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v10,
    &v11,
    0,
    (_BYTE *)(a1 + 3));
  v6 = *a3;
  LOBYTE(v12) = 0;
  v10 = v6;
  v11 = *(__m128i *)&off_180271210;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v10,
         &v11,
         0,
         &v12) )
  {
    LOBYTE(v7) = v12;
    *(_BYTE *)(a1 + 4) = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(&v12, v7);
  }
  v10 = *a3;
  v11 = *(__m128i *)&off_1802703D0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v10,
    &v11,
    0,
    a1 + 8);
  v8 = *a3;
  v12 = 0;
  v10 = v8;
  v11 = *(__m128i *)&off_18026FC60;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
         a2,
         (__int64)&v10,
         &v11,
         0,
         &v12) )
  {
    *(_WORD *)(a1 + 16) = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)&v12, v12);
  }
  v10 = *a3;
  v11 = *(__m128i *)&off_18026F760;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v10,
    &v11,
    0,
    a1 + 24);
  v10 = *a3;
  v11 = *(__m128i *)&off_180271220;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v10,
    &v11,
    0,
    (_DWORD *)(a1 + 32));
  v10 = *a3;
  v11 = *(__m128i *)&off_18026FD10;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
           a2,
           (__int64)&v10,
           &v11,
           0,
           (_OWORD *)(a1 + 36));
}
