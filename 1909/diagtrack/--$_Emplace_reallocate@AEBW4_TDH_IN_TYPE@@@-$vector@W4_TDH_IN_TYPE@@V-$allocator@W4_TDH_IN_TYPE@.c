/*
 * XREFs of ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1800D1128
 * Callers:
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800D26D0 (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     ?GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1800EFDF8 (-GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180153B20 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180156758 (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x18021BAB4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180236FB8 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180265BC0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180266A58 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x180050954 (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x1800E4234 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x1800E42A4 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 */

__int64 __fastcall std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
        void **a1,
        _BYTE *a2,
        unsigned int *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  void *v16; // rdx
  __int64 v17; // rcx
  char v19; // [rsp+20h] [rbp-48h]
  void *v20; // [rsp+78h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v7 + 1);
  v10 = 4 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = *a3;
    *((_DWORD *)v12 + v6) = v14;
    v15 = (__int64)a1[1];
    v16 = *a1;
    if ( a2 == (_BYTE *)v15 )
    {
      v19 = 0;
      std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Umove_if_noexcept1((__int64)a1, v16, v15, v12, v19);
    }
    else
    {
      std::vector<unsigned char>::_Ucopy<unsigned char const *>(v14, v16, (__int64)a2, v12);
      std::vector<unsigned char>::_Ucopy<unsigned char const *>(v17, a2, (__int64)a1[1], (char *)v13 + 4 * v6 + 4);
    }
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 4 * v9);
    throw;
  }
  std::vector<enum _TDH_IN_TYPE>::_Change_array(a1, v13, v8, v9);
  return (__int64)*a1 + 4 * v6;
}
