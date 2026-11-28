/*
 * XREFs of ?_Tidy@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AF18C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField___::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField____::_1_::catch$38 @ 0x1801AD354 (_std--vector_Microsoft--Diagnostics--AggregateField_std--allocator_Microsoft--Diagnostics--Aggre.c)
 *     ??1?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801AE3A4 (--1-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AE3B0 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801C2638 (--4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$0 @ 0x180285C06 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AggregateField>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
