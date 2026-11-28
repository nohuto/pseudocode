/*
 * XREFs of ?GetHandle@CNonLockingImmersiveMonitor@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x18024EB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetHandle(CNonLockingImmersiveMonitor *this, HMONITOR *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1), a2);
}
