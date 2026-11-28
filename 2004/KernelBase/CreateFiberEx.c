/*
 * XREFs of CreateFiberEx @ 0x180005490
 * Callers:
 *     CreateFiber @ 0x180005460 (CreateFiber.c)
 * Callees:
 *     BaseInitializeFiberContext @ 0x180005640 (BaseInitializeFiberContext.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x180005730 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

LPVOID __stdcall CreateFiberEx(
        SIZE_T dwStackCommitSize,
        SIZE_T dwStackReserveSize,
        DWORD dwFlags,
        LPFIBER_START_ROUTINE lpStartAddress,
        LPVOID lpParameter)
{
  int v5; // r12d
  char v6; // si
  __int64 NtdllRtlUserFiberStartAddress; // r14
  NTSTATUS v10; // eax
  unsigned __int64 Heap; // rdi
  NTSTATUS v12; // eax
  PVOID StackAllocationBase; // rax
  ULONG v16; // ecx
  int v17; // eax
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  _INITIAL_TEB InitialTeb; // [rsp+40h] [rbp-30h] BYREF

  v5 = (int)lpStartAddress;
  Stack = 0LL;
  v6 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v16 = 87;
LABEL_10:
    RtlSetLastWin32Error(v16);
    return 0LL;
  }
  NtdllRtlUserFiberStartAddress = BasepGetNtdllRtlUserFiberStartAddress();
  if ( !NtdllRtlUserFiberStartAddress )
  {
    v16 = 50;
    goto LABEL_10;
  }
  v10 = RtlAllocateActivationContextStack(&Stack);
  if ( v10 < 0 )
  {
    BaseSetLastNTError((unsigned int)v10);
    return 0LL;
  }
  Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
  if ( !Heap )
  {
    RtlFreeActivationContextStack(Stack);
    v16 = 8;
    goto LABEL_10;
  }
  v12 = RtlCreateUserStack(
          dwStackCommitSize,
          dwStackReserveSize,
          0LL,
          (unsigned int)Size,
          (unsigned int)ReserveAlignment,
          &InitialTeb);
  if ( v12 < 0 )
  {
    BaseSetLastNTError((unsigned int)v12);
    RtlFreeActivationContextStack(Stack);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
  }
  else
  {
    v19 = 0LL;
    __asm { rdsspq  rax }
    if ( !_RAX || (v17 = RtlCreateUserFiberShadowStack(&InitialTeb, (unsigned int)Size, &v19), v17 >= 0) )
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
      *(_QWORD *)(Heap + 1320) = v19;
      *(_DWORD *)(Heap + 96) = (v6 & 1) != 0 ? 0x100008 : 0;
      BaseInitializeFiberContext(
        Heap + 48,
        (_DWORD)lpParameter,
        v5,
        InitialTeb.StackBase,
        NtdllRtlUserFiberStartAddress);
      return (LPVOID)Heap;
    }
    BaseSetLastNTError((unsigned int)v17);
    RtlFreeActivationContextStack(Stack);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
    RtlFreeUserStack(InitialTeb.StackAllocationBase);
  }
  return 0LL;
}
