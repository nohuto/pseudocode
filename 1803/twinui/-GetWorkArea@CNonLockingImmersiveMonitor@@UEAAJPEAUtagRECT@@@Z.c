/*
 * XREFs of ?GetWorkArea@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18024EF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetWorkArea(CNonLockingImmersiveMonitor *this, struct tagRECT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 1) + 168LL))(
           *((_QWORD *)this + 1),
           a2);
}
