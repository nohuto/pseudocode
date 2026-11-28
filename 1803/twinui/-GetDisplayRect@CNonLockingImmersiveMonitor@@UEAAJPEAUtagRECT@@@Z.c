/*
 * XREFs of ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18024E990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetDisplayRect(CNonLockingImmersiveMonitor *this, struct tagRECT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 1) + 152LL))(
           *((_QWORD *)this + 1),
           a2);
}
