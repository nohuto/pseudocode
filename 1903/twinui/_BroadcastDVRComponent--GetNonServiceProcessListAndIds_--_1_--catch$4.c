/*
 * XREFs of _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::catch$4 @ 0x18018223E
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::catch_4(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(void **)(a2 + 4232),
    0xA23u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    -2147024882);
  return &_LN16_3;
}
