/*
 * XREFs of ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180182E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800BE428 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180178D40 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F7470 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IFilterNode::ParseFromBinary(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // rsi
  JsonBuilder *v7; // rbx
  unsigned int Index; // edi
  JsonBuilder *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  unsigned int v12; // r14d
  unsigned int i; // r15d
  JsonBuilder *v14; // rcx
  unsigned int v15; // r9d
  unsigned int v16; // r10d
  unsigned int v17; // r11d
  __int128 v18; // xmm6
  __int64 v19; // rax
  __int64 **v20; // rdx
  __int64 *v22; // [rsp+30h] [rbp-41h] BYREF
  std::_Ref_count_base *v23; // [rsp+38h] [rbp-39h]
  JsonBuilder *v24; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-29h]
  __int128 v26; // [rsp+58h] [rbp-19h]
  _QWORD v27[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v28; // [rsp+78h] [rbp+7h] BYREF
  __int128 v29; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v27[0] = L"nds";
  v27[1] = 3LL;
  LOBYTE(v5) = JsonBuilder::find<>(a2, (__int64)&v24, a3, (__int64)v27);
  if ( v25 )
  {
    v6 = v25;
    v7 = v24;
    if ( *(_BYTE *)(*(_QWORD *)v24 + 4LL * v25 + 7) != 0xFE )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        39LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    Index = 0;
    if ( JsonBuilder::CanIterateOver(v24, (const struct JsonConstIterator *)&v24) )
      Index = JsonBuilder::NextIndex(v9, v10 + ((2 * (*(_DWORD *)(v11 + 4 * v10 + 4) & 0xFFFFFFu) + 15) >> 2));
    *(_QWORD *)&v26 = v7;
    DWORD2(v26) = Index;
    v12 = Index;
    for ( i = Index; ; i = Index )
    {
      LOBYTE(v5) = JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v24);
      if ( (_BYTE)v5 )
      {
        v5 = JsonBuilder::NextIndex(v14, *(_DWORD *)(*(_QWORD *)v7 + 4 * v6 + 8));
        v17 = v5;
        v15 = v12;
        v16 = i;
      }
      if ( v15 == v17 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * v16 + 7) != 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          42LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52502LL);
        __debugbreak();
      }
      v18 = v26;
      v28 = v26;
      Microsoft::Diagnostics::ScriptFilterParser::ParseJson(&v22, a2, (__int64)&v28);
      v19 = *v22;
      v29 = v18;
      (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(v19 + 56))(v22, a2, &v29);
      v20 = (__int64 **)a1[3];
      if ( (__int64 **)a1[4] == v20 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          a1 + 2,
          v20,
          &v22);
      }
      else
      {
        *v20 = 0LL;
        v20[1] = 0LL;
        if ( v23 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v23 + 2);
          v7 = v24;
        }
        *v20 = v22;
        v20[1] = (__int64 *)v23;
        a1[3] += 16LL;
      }
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      Index = JsonBuilder::NextIndex(v7, Index);
      DWORD2(v26) = Index;
      v12 = Index;
    }
  }
  return v5;
}
