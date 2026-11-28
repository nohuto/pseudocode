/*
 * XREFs of ?RegisterForTracingEvents@CImmersiveShellTracingService@@UEAAJPEAUIImmersiveShellTracingHandler@@PEAK@Z @ 0x180443C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellTracingService::RegisterForTracingEvents(
        CImmersiveShellTracingService *this,
        IImmersiveShellTracingHandler *pHandler,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_rgPublish, pHandler, pdwCookie);
}
