/*
 * XREFs of ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180154E84
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801F73D4 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F7FC8 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802018B8 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ?_from_value_loop@ActionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180098FBC (-_from_value_loop@ActionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?initialize@ActionType@Diagnostics@Microsoft@@CAHXZ @ 0x180154F04 (-initialize@ActionType@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::ActionType::_to_string(Microsoft::Diagnostics::ActionType *this)
{
  unsigned __int16 v1; // bx
  __m128i v3; // [rsp+20h] [rbp-28h]
  __m128i v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::ActionType::initialize();
  v4 = *(__m128i *)Microsoft::Diagnostics::ActionType::_from_value_loop(&v4, v1, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v4) )
  {
    v3.m128i_i8[0] = 1;
    v3.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_array'::`2'::value)[v4.m128i_i64[1]];
  }
  else
  {
    v3.m128i_i64[1] = 0LL;
    v3.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v3, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v3) != 0));
}
