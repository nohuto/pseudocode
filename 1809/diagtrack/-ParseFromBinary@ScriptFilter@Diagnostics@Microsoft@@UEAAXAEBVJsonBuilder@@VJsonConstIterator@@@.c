/*
 * XREFs of ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180171C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800CA4EC (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x18010312C (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180160870 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180172A98 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  unsigned int v6; // eax
  __int64 v7; // rsi
  JsonBuilder *v8; // rbx
  unsigned int Index; // edi
  JsonBuilder *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned int v13; // r14d
  unsigned int i; // r15d
  JsonBuilder *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // r10d
  unsigned int v18; // r11d
  __int128 v19; // xmm6
  __int64 v20; // rdx
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v23; // [rsp+40h] [rbp-C8h]
  JsonBuilder *v24; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B8h]
  __int128 v26; // [rsp+58h] [rbp-B0h]
  _QWORD v27[4]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v28; // [rsp+88h] [rbp-80h] BYREF
  __m128i v29; // [rsp+98h] [rbp-70h] BYREF
  __m128i v30; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v31; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v32; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v33; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v34; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v35; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v36; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v27[2] = -2LL;
  v28 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v28);
  v29 = *(__m128i *)&off_180270CD0;
  v30 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v30,
    &v29,
    0,
    (_BYTE *)(a1 + 56));
  v31 = *(__m128i *)&off_180270CB0;
  v32 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v32,
    &v31,
    0,
    (_BYTE *)(a1 + 57));
  v33 = *(__m128i *)&off_180270CC0;
  v34 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v34,
    &v33,
    0,
    (_BYTE *)(a1 + 58));
  v27[0] = L"nds";
  v27[1] = 3LL;
  LOBYTE(v6) = JsonBuilder::find<>(a2, (__int64)&v24, (__int64)a3, (__int64)v27);
  if ( v25 )
  {
    v7 = v25;
    v8 = v24;
    if ( *(_BYTE *)(*(_QWORD *)v24 + 4LL * v25 + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        49LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    Index = 0;
    if ( JsonBuilder::CanIterateOver(v24, (const struct JsonConstIterator *)&v24) )
      Index = JsonBuilder::NextIndex(v10, v12 + ((2 * (*(_DWORD *)(v11 + 4 * v12 + 4) & 0xFFFFFFu) + 15) >> 2));
    *(_QWORD *)&v26 = v8;
    DWORD2(v26) = Index;
    v13 = Index;
    for ( i = Index; ; i = Index )
    {
      LOBYTE(v6) = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v24);
      if ( (_BYTE)v6 )
      {
        v6 = JsonBuilder::NextIndex(v15, *(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 8));
        v18 = v6;
        v16 = v13;
        v17 = i;
      }
      if ( v16 == v18 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v17 + 7) != 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          52LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
          (const char *)0x8007064ALL);
        __debugbreak();
      }
      v19 = v26;
      v35 = v26;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(&v22, a2, &v35);
      v36 = v19;
      (*(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v22 + 56LL))(v22, a2, &v36);
      v20 = *(_QWORD *)(a1 + 72);
      if ( *(_QWORD *)(a1 + 80) == v20 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (char **)(a1 + 64),
          (char *)v20,
          &v22);
      }
      else
      {
        *(_QWORD *)v20 = 0LL;
        *(_QWORD *)(v20 + 8) = 0LL;
        if ( v23 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v23 + 2);
          v8 = v24;
        }
        *(_QWORD *)v20 = v22;
        *(_QWORD *)(v20 + 8) = v23;
        *(_QWORD *)(a1 + 72) += 16LL;
      }
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      Index = JsonBuilder::NextIndex(v8, Index);
      DWORD2(v26) = Index;
      v13 = Index;
    }
  }
  return v6;
}
