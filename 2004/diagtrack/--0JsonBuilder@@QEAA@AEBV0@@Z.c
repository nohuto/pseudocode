/*
 * XREFs of ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18010A144
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180109D88 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_5c37ee4a4669c02a0275398e7f806635__void_::_Copy @ 0x1801B1FF0 (std--_Func_impl_no_alloc__lambda_5c37ee4a4669c02a0275398e7f806635__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Copy @ 0x1801B2020 (std--_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_::_Copy @ 0x1801B20F0 (std--_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_--_Copy.c)
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1801DB1D0 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1801DCA7C (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801F73D4 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18010A164 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const struct JsonBuilder *a2)
{
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(this, a2);
  return this;
}
