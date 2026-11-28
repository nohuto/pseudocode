/*
 * XREFs of _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::catch$20 @ 0x1800DD330
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::catch_20(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(void **)(a2 + 664),
    0xD12u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    -2147024882);
  return &loc_1801049D0;
}
