/*
 * XREFs of ??0CWaitTask@@AEAA@W4CURSORID@@@Z @ 0x1800AFECC
 * Callers:
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800AFDD0 (-CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitTask::CWaitTask(__int64 a1, int a2)
{
  DWORD CurrentThreadId; // eax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)a1 = 1;
  CurrentThreadId = GetCurrentThreadId();
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 32) = CurrentThreadId;
  *(_DWORD *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 88) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return a1;
}
