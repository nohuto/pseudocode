/*
 * XREFs of ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@@Z @ 0x180028B60 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18004F980 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180062AB8 (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800690A0 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800697C8 (-CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$map@KV-$bas.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180087B5C (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@DU-$char.c)
 *     std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___ @ 0x18009EC60 (std--accumulate_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--basic_strin.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800AD034 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E0EC0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180113620 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180150908 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x18020B1B8 (std--_Insertion_sort_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allo.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long____std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x18020B3D0 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_char_std--char_traits_char__std--alloca.c)
 *     std::_Pop_heap_hole_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long____std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long___lambda_68e4c0598ad53e9fc91e18348d8d1d78___ @ 0x18020B4FC (std--_Pop_heap_hole_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--alloc.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020E5CC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1802114B0 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180211750 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     _lambda_b288bbef2b1bd1b5c7f94249bc57cba4_::operator() @ 0x180216D80 (_lambda_b288bbef2b1bd1b5c7f94249bc57cba4_--operator().c)
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18021A064 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18021E3D8 (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18021E7AC (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021FB90 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802206F4 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180220AB0 (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180224230 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180258EF0 (-ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027E4E0 (-ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

_OWORD *__fastcall std::string::operator=(_OWORD *a1, __int64 a2)
{
  if ( a1 != (_OWORD *)a2 )
  {
    std::string::_Tidy_deallocate((__int64)a1);
    *a1 = *(_OWORD *)a2;
    a1[1] = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 15LL;
    *(_BYTE *)a2 = 0;
  }
  return a1;
}
