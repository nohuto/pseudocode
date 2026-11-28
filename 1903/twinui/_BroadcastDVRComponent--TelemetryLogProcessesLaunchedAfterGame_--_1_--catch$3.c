/*
 * XREFs of _BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame_::_1_::catch$3 @ 0x180185688
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame_::_1_::catch_3(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(void **)(a2 + 184),
    0xA6Fu,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    -2147024882);
  return &_LN18_0;
}
