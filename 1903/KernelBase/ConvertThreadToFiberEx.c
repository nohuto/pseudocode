/*
 * XREFs of ConvertThreadToFiberEx @ 0x1800FC0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID __stdcall ConvertThreadToFiberEx(LPVOID lpParameter, DWORD dwFlags)
{
  ULONG v3; // ecx
  LPVOID result; // rax
  struct _TEB *v5; // rbx
  unsigned __int64 Heap; // rax
  _QWORD *v7; // rdx
  unsigned __int64 StackBase; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  PACTIVATION_CONTEXT_STACK ActivationContextStackPointer; // rax

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v3 = 87;
LABEL_3:
    RtlSetLastWin32Error(v3);
    return 0LL;
  }
  v5 = NtCurrentTeb();
  if ( (v5->SameTebFlags & 4) != 0 )
  {
    v3 = 1280;
    goto LABEL_3;
  }
  Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
  v7 = (_QWORD *)Heap;
  if ( !Heap )
  {
    v3 = 8;
    goto LABEL_3;
  }
  *(_QWORD *)Heap = lpParameter;
  StackBase = (unsigned __int64)v5->NtTib.StackBase;
  *(_QWORD *)(Heap + 16) = StackBase;
  v9 = BasepFiberCookie ^ StackBase;
  *(_QWORD *)(Heap + 24) = v5->NtTib.StackLimit;
  v10 = Heap ^ v9;
  *(_QWORD *)(Heap + 32) = v5->DeallocationStack;
  *(_QWORD *)(Heap + 8) = v5->NtTib.ExceptionList;
  *(_QWORD *)(Heap + 1296) = v5->FlsData;
  *(_DWORD *)(Heap + 1304) = v5->GuaranteedStackBytes;
  *(_WORD *)(Heap + 1308) = v5->SameTebFlags & 0x200;
  ActivationContextStackPointer = v5->ActivationContextStackPointer;
  v7[165] = 0LL;
  v7[160] = 0LL;
  v7[161] = ActivationContextStackPointer;
  result = v7;
  v7[164] = v10;
  *((_DWORD *)v7 + 24) = 1048587;
  v5->SameTebFlags |= 4u;
  v5->NtTib.FiberData = v7;
  return result;
}
