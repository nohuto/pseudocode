/*
 * XREFs of GetCommTimeouts @ 0x1800F9E00
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049640 (CreateEventA.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall GetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  HANDLE EventA; // rdi
  BOOL result; // eax
  int Status; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _DWORD OutputBuffer[6]; // [rsp+60h] [rbp-28h] BYREF

  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0020u, 0LL, 0, OutputBuffer, 0x14u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    BaseSetLastNTError(Status);
    CloseHandle(EventA);
    return 0;
  }
  CloseHandle(EventA);
  result = 1;
  lpCommTimeouts->ReadIntervalTimeout = OutputBuffer[0];
  lpCommTimeouts->ReadTotalTimeoutMultiplier = OutputBuffer[1];
  lpCommTimeouts->ReadTotalTimeoutConstant = OutputBuffer[2];
  lpCommTimeouts->WriteTotalTimeoutMultiplier = OutputBuffer[3];
  lpCommTimeouts->WriteTotalTimeoutConstant = OutputBuffer[4];
  return result;
}
