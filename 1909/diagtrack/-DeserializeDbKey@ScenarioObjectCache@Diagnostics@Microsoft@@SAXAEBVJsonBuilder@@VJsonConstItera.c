/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x180150AEC
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180153B20 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015C7F0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800D030C (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F7470 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __m128i *a4,
        char a5)
{
  __m128i v5; // xmm0
  unsigned int Index; // eax
  int v8; // esi
  JsonBuilder *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // r10
  char v13; // r11
  unsigned int v14; // r14d
  unsigned int i; // ecx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int128 v19; // xmm6
  unsigned __int16 v20; // ax
  char v21; // cl
  JsonBuilder *v23[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v24; // [rsp+30h] [rbp-30h] BYREF
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v27; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int64 v28; // [rsp+A8h] [rbp+48h] BYREF

  v5 = *a4;
  *(_QWORD *)&v24 = a4->m128i_i64[0];
  *((_QWORD *)&v24 + 1) = _mm_srli_si128(v5, 8).m128i_u64[0];
  LOBYTE(Index) = JsonBuilder::find<>(a1, (__int64)v23, a2, (__int64)&v24);
  v8 = (int)v23[1];
  if ( LODWORD(v23[1]) )
  {
    v9 = v23[0];
    if ( *(_BYTE *)(*(_QWORD *)v23[0] + 4LL * LODWORD(v23[1]) + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        629LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v10 = 0;
    LOBYTE(Index) = JsonBuilder::CanIterateOver(v23[0], (const struct JsonConstIterator *)v23);
    v13 = Index;
    if ( (_BYTE)Index )
    {
      Index = JsonBuilder::NextIndex(v9, v8 + ((2 * (*(_DWORD *)(v12 + 4 * v11 + 4) & 0xFFFFFFu) + 15) >> 2));
      v10 = Index;
    }
    v14 = 0;
    if ( v13 )
    {
      Index = JsonBuilder::NextIndex(v9, *(_DWORD *)(v12 + 4 * v11 + 8));
      v14 = Index;
    }
    for ( i = v10; i != v14; i = Index )
    {
      v16 = *(_QWORD *)v9;
      *(_OWORD *)v23 = *(_OWORD *)&off_1802A0CC0;
      v17 = v16 + 4LL * v10;
      v18 = *(_DWORD *)(v17 + 4) & 0xFFFFFF;
      *(_QWORD *)&v24 = v17 + 12;
      *((_QWORD *)&v24 + 1) = v18;
      v19 = v24;
      v25 = v24;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v25, (__int64)v23) )
      {
        *(_OWORD *)v23 = v19;
        v25 = *(_OWORD *)&off_1802A0CE0;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v23, (__int64)&v25) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            646LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v17, a3 + 4) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            642LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
      else
      {
        if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v17, &v28) && (v20 = v28, v28 < 0x10000) )
        {
          v21 = 0;
        }
        else
        {
          v20 = 0;
          v21 = 1;
        }
        if ( v21 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            637LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
        *a3 = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)&v27, v20);
      }
      Index = JsonBuilder::NextIndex(v9, v10);
      v10 = Index;
    }
  }
  else if ( !a5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      623LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  return Index;
}
