/*
 * XREFs of ?_RestoreOldCursor@CWaitTask@@AEAAXXZ @ 0x18010B1CC
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x180099620 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWaitTask::_RestoreOldCursor(CWaitTask *this)
{
  HCURSOR v2; // rcx
  DWORD CurrentThreadId; // eax

  v2 = (HCURSOR)*((_QWORD *)this + 3);
  if ( v2 )
  {
    SetCursor(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  if ( *((_BYTE *)this + 36) )
  {
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(*((_DWORD *)this + 8), CurrentThreadId, 0);
    *((_BYTE *)this + 36) = 0;
  }
}
