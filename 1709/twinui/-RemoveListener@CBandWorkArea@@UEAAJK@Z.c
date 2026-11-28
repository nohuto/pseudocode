/*
 * XREFs of ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x1802CC400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::RemoveListener(CBandWorkArea *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_grlClients._lock, dwCookie);
}
