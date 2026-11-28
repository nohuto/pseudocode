/*
 * XREFs of ??$emplace_back@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801BA284
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEEF4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::emplace_back<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = a1[1];
  if ( a1[2] == v3 )
    return std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_reallocate<Microsoft::Diagnostics::DifferentialPrivacyField>(
             a1,
             v3,
             a2);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(a2 + 48);
  result = a1[1];
  a1[1] = result + 56;
  return result;
}
