/*
 * XREFs of ReadDirectoryChangesExW @ 0x180078F90
 * Callers:
 *     ReadDirectoryChangesW @ 0x180078F40 (ReadDirectoryChangesW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x18007055C (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800D1748 (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __cdecl ReadDirectoryChangesExW(
        HANDLE hDirectory,
        LPVOID lpBuffer,
        DWORD nBufferLength,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine,
        READ_DIRECTORY_NOTIFY_INFORMATION_CLASS ReadDirectoryNotifyInformationClass)
{
  struct _OVERLAPPED *v9; // rbx
  BOOLEAN WatchTree; // r13
  BOOL v12; // edi
  DIRECTORY_NOTIFY_INFORMATION_CLASS DirectoryNotifyInformationClass; // ebp
  LPOVERLAPPED v14; // rsi
  HANDLE hEvent; // r12
  void (__cdecl *v16)(PVOID, PIO_STATUS_BLOCK, ULONG); // r8
  NTSTATUS v17; // esi
  NTSTATUS v19; // eax
  NTSTATUS v20; // ecx
  NTSTATUS Status; // eax
  struct _OVERLAPPED *v22; // [rsp+50h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF

  v9 = 0LL;
  WatchTree = bWatchSubtree;
  v22 = 0LL;
  v12 = 1;
  if ( ReadDirectoryNotifyInformationClass == ReadDirectoryNotifyInformation )
  {
    DirectoryNotifyInformationClass = DirectoryNotifyInformation;
  }
  else
  {
    if ( ReadDirectoryNotifyInformationClass != ReadDirectoryNotifyExtendedInformation )
    {
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
    DirectoryNotifyInformationClass = DirectoryNotifyExtendedInformation;
  }
  if ( !lpOverlapped )
  {
    Status = NtNotifyChangeDirectoryFileEx(
               hDirectory,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               lpBuffer,
               nBufferLength,
               dwNotifyFilter,
               bWatchSubtree,
               DirectoryNotifyInformationClass);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hDirectory, 0, 0LL);
      if ( Status < 0 )
      {
LABEL_26:
        v20 = Status;
        goto LABEL_27;
      }
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      *lpBytesReturned = IoStatusBlock.Information;
      return v12;
    }
    goto LABEL_26;
  }
  v14 = (LPOVERLAPPED)lpCompletionRoutine;
  if ( !lpCompletionRoutine )
  {
    hEvent = lpOverlapped->hEvent;
    v16 = 0LL;
    v14 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v14 = lpOverlapped;
    goto LABEL_7;
  }
  hEvent = 0LL;
  v19 = BasepAllocateActivationContextActivationBlock(3, (__int64)lpCompletionRoutine, (__int64)lpOverlapped, &v22);
  if ( v19 >= 0 )
  {
    v9 = v22;
    if ( v22 )
    {
      v16 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
      v14 = v22;
    }
    else
    {
      v16 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletionSimple;
    }
LABEL_7:
    lpOverlapped->Internal = 259LL;
    v17 = NtNotifyChangeDirectoryFileEx(
            hDirectory,
            hEvent,
            v16,
            v14,
            (PIO_STATUS_BLOCK)lpOverlapped,
            lpBuffer,
            nBufferLength,
            dwNotifyFilter,
            WatchTree,
            DirectoryNotifyInformationClass);
    if ( (v17 & 0xC0000000) != 0xC0000000 )
      return v12;
    if ( v9 )
      BasepFreeActivationContextActivationBlock(v9);
    v20 = v17;
LABEL_27:
    BaseSetLastNTError(v20);
    return 0;
  }
  BaseSetLastNTError(v19);
  return 0;
}
