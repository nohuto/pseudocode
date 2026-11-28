/*
 * XREFs of ContinueDebugEvent @ 0x180103360
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     RemoveHandles @ 0x180103580 (RemoveHandles.c)
 */

BOOL __stdcall ContinueDebugEvent(DWORD dwProcessId, DWORD dwThreadId, DWORD dwContinueStatus)
{
  int v5; // eax
  _CLIENT_ID v7; // [rsp+20h] [rbp-18h] BYREF

  v7.UniqueProcess = (HANDLE)(int)dwProcessId;
  v7.UniqueThread = (HANDLE)(int)dwThreadId;
  v5 = DbgUiContinue(&v7, dwContinueStatus);
  if ( v5 >= 0 )
  {
    RemoveHandles(dwThreadId, dwProcessId);
    return 1;
  }
  else
  {
    BaseSetLastNTError(v5);
    return 0;
  }
}
