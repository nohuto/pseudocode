/*
 * XREFs of UnlockFile @ 0x180067500
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     UnlockFileEx @ 0x180067560 (UnlockFileEx.c)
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
