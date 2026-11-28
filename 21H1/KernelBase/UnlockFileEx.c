/*
 * XREFs of UnlockFileEx @ 0x180067560
 * Callers:
 *     UnlockFile @ 0x180067500 (UnlockFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnlockFileEx(
        HANDLE hFile,
        DWORD dwReserved,
        DWORD nNumberOfBytesToUnlockLow,
        DWORD nNumberOfBytesToUnlockHigh,
        LPOVERLAPPED lpOverlapped)
{
  int v5; // eax
  LARGE_INTEGER v7; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Pointer; // [rsp+38h] [rbp-10h] BYREF

  if ( dwReserved )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v7.LowPart = nNumberOfBytesToUnlockLow;
    v7.HighPart = nNumberOfBytesToUnlockHigh;
    Pointer = (LARGE_INTEGER)lpOverlapped->Pointer;
    v5 = NtUnlockFile(hFile, (PIO_STATUS_BLOCK)lpOverlapped, &Pointer, &v7, 0);
    if ( v5 >= 0 )
      return 1;
    BaseSetLastNTError(v5);
  }
  return 0;
}
