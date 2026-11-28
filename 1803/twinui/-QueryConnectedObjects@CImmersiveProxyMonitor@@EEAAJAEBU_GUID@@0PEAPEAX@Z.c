/*
 * XREFs of ?QueryConnectedObjects@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002DCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::QueryConnectedObjects(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return AgileProfferServiceImpl::QueryService(this + 1, a2, a3, a4);
}
