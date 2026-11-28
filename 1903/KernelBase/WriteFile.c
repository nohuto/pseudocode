/*
 * XREFs of WriteFile @ 0x18002E320
 * Callers:
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     BasepWriteRestartState @ 0x1800BAFD8 (BasepWriteRestartState.c)
 *     vhwprintf_s @ 0x1800D2288 (vhwprintf_s.c)
 *     _ResizePseudoConsole @ 0x1800F2C84 (_ResizePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rdi
  LPOVERLAPPED v8; // rsi
  unsigned int v9; // eax
  __int64 Status; // rcx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v13; // r9
  unsigned int v14; // eax
  NTSTATUS v15; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+70h] [rbp+8h] BYREF
  LPDWORD v18; // [rsp+88h] [rbp+20h]

  v18 = lpNumberOfBytesWritten;
  StandardError = hFile;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = 0;
  if ( (unsigned int)hFile >= 0xFFFFFFF4 )
  {
    switch ( (_DWORD)hFile )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
  }
  v8 = lpOverlapped;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    ByteOffset = (LARGE_INTEGER)v8->Pointer;
    hEvent = v8->hEvent;
    v13 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v13 = v8;
    v14 = NtWriteFile(
            StandardError,
            hEvent,
            0LL,
            v13,
            (PIO_STATUS_BLOCK)v8,
            (PVOID)lpBuffer,
            nNumberOfBytesToWrite,
            &ByteOffset,
            0LL);
    if ( v14 != 259 && (v14 & 0xC0000000) != 0xC0000000 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = v8->InternalHigh;
      return 1;
    }
    Status = v14;
  }
  else
  {
    v9 = NtWriteFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, (PVOID)lpBuffer, nNumberOfBytesToWrite, 0LL, 0LL);
    Status = v9;
    if ( v9 == 259 )
    {
      v15 = NtWaitForSingleObject(StandardError, 0, 0LL);
      Status = (unsigned int)v15;
      if ( v15 >= 0 )
        Status = (unsigned int)IoStatusBlock.Status;
    }
    if ( (int)Status >= 0 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = IoStatusBlock.Information;
      return 1;
    }
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesWritten )
      *lpNumberOfBytesWritten = IoStatusBlock.Information;
  }
  BaseSetLastNTError(Status);
  return 0;
}
