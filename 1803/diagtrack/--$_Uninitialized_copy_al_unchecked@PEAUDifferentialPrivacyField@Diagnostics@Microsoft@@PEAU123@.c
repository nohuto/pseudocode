/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18015D144
 * Callers:
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D310 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 *     ??$emplace_back@AEAVDifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@AEAVJsonIterator@@AEANAEANAEAVDifferentialPrivacyHistogramType@23@AEA_K@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@AEAVDifferentialPrivacyAlgorithm@34@AEAVJsonIterator@@AEAN2AEAVDifferentialPrivacyHistogramType@34@AEA_K@Z @ 0x180166CAC (--$emplace_back@AEAVDifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@AEAVJsonIterator@@AEANAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::DifferentialPrivacyField *,Microsoft::Diagnostics::DifferentialPrivacyField *,std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      *(_OWORD *)a3 = *(_OWORD *)a1;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(a3 + 32) = *(_OWORD *)(a1 + 32);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(a1 + 48);
      a3 += 56LL;
      a1 += 56LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
