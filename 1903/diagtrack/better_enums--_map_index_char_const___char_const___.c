/*
 * XREFs of better_enums::_map_index_char_const___char_const___ @ 0x1800AEBF0
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV?$bitset@$04@std@@@Z @ 0x1800171DC (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@_KV-$bitset@$0.c)
 *     _lambda_b059956073497159fd0f31f208d301d0_::operator() @ 0x18001AF88 (_lambda_b059956073497159fd0f31f208d301d0_--operator().c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18014A39C (-_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C8770 (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C87D0 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C8830 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C8890 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall better_enums::_map_index_char_const___char_const___(_OWORD *a1, __int64 a2, __int64 a3)
{
  _OWORD *result; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  if ( *(_BYTE *)a3 )
  {
    LOBYTE(v4) = 1;
    *((_QWORD *)&v4 + 1) = *(_QWORD *)(a2 + 8LL * *(_QWORD *)(a3 + 8));
  }
  else
  {
    LOBYTE(v4) = 0;
    *((_QWORD *)&v4 + 1) = 0LL;
  }
  result = a1;
  *a1 = v4;
  return result;
}
