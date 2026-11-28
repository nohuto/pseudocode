/*
 * XREFs of ?_Tidy@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B0978
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::DifferentialPrivacyField_std::allocator_Microsoft::Diagnostics::DifferentialPrivacyField___::vector_Microsoft::Diagnostics::DifferentialPrivacyField_std::allocator_Microsoft::Diagnostics::DifferentialPrivacyField____::_1_::catch$37 @ 0x1801AF11D (_std--vector_Microsoft--Diagnostics--DifferentialPrivacyField_std--allocator_Microsoft--Diagnost.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AFBC4 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801BA484 (--4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(56 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 56LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
