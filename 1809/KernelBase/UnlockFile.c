/*
 * XREFs of UnlockFile @ 0x1800667E0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     UnlockFileEx @ 0x180066840 (UnlockFileEx.c)
 */

BOOL __stdcall UnlockFile(
        HANDLE hFile,
        DWORD dwFileOffsetLow,
        DWORD dwFileOffsetHigh,
        DWORD nNumberOfBytesToUnlockLow,
        DWORD nNumberOfBytesToUnlockHigh)
{
  BOOL v6; // ebx
  int Internal; // eax
  struct _OVERLAPPED v9; // [rsp+30h] [rbp-28h] BYREF

  v9.Offset = dwFileOffsetLow;
  v9.OffsetHigh = dwFileOffsetHigh;
  v6 = UnlockFileEx(hFile, 0, nNumberOfBytesToUnlockLow, nNumberOfBytesToUnlockHigh, &v9);
  if ( v6 || GetLastError() != 997 )
    return v6;
  Internal = NtWaitForSingleObject(hFile, 0, 0LL);
  if ( Internal >= 0 )
  {
    Internal = v9.Internal;
    if ( SLODWORD(v9.Internal) >= 0 )
      return 1;
  }
  BaseSetLastNTError(Internal);
  return 0;
}
