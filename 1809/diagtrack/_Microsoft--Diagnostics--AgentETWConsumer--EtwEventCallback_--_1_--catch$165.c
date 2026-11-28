/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$165 @ 0x1801B7407
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6C10 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch_165(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // eax

  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(xmmword_180344FD0);
  v4 = wil::ResultFromCaughtException(v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 456),
    739LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)v4);
  return &loc_1801B7378;
}
