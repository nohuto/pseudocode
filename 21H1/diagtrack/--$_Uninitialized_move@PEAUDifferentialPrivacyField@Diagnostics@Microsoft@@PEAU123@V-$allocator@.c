/*
 * XREFs of ??$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@@Z @ 0x18022E218
 * Callers:
 *     ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18014EEEC (--$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *,Microsoft::Diagnostics::DifferentialPrivacyField *,std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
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
  return a3;
}
