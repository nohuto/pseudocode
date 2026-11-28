/*
 * XREFs of better_enums::_map_index_char_const___char_const___ @ 0x18015FB84
 * Callers:
 *     ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801B768C (-_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _lambda_a8044026208cc5b9d391f02ed855583c_::operator() @ 0x1801F68CC (_lambda_a8044026208cc5b9d391f02ed855583c_--operator().c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F9900 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FB24 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FB88 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FBEC (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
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
