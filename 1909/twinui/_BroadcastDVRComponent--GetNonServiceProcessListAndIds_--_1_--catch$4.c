/*
 * XREFs of _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::catch$4 @ 0x180180F6E
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::catch_4(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 4232),
    (void *)0xA23,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)0x8007000ELL);
  return &loc_180180F17;
}
