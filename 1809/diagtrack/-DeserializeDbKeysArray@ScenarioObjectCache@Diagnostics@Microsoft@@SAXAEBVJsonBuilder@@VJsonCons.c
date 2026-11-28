/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18014B278
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18014BC70 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801520A0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1800CE274 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DA1DC (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
        __int64 a1,
        __int64 a2,
        char **a3,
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
  wil::details::in1diag3 *v27; // r10
  JsonBuilder *v29; // [rsp+28h] [rbp-51h] BYREF
  unsigned int v30; // [rsp+30h] [rbp-49h]
  __int128 v31; // [rsp+38h] [rbp-41h] BYREF
  JsonBuilder *v32; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v33; // [rsp+50h] [rbp-29h]
  __int128 v34; // [rsp+58h] [rbp-21h]
  __int128 v35; // [rsp+68h] [rbp-11h] BYREF
  _OWORD v36[2]; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]
  char v38; // [rsp+D8h] [rbp+5Fh] BYREF
  unsigned __int64 v39; // [rsp+F0h] [rbp+77h] BYREF

  v5 = *a4;
  v32 = (JsonBuilder *)a4->m128i_i64[0];
  v33 = _mm_srli_si128(v5, 8).m128i_u64[0];
  LOBYTE(v7) = JsonBuilder::find<>(a1, (__int64)&v29, a2, (__int64)&v32);
  if ( v30 )
  {
    v8 = v29;
    v9 = v30;
    if ( *(_BYTE *)(*(_QWORD *)v29 + 4LL * v30 + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        659LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    Index = 0;
    if ( JsonBuilder::CanIterateOver(v29, (const struct JsonConstIterator *)&v29) )
      Index = JsonBuilder::NextIndex(v11, v13 + ((2 * (*(_DWORD *)(v12 + 4 * v13 + 4) & 0xFFFFFFu) + 15) >> 2));
    v32 = v8;
    for ( LODWORD(v33) = Index; ; LODWORD(v33) = Index )
    {
      LOBYTE(v7) = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v29);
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
          662LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x8007064ALL);
        __debugbreak();
      }
      LOWORD(v31) = 0;
      *((_QWORD *)&v31 + 1) = 0LL;
      v16 = 0;
      CanIterateOver = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v32);
      if ( CanIterateOver )
        v16 = JsonBuilder::NextIndex(v8, Index + ((2 * (*(_DWORD *)(v18 + 4 * v17 + 4) & 0xFFFFFFu) + 15) >> 2));
      v20 = 0;
      if ( CanIterateOver )
        v20 = JsonBuilder::NextIndex(v8, *(_DWORD *)(v18 + 4 * v17 + 8));
      while ( v16 != v20 )
      {
        v21 = *(_QWORD *)v8;
        v35 = *(_OWORD *)&off_18026FC60;
        v22 = v21 + 4LL * v16;
        v23 = *(_DWORD *)(v22 + 4) & 0xFFFFFF;
        *(_QWORD *)&v34 = v22 + 12;
        *((_QWORD *)&v34 + 1) = v23;
        v24 = v34;
        v36[0] = v34;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v36, &v35) )
        {
          v35 = v24;
          v36[0] = *(_OWORD *)&off_18026FDE0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v35, v36) )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              680LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x64A);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v22, (char *)&v31 + 8) )
          {
            wil::details::in1diag3::Throw_Hr(
              v27,
              676LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x8007064ALL);
            __debugbreak();
          }
        }
        else
        {
          if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v22, &v39) && (v25 = v39, v39 < 0x10000) )
          {
            v26 = 1;
          }
          else
          {
            v25 = 0;
            v26 = 0;
          }
          if ( !v26 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              671LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x8007064ALL);
            __debugbreak();
          }
          LOWORD(v31) = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)&v38, v25);
        }
        v16 = JsonBuilder::NextIndex(v8, v16);
      }
      std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(a3, &v31);
      Index = JsonBuilder::NextIndex(v8, Index);
    }
  }
  else if ( !a5 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      653LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x64A);
    __debugbreak();
  }
  return v7;
}
