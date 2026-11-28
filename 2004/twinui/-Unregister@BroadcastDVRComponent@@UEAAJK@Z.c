/*
 * XREFs of ?Unregister@BroadcastDVRComponent@@UEAAJK@Z @ 0x180165710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BroadcastDVRComponent::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 52, a2);
}
