/*
 * XREFs of CreateFiberEx @ 0x18005D540
 * Callers:
 *     CreateFiber @ 0x18005D510 (CreateFiber.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BaseInitializeFiberContext @ 0x18005D6DC (BaseInitializeFiberContext.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x18005D7C8 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

LPVOID __stdcall CreateFiberEx(
        SIZE_T dwStackCommitSize,
        SIZE_T dwStackReserveSize,
        DWORD dwFlags,
        LPFIBER_START_ROUTINE lpStartAddress,
        LPVOID lpParameter)
{
  int v5; // r15d
  char v6; // si
  __int64 NtdllRtlUserFiberStartAddress; // rbp
  int v10; // eax
  unsigned __int64 Heap; // rdi
  int v12; // eax
  PVOID StackAllocationBase; // rax
  ULONG v15; // ecx
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+30h] [rbp-48h] BYREF
  _INITIAL_TEB InitialTeb; // [rsp+38h] [rbp-40h] BYREF

  v5 = (int)lpStartAddress;
  Stack = 0LL;
  v6 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v15 = 87;
LABEL_9:
    RtlSetLastWin32Error(v15);
    return 0LL;
  }
  NtdllRtlUserFiberStartAddress = BasepGetNtdllRtlUserFiberStartAddress();
  if ( !NtdllRtlUserFiberStartAddress )
  {
    v15 = 50;
    goto LABEL_9;
  }
  v10 = RtlAllocateActivationContextStack(&Stack);
  if ( v10 < 0 )
  {
    BaseSetLastNTError(v10);
    return 0LL;
  }
  Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
  if ( !Heap )
  {
    RtlFreeActivationContextStack(Stack);
    v15 = 8;
    goto LABEL_9;
  }
  v12 = RtlCreateUserStack(
          dwStackCommitSize,
          dwStackReserveSize,
          0LL,
          (unsigned int)Size,
          (unsigned int)ReserveAlignment,
          &InitialTeb);
  if ( v12 >= 0 )
  {
    memset_0((void *)(Heap + 48), 0, 0x4D0uLL);
    *(_QWORD *)Heap = lpParameter;
    *(_QWORD *)(Heap + 16) = InitialTeb.StackBase;
    *(_QWORD *)(Heap + 24) = InitialTeb.StackLimit;
    StackAllocationBase = InitialTeb.StackAllocationBase;
    *(_QWORD *)(Heap + 8) = -1LL;
    *(_QWORD *)(Heap + 32) = StackAllocationBase;
    *(_QWORD *)(Heap + 1280) = 0LL;
    *(_QWORD *)(Heap + 1296) = 0LL;
    *(_DWORD *)(Heap + 1304) = 0;
    *(_WORD *)(Heap + 1308) = 0;
    *(_QWORD *)(Heap + 1288) = Stack;
    *(_QWORD *)(Heap + 1312) = Heap ^ BasepFiberCookie ^ *(_QWORD *)(Heap + 16);
    *(_DWORD *)(Heap + 96) = (v6 & 1) != 0 ? 0x100008 : 0;
    BaseInitializeFiberContext(Heap + 48, (_DWORD)lpParameter, v5, InitialTeb.StackBase, NtdllRtlUserFiberStartAddress);
    return (LPVOID)Heap;
  }
  BaseSetLastNTError(v12);
  RtlFreeActivationContextStack(Stack);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
  return 0LL;
}
