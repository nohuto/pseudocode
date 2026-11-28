/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$9 @ 0x1802C2EB1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180157830 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180175358 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch_9(__int64 a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v4; // eax

  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(&xmmword_180380860 + 1));
  v4 = wil::ResultFromCaughtException(v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x2EC,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)v4);
  return 0LL;
}
