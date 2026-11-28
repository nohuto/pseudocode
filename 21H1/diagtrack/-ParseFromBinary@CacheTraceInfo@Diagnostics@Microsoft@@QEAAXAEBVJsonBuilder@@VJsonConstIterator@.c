/*
 * XREFs of ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180213E14
 * Callers:
 *     ?StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802140E4 (-StartAgentAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x18009F42C (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800A61E0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800A64DC (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800A6C44 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800A6F84 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800A73CC (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800A8894 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180115730 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1801FFBE8 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CacheTraceInfo::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int64 v8; // rdx
  __int128 v9; // xmm1
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 v13; // [rsp+70h] [rbp+20h] BYREF

  v12 = *a3;
  v11 = *(_OWORD *)&off_1802DA550;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v12,
    &v11,
    0,
    (_DWORD *)(a1 + 36));
  v11 = *a3;
  v12 = *(_OWORD *)&off_1802DA540;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v11, &v12, 0, (bool *)a1);
  v11 = *a3;
  v12 = *(_OWORD *)&off_1802DA530;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v11,
    &v12,
    0,
    (bool *)(a1 + 1));
  v11 = *a3;
  v12 = *(_OWORD *)&off_1802DA520;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v11,
    &v12,
    0,
    (bool *)(a1 + 2));
  v6 = *a3;
  v13 = 0;
  v11 = v6;
  v12 = *(_OWORD *)&off_1802DA560;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
         a2,
         (__int64)&v11,
         &v12,
         0,
         &v13) )
  {
    *(_WORD *)(a1 + 4) = *Microsoft::Diagnostics::AotProbabilityLevel::_from_integral((__int64)&v13, v13);
  }
  v7 = *a3;
  LOBYTE(v13) = 0;
  v11 = v7;
  v12 = *(_OWORD *)&off_1802DA570;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v11,
         &v12,
         0,
         &v13) )
  {
    LOBYTE(v8) = v13;
    *(_BYTE *)(a1 + 6) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v13, v8);
  }
  v11 = *a3;
  v12 = *(_OWORD *)&off_1802DA590;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v11,
    &v12,
    0,
    (unsigned __int64 *)(a1 + 8));
  v9 = *a3;
  v13 = 0;
  v11 = v9;
  v12 = *(_OWORD *)&off_1802DA580;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
         a2,
         (__int64)&v11,
         &v12,
         0,
         &v13) )
  {
    *(_WORD *)(a1 + 16) = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)&v13, v13);
  }
  v11 = *a3;
  v12 = *(_OWORD *)&off_1802DA5C0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v11,
    &v12,
    0,
    (unsigned __int64 *)(a1 + 24));
  v11 = *a3;
  v12 = *(_OWORD *)&off_1802DA5B0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v11,
    &v12,
    0,
    (_DWORD *)(a1 + 32));
  v11 = *a3;
  v12 = *(_OWORD *)&off_1802DA5A0;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
           a2,
           (__int64)&v11,
           &v12,
           0,
           (_OWORD *)(a1 + 40));
}
