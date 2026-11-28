/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800DD840
 * Callers:
 *     _anonymous_namespace_::MonitorEventRegistration::Unregister @ 0x1800DD770 (_anonymous_namespace_--MonitorEventRegistration--Unregister.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(CImmersiveMonitorManager *this, unsigned int dwCookie)
{
  return CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_cs.SpinCount, dwCookie);
}
