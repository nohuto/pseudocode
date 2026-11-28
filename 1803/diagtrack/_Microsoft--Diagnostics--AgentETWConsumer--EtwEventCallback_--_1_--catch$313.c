/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$313 @ 0x180164514
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B358 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch_313(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // eax

  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(xmmword_1802D6868);
  v4 = wil::ResultFromCaughtException(v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 424),
    726LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)v4);
  return &loc_180164485;
}
