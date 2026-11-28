/*
 * XREFs of ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180086840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBandWorkArea::AddListener(
        CBandWorkArea *this,
        IImmersiveLayoutChanges *pListener,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_grlClients._rgspCallbacks, pListener, pdwCookie);
}
