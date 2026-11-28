/*
 * XREFs of BasepAllocateActivationContextActivationBlock @ 0x180070EEC
 * Callers:
 *     WriteFileEx @ 0x180070D10 (WriteFileEx.c)
 *     ReadFileEx @ 0x180070E00 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x1800798D0 (ReadDirectoryChangesExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAllocateActivationContextActivationBlock(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v7; // si
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  _QWORD *Heap; // rax
  HANDLE handle; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h]

  handle = 0LL;
  v13 = 0LL;
  v7 = a1;
  if ( a4 )
    *a4 = 0LL;
  if ( (a1 & 0xFFFFFFFC) != 0 )
  {
    v9 = -1073741585;
  }
  else if ( a4 )
  {
    v8 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &handle, 0x10uLL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s - Failure getting active activation context; ntstatus %08lx\n",
        "BasepAllocateActivationContextActivationBlock",
        v8);
    }
    else
    {
      if ( (v13 & 1) != 0 )
      {
        RtlReleaseActivationContext(handle);
        handle = 0LL;
      }
      if ( (v7 & 2) != 0 && !handle )
        goto LABEL_10;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
      *a4 = Heap;
      if ( Heap )
      {
        *(_DWORD *)Heap = 0;
        Heap[3] = handle;
        handle = 0LL;
        if ( (v7 & 1) != 0 )
          *(_DWORD *)Heap |= 1u;
        Heap[1] = a2;
        Heap[2] = a3;
LABEL_10:
        v9 = 0;
        goto LABEL_11;
      }
      v9 = -1073741801;
    }
  }
  else
  {
    v9 = -1073741582;
  }
LABEL_11:
  if ( handle )
    RtlReleaseActivationContext(handle);
  return v9;
}
