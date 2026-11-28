/*
 * XREFs of ?_from_integral@EscalateScenarioCommands@Diagnostics@Microsoft@@SA?AV123@J@Z @ 0x1800DD850
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800CDC68 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800CF940 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180071C3C (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@EscalateScenarioCommands@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x1800DD9EC (-_from_value_loop@EscalateScenarioCommands@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::EscalateScenarioCommands::_from_integral(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+18h]
  int v7; // [rsp+74h] [rbp+1Ch]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::EscalateScenarioCommands::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    v6 = 1;
    v7 = dword_1802EE3C0[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v7 = 0;
    v6 = 0;
  }
  if ( !v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "EscalateScenarioCommands::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v7;
  return v2;
}
