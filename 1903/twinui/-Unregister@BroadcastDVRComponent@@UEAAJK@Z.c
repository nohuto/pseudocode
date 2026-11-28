/*
 * XREFs of ?Unregister@BroadcastDVRComponent@@UEAAJK@Z @ 0x180185B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BroadcastDVRComponent::Unregister(BroadcastDVRComponent *this, unsigned int cookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_hkGameDVR, cookie);
}
