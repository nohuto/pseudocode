/*
 * XREFs of CancelIoEx @ 0x18007BD90
 * Callers:
 *     BasepCopyFileCancelEventCallback @ 0x1800C1330 (BasepCopyFileCancelEventCallback.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelIoEx(HANDLE hFile, LPOVERLAPPED lpOverlapped)
{
  int v2; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  v2 = NtCancelIoFileEx(hFile, (PIO_STATUS_BLOCK)lpOverlapped, &IoStatusBlock);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
