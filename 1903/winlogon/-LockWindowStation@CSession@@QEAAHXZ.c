/*
 * XREFs of ?LockWindowStation@CSession@@QEAAHXZ @ 0x14007319C
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSession::LockWindowStation(CSession *this)
{
  return LockWindowStation(*((_QWORD *)this + 12));
}
