/*
 * XREFs of ?RegisterForTracingEvents@CImmersiveShellTracingService@@UEAAJPEAUIImmersiveShellTracingHandler@@PEAK@Z @ 0x18008ED40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellTracingService::RegisterForTracingEvents(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 7, a2, a3);
}
