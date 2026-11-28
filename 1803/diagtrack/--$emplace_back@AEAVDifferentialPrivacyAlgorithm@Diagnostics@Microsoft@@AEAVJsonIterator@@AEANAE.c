/*
 * XREFs of ??$emplace_back@AEAVDifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@AEAVJsonIterator@@AEANAEANAEAVDifferentialPrivacyHistogramType@23@AEA_K@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@AEAVDifferentialPrivacyAlgorithm@34@AEAVJsonIterator@@AEAN2AEAVDifferentialPrivacyHistogramType@34@AEA_K@Z @ 0x180166CAC
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B6A4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18015D144 (--$_Uninitialized_copy_al_unchecked@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@.c)
 *     ?_Calculate_growth@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18016D908 (-_Calculate_growth@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequ.c)
 *     ?_Change_array@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDifferentialPrivacyField@Diagnostics@Microsoft@@_K1@Z @ 0x18016D958 (-_Change_array@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferent.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::emplace_back<Microsoft::Diagnostics::DifferentialPrivacyAlgorithm &,JsonIterator &,double &,double &,Microsoft::Diagnostics::DifferentialPrivacyHistogramType &,unsigned __int64 &>(
        __int64 *a1,
        char *a2,
        __int128 *a3,
        __int64 *a4,
        __int64 *a5,
        char *a6,
        __int64 *a7)
{
  __int64 v10; // r10
  __int128 v11; // xmm2
  __int64 v12; // r8
  char v13; // al
  __int64 v14; // xmm1_8
  __int64 v15; // xmm0_8
  __int64 v16; // rdi
  unsigned __int64 v17; // r14
  char *v18; // rsi
  __int64 v19; // r9
  __int128 v20; // xmm2
  __int64 v21; // r8
  char v22; // cl
  __int64 v23; // xmm1_8
  __int64 v24; // xmm0_8

  v10 = a1[1];
  if ( a1[2] == v10 )
  {
    v16 = (v10 - *a1) / 56;
    if ( v16 == 0x492492492492492LL )
      std::_Xlength_error("vector<T> too long");
    v17 = std::vector<Microsoft::Diagnostics::SignatureRequest>::_Calculate_growth(a1, v16 + 1);
    v18 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v17, 0x38uLL);
    try
    {
      v19 = 56 * v16;
      v20 = *a3;
      v21 = *a7;
      v22 = *a6;
      v23 = *a5;
      v24 = *a4;
      v18[v19] = *a2;
      *(_OWORD *)&v18[v19 + 8] = v20;
      *(_QWORD *)&v18[v19 + 24] = v24;
      *(_QWORD *)&v18[v19 + 32] = v23;
      v18[v19 + 40] = v22;
      *(_QWORD *)&v18[v19 + 48] = v21;
      std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::DifferentialPrivacyField *,Microsoft::Diagnostics::DifferentialPrivacyField *,std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>(
        *a1,
        a1[1],
        (__int64)v18);
    }
    catch ( ... )
    {
      std::_Deallocate(v18, v17, 0x38uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Change_array(a1, v18, v16 + 1, v17);
  }
  else
  {
    v11 = *a3;
    v12 = *a7;
    v13 = *a6;
    v14 = *a5;
    v15 = *a4;
    *(_BYTE *)v10 = *a2;
    *(_OWORD *)(v10 + 8) = v11;
    *(_QWORD *)(v10 + 24) = v15;
    *(_QWORD *)(v10 + 32) = v14;
    *(_BYTE *)(v10 + 40) = v13;
    *(_QWORD *)(v10 + 48) = v12;
    a1[1] += 56LL;
  }
  return a1[1] - 56;
}
