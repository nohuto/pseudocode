/*
 * XREFs of WaitCommEvent @ 0x1800FD3A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 */

BOOL __stdcall WaitCommEvent(HANDLE hFile, LPDWORD lpEvtMask, LPOVERLAPPED lpOverlapped)
{
  HANDLE hEvent; // rdx
  LPOVERLAPPED v6; // r9
  NTSTATUS v7; // edx
  NTSTATUS v8; // ecx
  HANDLE EventA; // rdi
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpOverlapped )
  {
    hEvent = lpOverlapped->hEvent;
    v6 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v6 = lpOverlapped;
    lpOverlapped->Internal = 259LL;
    v7 = NtDeviceIoControlFile(hFile, hEvent, 0LL, v6, (PIO_STATUS_BLOCK)lpOverlapped, 0x1B0048u, 0LL, 0, lpEvtMask, 4u);
    if ( (v7 & 0xC0000000) == 0xC0000000 || v7 == 259 )
    {
      v8 = v7;
LABEL_7:
      BaseSetLastNTError(v8);
      return 0;
    }
  }
  else
  {
    EventA = CreateEventA(0LL, 1, 0, 0LL);
    if ( !EventA )
      return 0;
    Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0048u, 0LL, 0, lpEvtMask, 4u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventA, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    CloseHandle(EventA);
    if ( (Status & 0xC0000000) == 0xC0000000 )
    {
      v8 = Status;
      goto LABEL_7;
    }
  }
  return 1;
}
