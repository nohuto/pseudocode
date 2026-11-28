/*
 * XREFs of ??$emplace_back@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014B4D0
 * Callers:
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x18014B72C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@IEAAX_K@Z @ 0x18014DB04 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 */

__int64 __fastcall std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::emplace_back<Microsoft::Diagnostics::ScenarioDbObjectType &,std::wstring>(
        _QWORD *a1,
        _WORD *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx

  v5 = a1[2];
  if ( v5 <= a1[4] + 1LL )
  {
    std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(a1);
    v5 = a1[2];
  }
  a1[3] &= v5 - 1;
  v7 = a1[1];
  v8 = (a1[2] - 1LL) & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(v7 + 8 * v8) )
  {
    *(_QWORD *)(a1[1] + 8 * v8) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
    v7 = a1[1];
  }
  v9 = *(_QWORD *)(v7 + 8 * v8);
  *(_WORD *)v9 = *a2;
  *(_QWORD *)(v9 + 24) = 0LL;
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_OWORD *)(v9 + 8) = *(_OWORD *)a3;
  *(_OWORD *)(v9 + 24) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  ++a1[4];
  return std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::back((__int64)a1);
}
