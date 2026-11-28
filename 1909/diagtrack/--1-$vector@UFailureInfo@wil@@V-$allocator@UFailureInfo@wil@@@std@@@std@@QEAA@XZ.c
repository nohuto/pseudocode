/*
 * XREFs of ??1?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAA@XZ @ 0x1801602CC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario_::_1_::dtor$2 @ 0x1801615B7 (_Microsoft--Diagnostics--ScenarioXmlLoader--ParseOneScenario_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<wil::FailureInfo>::~vector<wil::FailureInfo>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 144 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 144LL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
