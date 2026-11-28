/*
 * XREFs of ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x18028D640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::RemoveListener(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 17, a2);
}
