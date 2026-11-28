/*
 * XREFs of ?AddRef@CNonLockingImmersiveMonitor@@W7EAAKXZ @ 0x1800D3780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_GetControlType((CNonLockingImmersiveMonitor *)(a1 - 8));
}
