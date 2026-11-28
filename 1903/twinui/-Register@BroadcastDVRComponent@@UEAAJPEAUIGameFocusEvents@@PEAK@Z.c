/*
 * XREFs of ?Register@BroadcastDVRComponent@@UEAAJPEAUIGameFocusEvents@@PEAK@Z @ 0x18004AE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall BroadcastDVRComponent::Register(
        BroadcastDVRComponent *this,
        IGameFocusEvents *eventSink,
        unsigned int *cookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_hkGameDVR, eventSink, cookie);
}
