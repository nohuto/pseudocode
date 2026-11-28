/*
 * XREFs of ??1?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x18017ECE0
 * Callers:
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$0 @ 0x180180F9C (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$6 @ 0x18018101E (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$6.c)
 *     _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::dtor$0 @ 0x18018221A (_BroadcastDVRComponent--GetNonServiceProcessListAndIds_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,Windows::Internal::String>>::~vector<std::pair<unsigned long,Windows::Internal::String>>(
        std::vector<std::pair<unsigned long,Windows::Internal::String>> *this)
{
  std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(this);
}
