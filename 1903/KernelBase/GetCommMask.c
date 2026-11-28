/*
 * XREFs of GetCommMask @ 0x1800F9B20
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049600 (CreateEventA.c)
 */

BOOL __stdcall GetCommMask(HANDLE hFile, LPDWORD lpEvtMask)
{
  HANDLE EventA; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0040u, 0LL, 0, lpEvtMask, 4u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  CloseHandle(EventA);
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    BaseSetLastNTError(Status);
    return 0;
  }
  return 1;
}
