/*
 * XREFs of ?Restore@CWaitCursorManager@@UEAAJXZ @ 0x180039710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitCursorManager::Restore(CWaitCursorManager *this)
{
  unsigned int v1; // eax

  v1 = 0;
  if ( !*((_QWORD *)this + 2) || !*((_DWORD *)this + 7) && !*((_DWORD *)this + 6) )
    return 1LL;
  LOBYTE(v1) = *((_DWORD *)this + 6) == 0;
  return CWaitTask::SetCursor(*((_QWORD *)this + 2), v1);
}
