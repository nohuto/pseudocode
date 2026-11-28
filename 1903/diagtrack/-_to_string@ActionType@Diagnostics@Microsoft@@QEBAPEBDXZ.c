/*
 * XREFs of ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18014A39C
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180143760 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1801644D8 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ?initialize@ActionType@Diagnostics@Microsoft@@CAHXZ @ 0x18000A374 (-initialize@ActionType@Diagnostics@Microsoft@@CAHXZ.c)
 *     better_enums::_map_index_char_const___char_const___ @ 0x1800AEBF0 (better_enums--_map_index_char_const___char_const___.c)
 *     ?_from_value_loop@ActionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18014A2C4 (-_from_value_loop@ActionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 */

const char *__fastcall Microsoft::Diagnostics::ActionType::_to_string(Microsoft::Diagnostics::ActionType *this)
{
  unsigned __int16 v1; // bx
  __m128i *v2; // rax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::ActionType::initialize();
  v4 = *Microsoft::Diagnostics::ActionType::_from_value_loop(&v5, v1, 0LL);
  v2 = (__m128i *)better_enums::_map_index_char_const___char_const___(
                    &v6,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_array'::`2'::value,
                    (__int64)&v4);
  return (const char *)(_mm_srli_si128(*v2, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v2) != 0));
}
