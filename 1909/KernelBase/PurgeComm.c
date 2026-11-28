/*
 * XREFs of PurgeComm @ 0x1800FA030
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049640 (CreateEventA.c)
 */

BOOL __stdcall PurgeComm(HANDLE hFile, DWORD dwFlags)
{
  HANDLE EventA; // rax
  void *v4; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  DWORD InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  InputBuffer = dwFlags;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v4 = EventA;
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B004Cu, &InputBuffer, 4u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v4, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  CloseHandle(v4);
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    BaseSetLastNTError(Status);
    return 0;
  }
  return 1;
}
