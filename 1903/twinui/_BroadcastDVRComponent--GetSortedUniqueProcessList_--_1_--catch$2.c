/*
 * XREFs of _BroadcastDVRComponent::GetSortedUniqueProcessList_::_1_::catch$2 @ 0x180182457
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BroadcastDVRComponent::GetSortedUniqueProcessList_::_1_::catch_2(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::_Log_Hr(
    *(void **)(a2 + 104),
    0xA45u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    -2147024882);
  return &_LN13_4;
}
