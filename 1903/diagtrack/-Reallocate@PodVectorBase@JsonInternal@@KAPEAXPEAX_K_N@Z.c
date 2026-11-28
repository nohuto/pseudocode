/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801FA234
 * Callers:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180059444 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     std::_Func_impl_no_alloc__lambda_a33b5572580346ecaf71f754dcf6b56f__void_::_Copy @ 0x1800BD7C0 (std--_Func_impl_no_alloc__lambda_a33b5572580346ecaf71f754dcf6b56f__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_ad6fa73548e6f76ad90d6650aa69ea50__void_::_Copy @ 0x1800BD840 (std--_Func_impl_no_alloc__lambda_ad6fa73548e6f76ad90d6650aa69ea50__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_::_Copy @ 0x1800BD8C0 (std--_Func_impl_no_alloc__lambda_d583580319e41973eb1c54930f0c6850__void_--_Copy.c)
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1800F3458 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 *     ??$emplace_back@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregatorEvent@Diagnostics@Microsoft@@AEAU234@@Z @ 0x1800F3AA0 (--$emplace_back@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Diagnostic.c)
 *     ??$make_unique@VJsonBuilder@@AEAV1@$0A@@std@@YA?AV?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@0@AEAVJsonBuilder@@@Z @ 0x180140C38 (--$make_unique@VJsonBuilder@@AEAV1@$0A@@std@@YA-AV-$unique_ptr@VJsonBuilder@@U-$default_delete@V.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801ADD20 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4EB0 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F74F0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F77F0 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x1801F7DE8 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1801F7F68 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F87F8 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F8B1C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F8BE4 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801F8D38 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F8DF4 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F98EC (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1801FA12C (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1801FC1F8 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes, unsigned __int8 a3)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  v4 = 8 * a3;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    result = HeapReAlloc(ProcessHeap, v4, lpMem, dwBytes);
  else
    result = HeapAlloc(ProcessHeap, v4, dwBytes);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  return result;
}
