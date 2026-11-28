/*
 * XREFs of ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F3850 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800F3930 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180107990 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18012A99C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180208ABC (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IFilterNode::ParseFromBinary(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 *v6; // rdi
  JsonBuilder *v7; // rsi
  unsigned int i; // ebx
  __int128 v9; // xmm6
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 *v12; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-58h]
  __int64 *v14; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-48h]
  JsonBuilder *v16[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16[0] = (JsonBuilder *)L"nds";
  v16[1] = (JsonBuilder *)3;
  result = JsonBuilder::find<>(a2, (__int64)&v12, a3, (__m128i *)v16);
  if ( v13 )
  {
    v6 = v12;
    if ( *(_BYTE *)(*v12 + 4LL * v13 + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    JsonBuilder::cbegin(v12, (__int64)v16, (__int64)&v12);
    v7 = v16[0];
    for ( i = (unsigned int)v16[1]; ; LODWORD(v16[1]) = i )
    {
      result = JsonBuilder::cend(v6, (__int64)v17, (__int64)&v12);
      if ( i == v18 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * i + 7) != 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL);
        __debugbreak();
      }
      v9 = *(_OWORD *)v16;
      v19 = *(_OWORD *)v16;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(&v14, a2, (__int64)&v19);
      v10 = *v14;
      v19 = v9;
      (*(void (__fastcall **)(__int64 *, __int64 *, __int128 *))(v10 + 56))(v14, a2, &v19);
      v11 = *(_QWORD **)(a1 + 24);
      if ( *(_QWORD **)(a1 + 32) == v11 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (__int64 *)(a1 + 16),
          *(char **)(a1 + 24),
          &v14);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v11,
          &v14);
        *(_QWORD *)(a1 + 24) += 16LL;
      }
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      i = JsonBuilder::NextIndex(v7, i);
    }
  }
  return result;
}
