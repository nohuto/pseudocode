/*
 * XREFs of ?_from_integral@TriggerDataType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180166540
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x180164580 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180046E50 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@TriggerDataType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801666C0 (-_from_value_loop@TriggerDataType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TriggerDataType::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+70h] [rbp+18h]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TriggerDataType::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v6) = 1;
    HIBYTE(v6) = byte_18024B8B4[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "TriggerDataType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = HIBYTE(v6);
  return v2;
}
