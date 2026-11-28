/*
 * XREFs of ConvertThreadToFiber @ 0x1800686F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID __stdcall ConvertThreadToFiber(LPVOID lpParameter)
{
  struct _TEB *v1; // rdi
  unsigned __int64 Heap; // rax
  void *v4; // rbx
  _QWORD *v5; // rdx
  unsigned __int64 StackBase; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  PACTIVATION_CONTEXT_STACK ActivationContextStackPointer; // rax

  v1 = NtCurrentTeb();
  if ( (v1->SameTebFlags & 4) != 0 )
  {
    RtlSetLastWin32Error(0x500u);
    return 0LL;
  }
  else
  {
    Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
    v4 = 0LL;
    v5 = (_QWORD *)Heap;
    if ( Heap )
    {
      *(_QWORD *)Heap = lpParameter;
      StackBase = (unsigned __int64)v1->NtTib.StackBase;
      *(_QWORD *)(Heap + 16) = StackBase;
      v7 = BasepFiberCookie ^ StackBase;
      *(_QWORD *)(Heap + 24) = v1->NtTib.StackLimit;
      v8 = Heap ^ v7;
      *(_QWORD *)(Heap + 32) = v1->DeallocationStack;
      *(_QWORD *)(Heap + 8) = v1->NtTib.ExceptionList;
      *(_QWORD *)(Heap + 1296) = v1->FlsData;
      *(_DWORD *)(Heap + 1304) = v1->GuaranteedStackBytes;
      *(_WORD *)(Heap + 1308) = v1->SameTebFlags & 0x200;
      ActivationContextStackPointer = v1->ActivationContextStackPointer;
      v5[165] = 0LL;
      v5[160] = 0LL;
      v4 = v5;
      v5[161] = ActivationContextStackPointer;
      v5[164] = v8;
      *((_DWORD *)v5 + 24) = 1048587;
      v1->SameTebFlags |= 4u;
      v1->NtTib.FiberData = v5;
    }
    else
    {
      RtlSetLastWin32Error(8u);
    }
  }
  return v4;
}
