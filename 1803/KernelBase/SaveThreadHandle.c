/*
 * XREFs of SaveThreadHandle @ 0x1800E4998
 * Callers:
 *     WaitForDebugEventWorker @ 0x1800E4A38 (WaitForDebugEventWorker.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SaveThreadHandle(int a1, int a2, __int64 a3)
{
  _QWORD *result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  if ( result )
  {
    result[2] = 0LL;
    result[1] = a3;
    *((_DWORD *)result + 6) = a1;
    *((_DWORD *)result + 7) = a2;
    *((_BYTE *)result + 32) = 0;
    *result = NtCurrentTeb()->DbgSsReserved[0];
    NtCurrentTeb()->DbgSsReserved[0] = result;
  }
  return result;
}
