/*
 * XREFs of ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180100EC0
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800FF968 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ @ 0x18000A2AC (-initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180100E58 (-_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_.c)
 */

const char *__fastcall Microsoft::Diagnostics::ActionExecutionType::_to_string(
        Microsoft::Diagnostics::ActionExecutionType *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __m128i v4; // [rsp+20h] [rbp-28h]
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::ActionExecutionType::initialize();
  LOBYTE(v2) = v1;
  v5 = *(__m128i *)Microsoft::Diagnostics::ActionExecutionType::_from_value_loop(&v5, v2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v5) )
  {
    v4.m128i_i8[0] = 1;
    v4.m128i_i64[1] = `Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_name_array'::`2'::value[v5.m128i_i64[1]];
  }
  else
  {
    v4.m128i_i64[1] = 0LL;
    v4.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v4) != 0));
}
