/*
 * XREFs of ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1800232D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveSessionIdleDetector::Register(
        CImmersiveSessionIdleDetector *this,
        IImmersiveSessionIdleNotification *pNotify,
        unsigned int *pdwCookie)
{
  return CEventSource<IImmersiveSessionIdleNotification>::Advise(
           (CEventSource<IImmersiveSessionIdleNotification> *)&this->gap10,
           pNotify,
           pdwCookie);
}
