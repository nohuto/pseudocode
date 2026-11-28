/*
 * XREFs of ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18012A048
 * Callers:
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x180182BCC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x180182CBC (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E6F60 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180225098 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18022700C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228584 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024D26C (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800F3C1C (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18012A0D4 (-_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+18h]
  int v7; // [rsp+74h] [rbp+1Ch]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    v6 = 1;
    v7 = dword_1802F32E8[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v7 = 0;
    v6 = 0;
  }
  if ( !v6 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ETWConsumerTimeMode::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v7;
  return v2;
}
