/*
 * XREFs of ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800B6FC8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18014DE10 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180151174 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18015C0FC (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180179140 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B0358 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F76BC (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F7C40 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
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
  __int64 v20; // rax
  __int64 **v21; // rdx
  __int64 *v23; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v24; // [rsp+40h] [rbp-C8h]
  JsonBuilder *v25; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-B8h]
  __int128 v27; // [rsp+58h] [rbp-B0h]
  _QWORD v28[4]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v29; // [rsp+88h] [rbp-80h] BYREF
  __int128 v30; // [rsp+98h] [rbp-70h] BYREF
  __m128i v31; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v32; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v33; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v34; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v35; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  char v37; // [rsp+168h] [rbp+60h] BYREF
  int v38; // [rsp+170h] [rbp+68h] BYREF

  v28[2] = -2LL;
  v38 = 0;
  v29 = *(__m128i *)&off_18029E0E0;
  v30 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v30,
         &v29,
         0,
         &v38) )
  {
    *(_DWORD *)(a1 + 80) = v38;
  }
  v31 = *(__m128i *)&off_18029DDD0;
  v32 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v32, &v31, 0, a1 + 48);
  v33 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, (__int64)&v33, a1 + 88);
  *(_WORD *)(a1 + 84) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v37, a1 + 88);
  v28[0] = L"nds";
  v28[1] = 3LL;
  LOBYTE(v6) = JsonBuilder::find<>(a2, (__int64)&v25, (__int64)a3, (__int64)v28);
  if ( v26 )
  {
    v7 = v26;
    v8 = v25;
    if ( *(_BYTE *)(*(_QWORD *)v25 + 4LL * v26 + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1708LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    Index = 0;
    if ( JsonBuilder::CanIterateOver(v25, (const struct JsonConstIterator *)&v25) )
      Index = JsonBuilder::NextIndex(v10, v12 + ((2 * (*(_DWORD *)(v11 + 4 * v12 + 4) & 0xFFFFFFu) + 15) >> 2));
    *(_QWORD *)&v27 = v8;
    DWORD2(v27) = Index;
    v13 = Index;
    for ( i = Index; ; i = Index )
    {
      LOBYTE(v6) = JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v25);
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
          1711LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL);
        __debugbreak();
      }
      v19 = v27;
      v34 = v27;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(&v23, a2, (__int64)&v34);
      v20 = *v23;
      v35 = v19;
      (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(v20 + 56))(v23, a2, &v35);
      v21 = *(__int64 ***)(a1 + 24);
      if ( *(__int64 ***)(a1 + 32) == v21 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (_QWORD *)(a1 + 16),
          v21,
          &v23);
      }
      else
      {
        *v21 = 0LL;
        v21[1] = 0LL;
        if ( v24 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v24 + 2);
          v8 = v25;
        }
        *v21 = v23;
        v21[1] = (__int64 *)v24;
        *(_QWORD *)(a1 + 24) += 16LL;
      }
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      Index = JsonBuilder::NextIndex(v8, Index);
      DWORD2(v27) = Index;
      v13 = Index;
    }
  }
  return v6;
}
