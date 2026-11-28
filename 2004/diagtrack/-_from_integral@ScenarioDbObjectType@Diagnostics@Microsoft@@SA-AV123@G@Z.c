/*
 * XREFs of ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180091CDC
 * Callers:
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801B7C18 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801F0F70 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180212994 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800130C0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180091D70 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(__int64 a1, __int64 a2)
{
  _WORD *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+18h]
  __int16 v7; // [rsp+72h] [rbp+1Ah]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                   v5,
                                   a2,
                                   0LL,
                                   a1,
                                   pExceptionObject.m128i_i64[0]);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    v6 = 1;
    v7 = word_1802E94B0[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  if ( !v6 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ScenarioDbObjectType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v7;
  return v2;
}
