/*
 * XREFs of DestroyLocNameHashTable @ 0x1800D2060
 * Callers:
 *     NlsProcessDestroy @ 0x1800D58A0 (NlsProcessDestroy.c)
 * Callees:
 *     <none>
 */

char DestroyLocNameHashTable()
{
  char *v0; // rax
  __int64 v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // r8
  _QWORD *v4; // rbx

  v0 = (char *)qword_18028D1F0;
  if ( qword_18028D1F0 )
  {
    v1 = 0LL;
    v2 = 128LL;
    do
    {
      v3 = *(_QWORD **)&v0[v1];
      if ( v3 )
      {
        do
        {
          v4 = (_QWORD *)v3[11];
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
          v3 = v4;
        }
        while ( v4 );
        v0 = (char *)qword_18028D1F0;
      }
      v1 += 8LL;
      --v2;
    }
    while ( v2 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_18028D1F0);
    qword_18028D1F0 = 0LL;
  }
  return (char)v0;
}
