/*
 * XREFs of ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005CDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::QueryConnectedObjects(
        CImmersiveMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return AgileProfferServiceImpl::QueryService((CImmersiveMonitor *)((char *)this + 8), a2, a3, a4);
}
