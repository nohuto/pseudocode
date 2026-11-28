/*
 * XREFs of ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z @ 0x180087710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusher::Register(
        CAppCrusher *this,
        IImmersiveAppCrusherNotification *pNotification,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register(&this->_eventListeners, pNotification, pdwCookie);
}
