/*
 * XREFs of ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x18028D660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::RemoveSyncListener(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 23, a2);
}
