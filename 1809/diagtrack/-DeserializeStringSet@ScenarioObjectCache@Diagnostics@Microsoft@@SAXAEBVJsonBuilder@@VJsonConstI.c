/*
 * XREFs of ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180167FE8
 * Callers:
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801684A0 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016A1B0 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016D370 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016FAB0 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180057DF0 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAU-$_Tre.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Buynode@PEB_W_K@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAPEB_W$$QEA_K@Z @ 0x18014DBCC (--$_Buynode@PEB_W_K@-$_Tree_comp_alloc@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 *a4)
{
  __m128i v4; // xmm0
  int v6; // esi
  JsonBuilder *v7; // rbx
  unsigned int v8; // edi
  unsigned int Index; // eax
  __int64 v10; // r9
  __int64 v11; // r10
  char v12; // r11
  unsigned int v13; // esi
  __int64 v14; // rdx
  __int128 v15; // xmm0
  char v16; // al
  _QWORD *v17; // rax
  __int64 v18; // r8
  JsonBuilder *v20[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  JsonBuilder *v25; // [rsp+90h] [rbp+20h] BYREF
  JsonBuilder *v26; // [rsp+A0h] [rbp+30h] BYREF

  v4 = *a3;
  *(_QWORD *)&v21 = a3->m128i_i64[0];
  *((_QWORD *)&v21 + 1) = _mm_srli_si128(v4, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)v20, a2, (__int64)&v21);
  v6 = (int)v20[1];
  if ( !LODWORD(v20[1]) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      732LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  v7 = v20[0];
  if ( *(_BYTE *)(*(_QWORD *)v20[0] + 4LL * LODWORD(v20[1]) + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      733LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x8007064ALL);
    __debugbreak();
  }
  v8 = 0;
  LOBYTE(Index) = JsonBuilder::CanIterateOver(v20[0], (const struct JsonConstIterator *)v20);
  v12 = Index;
  if ( (_BYTE)Index )
  {
    Index = JsonBuilder::NextIndex(v7, v6 + ((2 * (*(_DWORD *)(v11 + 4 * v10 + 4) & 0xFFFFFFu) + 15) >> 2));
    v8 = Index;
  }
  v13 = 0;
  if ( v12 )
  {
    Index = JsonBuilder::NextIndex(v7, *(_DWORD *)(v11 + 4 * v10 + 8));
    v13 = Index;
  }
  while ( v8 != v13 )
  {
    v14 = *(_QWORD *)v7 + 4LL * v8;
    if ( *(_BYTE *)(v14 + 7) == 0xF5 )
    {
      v15 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                         v22,
                         v14);
      v16 = 1;
      *(_OWORD *)v20 = v15;
    }
    else
    {
      v21 = 0uLL;
      v16 = 0;
      *(_OWORD *)v20 = 0uLL;
    }
    if ( !v16 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        737LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x8007064ALL);
      __debugbreak();
    }
    v25 = v20[1];
    v26 = v20[0];
    v17 = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Buynode<wchar_t const *,unsigned __int64>(
            a4,
            (const void **)&v26,
            (unsigned __int64 *)&v25);
    std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
      a4,
      (__int64)v23,
      v18,
      (__int64)(v17 + 4),
      v17);
    Index = JsonBuilder::NextIndex(v7, v8);
    v8 = Index;
  }
  return Index;
}
