/*
 * XREFs of GetCommProperties @ 0x1800F9950
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049640 (CreateEventA.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

BOOL __stdcall GetCommProperties(HANDLE hFile, LPCOMMPROP lpCommProp)
{
  ULONG OutputBufferLength; // edi
  HANDLE EventA; // rsi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  OutputBufferLength = 64;
  if ( lpCommProp->dwProvSpec1 == -415435474 )
    OutputBufferLength = lpCommProp->wPacketLength;
  memset_0(lpCommProp, 0, OutputBufferLength);
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(
             hFile,
             EventA,
             0LL,
             0LL,
             &IoStatusBlock,
             0x1B0074u,
             0LL,
             0,
             lpCommProp,
             OutputBufferLength);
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
