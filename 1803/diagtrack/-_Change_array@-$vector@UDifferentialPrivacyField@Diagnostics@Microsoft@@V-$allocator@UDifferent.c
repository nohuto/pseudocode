/*
 * XREFs of ?_Change_array@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDifferentialPrivacyField@Diagnostics@Microsoft@@_K1@Z @ 0x18016D958
 * Callers:
 *     ??$emplace_back@AEAVDifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@AEAVJsonIterator@@AEANAEANAEAVDifferentialPrivacyHistogramType@23@AEA_K@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@AEAVDifferentialPrivacyAlgorithm@34@AEAVJsonIterator@@AEAN2AEAVDifferentialPrivacyHistogramType@34@AEA_K@Z @ 0x180166CAC (--$emplace_back@AEAVDifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@AEAVJsonIterator@@AEANAE.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 56LL, 0x38uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 56 * a3;
  result = a2 + 56 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
