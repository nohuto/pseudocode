/*
 * XREFs of ?LockWindowStation@CSession@@QEAAHXZ @ 0x14007B97C
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSession::LockWindowStation(CSession *this)
{
  return LockWindowStation(*((_QWORD *)this + 12));
}
