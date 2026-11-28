/*
 * XREFs of LockFileEx @ 0x180065170
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall LockFileEx(
        HANDLE hFile,
        DWORD dwFlags,
        DWORD dwReserved,
        DWORD nNumberOfBytesToLockLow,
        DWORD nNumberOfBytesToLockHigh,
        LPOVERLAPPED lpOverlapped)
{
  char v6; // r10
  LPOVERLAPPED v7; // r9
  HANDLE hEvent; // rdx
  int v9; // eax
  LARGE_INTEGER Length; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-10h] BYREF

  v6 = dwFlags;
  if ( dwReserved )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    Length.LowPart = nNumberOfBytesToLockLow;
    v7 = 0LL;
    hEvent = lpOverlapped->hEvent;
    ByteOffset = (LARGE_INTEGER)lpOverlapped->Pointer;
    Length.HighPart = nNumberOfBytesToLockHigh;
    lpOverlapped->Internal = 259LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v7 = lpOverlapped;
    v9 = NtLockFile(
           hFile,
           hEvent,
           0LL,
           v7,
           (PIO_STATUS_BLOCK)lpOverlapped,
           &ByteOffset,
           &Length,
           0,
           v6 & 1,
           (v6 & 2) != 0);
    if ( v9 >= 0 && v9 != 259 )
      return 1;
    BaseSetLastNTError(v9);
  }
  return 0;
}
