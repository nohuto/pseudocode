/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x18014F0B0
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801520A0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015B370 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DA1DC (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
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
  int v18; // eax
  __int128 v19; // xmm6
  unsigned __int16 v20; // ax
  char v21; // cl
  wil::details::in1diag3 *v22; // r10
  JsonBuilder *v24[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v25; // [rsp+30h] [rbp-30h] BYREF
  __int128 v26; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v28; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int64 v29; // [rsp+A8h] [rbp+48h] BYREF

  v5 = *a4;
  *(_QWORD *)&v25 = a4->m128i_i64[0];
  *((_QWORD *)&v25 + 1) = _mm_srli_si128(v5, 8).m128i_u64[0];
  LOBYTE(Index) = JsonBuilder::find<>(a1, (__int64)v24, a2, (__int64)&v25);
  v8 = (int)v24[1];
  if ( LODWORD(v24[1]) )
  {
    v9 = v24[0];
    if ( *(_BYTE *)(*(_QWORD *)v24[0] + 4LL * LODWORD(v24[1]) + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        619LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    v10 = 0;
    LOBYTE(Index) = JsonBuilder::CanIterateOver(v24[0], (const struct JsonConstIterator *)v24);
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
      *(_OWORD *)v24 = *(_OWORD *)&off_18026FC60;
      v17 = v16 + 4LL * v10;
      v18 = *(_DWORD *)(v17 + 4);
      *(_QWORD *)&v25 = v17 + 12;
      *((_QWORD *)&v25 + 1) = v18 & 0xFFFFFF;
      v19 = v25;
      v26 = v25;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v26, v24) )
      {
        *(_OWORD *)v24 = v19;
        v26 = *(_OWORD *)&off_18026FDE0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v24, &v26) )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            636LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x64A);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v17, a3 + 4) )
        {
          wil::details::in1diag3::Throw_Hr(
            v22,
            632LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x8007064ALL);
          __debugbreak();
        }
      }
      else
      {
        if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v17, &v29) && (v20 = v29, v29 < 0x10000) )
        {
          v21 = 1;
        }
        else
        {
          v20 = 0;
          v21 = 0;
        }
        if ( !v21 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            627LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x8007064ALL);
          __debugbreak();
        }
        *a3 = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)&v28, v20);
      }
      Index = JsonBuilder::NextIndex(v9, v10);
      v10 = Index;
    }
  }
  else if ( !a5 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      613LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x64A);
    __debugbreak();
  }
  return Index;
}
