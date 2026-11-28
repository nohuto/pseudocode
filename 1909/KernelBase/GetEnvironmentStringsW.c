/*
 * XREFs of GetEnvironmentStringsW @ 0x180053550
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

LPWCH __stdcall GetEnvironmentStringsW()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  _WORD *Environment; // rbx
  _BYTE *v2; // rsi
  __int64 v3; // rax
  signed __int64 v5; // rbx
  WCHAR *Heap; // rax
  WCHAR *v7; // rdi

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = ProcessParameters->Environment;
  v2 = Environment;
  do
  {
    v3 = -1LL;
    while ( Environment[++v3] != 0 )
      ;
    Environment += v3 + 1;
  }
  while ( *Environment );
  v5 = (char *)Environment - v2;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, v5 + 2);
  v7 = Heap;
  if ( Heap )
  {
    memcpy_0(Heap, v2, v5 + 2);
    RtlReleasePebLock();
    return v7;
  }
  else
  {
    RtlReleasePebLock();
    BaseSetLastNTError(-1073741801);
    return 0LL;
  }
}
