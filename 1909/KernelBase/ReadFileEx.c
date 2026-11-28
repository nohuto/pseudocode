/*
 * XREFs of ReadFileEx @ 0x180070E00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x180070EEC (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800D1228 (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __stdcall ReadFileEx(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  LPOVERLAPPED_COMPLETION_ROUTINE v5; // rdi
  void (__cdecl *v6)(PVOID, PIO_STATUS_BLOCK, ULONG); // rbp
  void *v7; // rbx
  int v12; // eax
  NTSTATUS File; // edi
  NTSTATUS v15; // ecx
  void *v16; // [rsp+98h] [rbp+20h] BYREF

  v5 = lpCompletionRoutine;
  v6 = BasepIoCompletionSimple;
  v7 = 0LL;
  lpCompletionRoutine = (LPOVERLAPPED_COMPLETION_ROUTINE)lpOverlapped->Pointer;
  v16 = 0LL;
  if ( v5 )
  {
    v12 = BasepAllocateActivationContextActivationBlock(2LL, v5, lpOverlapped, &v16);
    if ( v12 < 0 )
    {
      v15 = v12;
      goto LABEL_9;
    }
    v7 = v16;
    if ( v16 )
    {
      v6 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
      v5 = (LPOVERLAPPED_COMPLETION_ROUTINE)v16;
    }
  }
  File = NtReadFile(
           hFile,
           0LL,
           v6,
           v5,
           (PIO_STATUS_BLOCK)lpOverlapped,
           lpBuffer,
           nNumberOfBytesToRead,
           (PLARGE_INTEGER)&lpCompletionRoutine,
           0LL);
  if ( (File & 0xC0000000) != 0xC0000000 )
    return 1;
  if ( v7 )
    BasepFreeActivationContextActivationBlock(v7);
  v15 = File;
LABEL_9:
  BaseSetLastNTError(v15);
  return 0;
}
