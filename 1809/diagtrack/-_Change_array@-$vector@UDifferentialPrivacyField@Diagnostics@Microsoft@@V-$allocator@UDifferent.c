/*
 * XREFs of ?_Change_array@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDifferentialPrivacyField@Diagnostics@Microsoft@@_K1@Z @ 0x1801C1354
 * Callers:
 *     ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801BA000 (--$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialP.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(56 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 56LL)));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 56 * a3;
  result = a2 + 56 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
