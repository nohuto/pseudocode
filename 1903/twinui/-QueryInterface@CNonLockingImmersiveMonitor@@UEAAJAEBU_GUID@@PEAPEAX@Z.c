/*
 * XREFs of ?QueryInterface@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800515D0
 * Callers:
 *     ?QueryInterface@CNonLockingImmersiveMonitor@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D3870 (-QueryInterface@CNonLockingImmersiveMonitor@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNonLockingImmersiveMonitor::QueryInterface(
        CNonLockingImmersiveMonitor *this,
        const _GUID *riid,
        void **ppvObj)
{
  return QISearch(this, `CNonLockingImmersiveMonitor::QueryInterface'::`2'::qit, riid, ppvObj);
}
