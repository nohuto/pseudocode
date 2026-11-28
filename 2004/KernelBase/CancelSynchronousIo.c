/*
 * XREFs of CancelSynchronousIo @ 0x180102DA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelSynchronousIo(HANDLE hThread)
{
  int v1; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  v1 = NtCancelSynchronousIoFile(hThread, 0LL, &IoStatusBlock);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
