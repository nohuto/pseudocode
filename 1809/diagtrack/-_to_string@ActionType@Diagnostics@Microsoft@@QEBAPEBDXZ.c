/*
 * XREFs of ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18013FE50
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18013EACC (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801439F0 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStringStream@23@AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N6@Z @ 0x1801451B0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStrin.c)
 * Callees:
 *     ?initialize@ActionType@Diagnostics@Microsoft@@CAHXZ @ 0x18000A348 (-initialize@ActionType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@ActionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18013FDE4 (-_from_value_loop@ActionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 */

const char *__fastcall Microsoft::Diagnostics::ActionType::_to_string(Microsoft::Diagnostics::ActionType *this)
{
  unsigned __int16 v1; // bx
  __int64 v2; // r9
  __m128i v4; // [rsp+20h] [rbp-28h]
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::ActionType::initialize();
  v5 = *(__m128i *)Microsoft::Diagnostics::ActionType::_from_value_loop(&v5, v1, 0LL, v2);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v5) )
  {
    v4.m128i_i8[0] = 1;
    v4.m128i_i64[1] = `Microsoft::Diagnostics::better_enums::_data_ActionType::_name_array'::`2'::value[v5.m128i_i64[1]];
  }
  else
  {
    v4.m128i_i64[1] = 0LL;
    v4.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v4) != 0));
}
