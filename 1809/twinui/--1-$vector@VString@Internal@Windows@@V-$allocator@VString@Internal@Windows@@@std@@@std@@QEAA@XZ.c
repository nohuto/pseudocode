/*
 * XREFs of ??1?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x180162CBC
 * Callers:
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$9 @ 0x1800C5386 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$9.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$1 @ 0x180164C78 (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::GetSortedUniqueProcessList_::_1_::dtor$0 @ 0x180166177 (_BroadcastDVRComponent--GetSortedUniqueProcessList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<Windows::Internal::String>::~vector<Windows::Internal::String>(__int64 a1)
{
  return std::vector<Windows::Internal::String>::_Tidy(a1);
}
