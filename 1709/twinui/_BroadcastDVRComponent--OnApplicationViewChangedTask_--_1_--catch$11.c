/*
 * XREFs of _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::catch$11 @ 0x18011067D
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::catch_11(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(void **)(a2 + 632),
    0xAA9u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    -2147024882);
  return &loc_180115F12;
}
