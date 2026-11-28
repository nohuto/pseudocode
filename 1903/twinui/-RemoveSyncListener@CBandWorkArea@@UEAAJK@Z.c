/*
 * XREFs of ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x1802BED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::RemoveSyncListener(CBandWorkArea *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_grlListeners._rgspCallbacks, dwCookie);
}
