/*
 * XREFs of ?_Tidy@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F1758
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField___::vector_Microsoft::Diagnostics::AggregateField_std::allocator_Microsoft::Diagnostics::AggregateField____::_1_::catch$58 @ 0x18015D2F0 (_std--vector_Microsoft--Diagnostics--AggregateField_std--allocator_Microsoft--Diagnostics--Aggre.c)
 *     ??1?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015E194 (--1-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015F26C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::dtor$0 @ 0x1801F2583 (_Microsoft--Diagnostics--TdhFacade--GetEventInformation_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AggregateField>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 5, 0x20uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
