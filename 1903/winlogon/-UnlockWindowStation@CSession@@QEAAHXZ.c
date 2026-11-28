/*
 * XREFs of ?UnlockWindowStation@CSession@@QEAAHXZ @ 0x140073578
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSession::UnlockWindowStation(CSession *this)
{
  return UnlockWindowStation(*((_QWORD *)this + 12));
}
