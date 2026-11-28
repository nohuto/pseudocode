/*
 * XREFs of ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x18012CC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusher::Unregister(CAppCrusher *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister(&this->_eventListeners, dwCookie);
}
