/*
 * XREFs of BasepFreeBnoIsolationParameter @ 0x180007D9C
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeBnoIsolationParameter(__int64 a1)
{
  _QWORD *v1; // rsi
  unsigned int v3; // ebp
  __int64 i; // rdi
  void *v5; // rcx
  BOOLEAN result; // al

  if ( a1 )
  {
    v1 = *(_QWORD **)(a1 + 24);
    if ( v1 )
    {
      v3 = *(_DWORD *)(a1 + 16);
      for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
      {
        v5 = (void *)v1[i];
        if ( v5 )
          NtClose(v5);
      }
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_DWORD *)(a1 + 16) = 0;
    }
  }
  return result;
}
