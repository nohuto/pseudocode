/*
 * XREFs of ?UnlockWindowStation@CSession@@QEAAHXZ @ 0x14007BD58
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSession::UnlockWindowStation(CSession *this)
{
  return UnlockWindowStation(*((_QWORD *)this + 12));
}
