/*
 * XREFs of ReadFile @ 0x18002A6D0
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     M_SeekAndRead @ 0x1800B84DC (M_SeekAndRead.c)
 *     BasepOpenRestartableFile @ 0x1800BC134 (BasepOpenRestartableFile.c)
 *     hgets @ 0x1800D2F10 (hgets.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rsi
  LPOVERLAPPED v8; // r14
  unsigned int v9; // eax
  __int64 Status; // rcx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v13; // r9
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+80h] [rbp+8h] BYREF
  LPDWORD v18; // [rsp+98h] [rbp+20h]

  v18 = lpNumberOfBytesRead;
  StandardError = hFile;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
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
    v14 = NtReadFile(
            StandardError,
            hEvent,
            0LL,
            v13,
            (PIO_STATUS_BLOCK)v8,
            lpBuffer,
            nNumberOfBytesToRead,
            &ByteOffset,
            0LL);
    if ( v14 >= 0 && v14 != 259 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = v8->InternalHigh;
      return 1;
    }
    if ( v14 == -1073741807 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = 0;
      Status = 3221225489LL;
    }
    else
    {
      Status = (unsigned int)v14;
    }
  }
  else
  {
    v9 = NtReadFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, lpBuffer, nNumberOfBytesToRead, 0LL, 0LL);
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
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = IoStatusBlock.Information;
      return 1;
    }
    if ( (_DWORD)Status == -1073741807 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = 0;
      return 1;
    }
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesRead )
      *lpNumberOfBytesRead = IoStatusBlock.Information;
  }
  BaseSetLastNTError(Status);
  return 0;
}
