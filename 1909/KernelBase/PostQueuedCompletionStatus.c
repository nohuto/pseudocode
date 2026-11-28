/*
 * XREFs of PostQueuedCompletionStatus @ 0x18006F1F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall PostQueuedCompletionStatus(
        HANDLE CompletionPort,
        DWORD dwNumberOfBytesTransferred,
        ULONG_PTR dwCompletionKey,
        LPOVERLAPPED lpOverlapped)
{
  BOOL v4; // ebx
  int v5; // eax

  v4 = 1;
  v5 = NtSetIoCompletion(CompletionPort, (PVOID)dwCompletionKey, lpOverlapped, 0, dwNumberOfBytesTransferred);
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  return v4;
}
