/*
 * XREFs of ?IsEqual@CNonLockingImmersiveMonitor@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802BAD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::IsEqual(
        CNonLockingImmersiveMonitor *this,
        struct IImmersiveMonitor *a2,
        int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, int *))(**((_QWORD **)this + 1) + 176LL))(
           *((_QWORD *)this + 1),
           a2,
           a3);
}
