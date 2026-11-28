/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18014B904
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18014C300 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180153B20 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1800C1E94 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800D030C (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F7470 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __m128i *a4,
        char a5)
{
  __m128i v5; // xmm0
  unsigned int v7; // eax
  JsonBuilder *v8; // rbx
  __int64 v9; // r15
  unsigned int Index; // edi
  JsonBuilder *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  JsonBuilder *v14; // rcx
  unsigned int v15; // r9d
  unsigned int v16; // esi
  __int64 v17; // r9
  __int64 v18; // r10
  bool CanIterateOver; // r11
  unsigned int v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // rdx
  __int128 v24; // xmm6
  unsigned __int16 v25; // ax
  char v26; // cl
  JsonBuilder *v28; // [rsp+28h] [rbp-51h] BYREF
  unsigned int v29; // [rsp+30h] [rbp-49h]
  __int128 v30; // [rsp+38h] [rbp-41h] BYREF
  JsonBuilder *v31; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-29h]
  __int128 v33; // [rsp+58h] [rbp-21h]
  __int128 v34; // [rsp+68h] [rbp-11h] BYREF
  _OWORD v35[2]; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  char v37; // [rsp+D8h] [rbp+5Fh] BYREF
  unsigned __int64 v38; // [rsp+F0h] [rbp+77h] BYREF

  v5 = *a4;
  v31 = (JsonBuilder *)a4->m128i_i64[0];
  v32 = _mm_srli_si128(v5, 8).m128i_u64[0];
  LOBYTE(v7) = JsonBuilder::find<>(a1, (__int64)&v28, a2, (__int64)&v31);
  if ( v29 )
  {
    v8 = v28;
    v9 = v29;
    if ( *(_BYTE *)(*(_QWORD *)v28 + 4LL * v29 + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        669LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    Index = 0;
    if ( JsonBuilder::CanIterateOver(v28, (const struct JsonConstIterator *)&v28) )
      Index = JsonBuilder::NextIndex(v11, v13 + ((2 * (*(_DWORD *)(v12 + 4 * v13 + 4) & 0xFFFFFFu) + 15) >> 2));
    v31 = v8;
    for ( LODWORD(v32) = Index; ; LODWORD(v32) = Index )
    {
      LOBYTE(v7) = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v28);
      if ( (_BYTE)v7 )
      {
        v7 = JsonBuilder::NextIndex(v14, *(_DWORD *)(*(_QWORD *)v8 + 4 * v9 + 8));
        v15 = v7;
      }
      if ( Index == v15 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * Index + 7) != 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          672LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL);
        __debugbreak();
      }
      LOWORD(v30) = 0;
      *((_QWORD *)&v30 + 1) = 0LL;
      v16 = 0;
      CanIterateOver = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v31);
      if ( CanIterateOver )
        v16 = JsonBuilder::NextIndex(v8, Index + ((2 * (*(_DWORD *)(v18 + 4 * v17 + 4) & 0xFFFFFFu) + 15) >> 2));
      v20 = 0;
      if ( CanIterateOver )
        v20 = JsonBuilder::NextIndex(v8, *(_DWORD *)(v18 + 4 * v17 + 8));
      while ( v16 != v20 )
      {
        v21 = *(_QWORD *)v8;
        v34 = *(_OWORD *)&off_1802A0620;
        v22 = v21 + 4LL * v16;
        v23 = *(_DWORD *)(v22 + 4) & 0xFFFFFF;
        *(_QWORD *)&v33 = v22 + 12;
        *((_QWORD *)&v33 + 1) = v23;
        v24 = v33;
        v35[0] = v33;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v35, (__int64)&v34) )
        {
          v34 = v24;
          v35[0] = *(_OWORD *)&off_1802A0630;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v34, (__int64)v35) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              690LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52500LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v22, (char *)&v30 + 8) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              686LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL);
            __debugbreak();
          }
        }
        else
        {
          if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v22, &v38) && (v25 = v38, v38 < 0x10000) )
          {
            v26 = 0;
          }
          else
          {
            v25 = 0;
            v26 = 1;
          }
          if ( v26 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              681LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL);
            __debugbreak();
          }
          LOWORD(v30) = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)&v37, v25);
        }
        v16 = JsonBuilder::NextIndex(v8, v16);
      }
      std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(a3, &v30);
      Index = JsonBuilder::NextIndex(v8, Index);
    }
  }
  else if ( !a5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      663LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  return v7;
}
