/*
 * XREFs of ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C8D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800C952C (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800C9C1C (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800CA110 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800CA330 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800CA6F0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800CA900 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800DDADC (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  int v4; // esi
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  int v9; // r9d
  __int128 v10; // xmm1
  __int64 v11; // rdx
  int v12; // r9d
  __int128 v13; // xmm1
  int v14; // r9d
  __int128 v15; // xmm1
  int v16; // r9d
  __int128 v17; // xmm1
  int v18; // r9d
  __int128 v19; // xmm1
  int v20; // r9d
  __int128 v21; // xmm1
  __int128 v23; // [rsp+30h] [rbp-20h] BYREF
  __int128 v24; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v23 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v23);
  v6 = *a3;
  v23 = *(_OWORD *)&off_1802D12B0;
  v24 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v24,
    (unsigned int)&v23,
    0,
    a1 + 104);
  v7 = *a3;
  v24 = *(_OWORD *)&off_1802D12A0;
  v23 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    v4,
    (unsigned int)&v23,
    (unsigned int)&v24,
    0,
    a1 + 112);
  v25 = 0LL;
  v8 = *a3;
  v24 = *(_OWORD *)&off_1802D1520;
  v23 = v8;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
                          v4,
                          (unsigned int)&v23,
                          (unsigned int)&v24,
                          0,
                          (__int64)&v25) )
    *(_QWORD *)(a1 + 128) = 10000000 * v25;
  LOBYTE(v9) = 1;
  v10 = *a3;
  LOBYTE(v25) = 0;
  v24 = *(_OWORD *)&off_1802D14D0;
  v23 = v10;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                          v4,
                          (unsigned int)&v23,
                          (unsigned int)&v24,
                          v9,
                          (__int64)&v25) )
  {
    LOBYTE(v11) = v25;
    *(_BYTE *)(a1 + 136) = *(_BYTE *)Microsoft::Diagnostics::TracePriority::_from_integral(&v25, v11);
  }
  LOBYTE(v12) = 1;
  v13 = *a3;
  v24 = *(_OWORD *)&off_1802D14E0;
  v23 = v13;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v23,
    (unsigned int)&v24,
    v12,
    a1 + 137);
  LOBYTE(v14) = 1;
  v15 = *a3;
  v24 = *(_OWORD *)&off_1802D14F0;
  v23 = v15;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v23,
    (unsigned int)&v24,
    v14,
    a1 + 138);
  LOBYTE(v16) = 1;
  v17 = *a3;
  v24 = *(_OWORD *)&off_1802D1510;
  v23 = v17;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v23,
    (unsigned int)&v24,
    v16,
    a1 + 139);
  LOBYTE(v18) = 1;
  v19 = *a3;
  v24 = *(_OWORD *)&off_1802D1500;
  v23 = v19;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v23,
    (unsigned int)&v24,
    v18,
    a1 + 144);
  LOBYTE(v20) = 1;
  v21 = *a3;
  v24 = *(_OWORD *)&off_1802D1530;
  v23 = v21;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           v4,
           (unsigned int)&v23,
           (unsigned int)&v24,
           v20,
           a1 + 152);
}
