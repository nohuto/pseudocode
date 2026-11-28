/*
 * XREFs of ConvertThreadToFiberEx @ 0x1800FE330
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
  unsigned __int64 StackBase; // rcx
  __int64 v7; // rcx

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
  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
  if ( !result )
  {
    v3 = 8;
    goto LABEL_3;
  }
  *(_QWORD *)result = lpParameter;
  StackBase = (unsigned __int64)v5->NtTib.StackBase;
  *((_QWORD *)result + 2) = StackBase;
  v7 = BasepFiberCookie ^ StackBase;
  *((_QWORD *)result + 3) = v5->NtTib.StackLimit;
  *((_QWORD *)result + 4) = v5->DeallocationStack;
  *((_QWORD *)result + 1) = v5->NtTib.ExceptionList;
  *((_QWORD *)result + 162) = v5->FlsData;
  *((_DWORD *)result + 326) = v5->GuaranteedStackBytes;
  *((_WORD *)result + 654) = v5->SameTebFlags & 0x200;
  *((_QWORD *)result + 161) = v5->ActivationContextStackPointer;
  *((_QWORD *)result + 164) = (unsigned __int64)result ^ v7;
  *((_QWORD *)result + 160) = 0LL;
  *((_DWORD *)result + 24) = 1048587;
  v5->SameTebFlags |= 4u;
  v5->NtTib.FiberData = result;
  return result;
}
