/*
 * XREFs of BasepFreeBnoIsolationParameter @ 0x180048AA4
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeBnoIsolationParameter(__int64 a1)
{
  _QWORD *v1; // rdi
  unsigned int v2; // esi
  __int64 i; // rbx
  void *v4; // rcx
  BOOLEAN result; // al

  if ( a1 )
  {
    v1 = *(_QWORD **)(a1 + 24);
    if ( v1 )
    {
      v2 = *(_DWORD *)(a1 + 16);
      for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
      {
        v4 = (void *)v1[i];
        if ( v4 )
          NtClose(v4);
      }
      return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    }
  }
  return result;
}
