/*
 * XREFs of ?UnregisterForTracingEvents@CImmersiveShellTracingService@@UEAAJK@Z @ 0x180443C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellTracingService::UnregisterForTracingEvents(
        CImmersiveShellTracingService *this,
        unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish, dwCookie);
}
