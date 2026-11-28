/*
 * XREFs of ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x1802BECD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::RemoveClient(CBandWorkArea *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rcInnerWorkArea, dwCookie);
}
