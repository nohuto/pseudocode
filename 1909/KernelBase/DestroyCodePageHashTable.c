/*
 * XREFs of DestroyCodePageHashTable @ 0x1800CA710
 * Callers:
 *     NlsProcessDestroy @ 0x1800CE498 (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800CA6D0 (DestroyCPHashNode.c)
 */

char DestroyCodePageHashTable()
{
  char *v0; // rax
  __int64 v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v0 = (char *)TblPtrs;
  if ( TblPtrs )
  {
    v1 = 0LL;
    v2 = 197LL;
    do
    {
      v3 = *(_QWORD **)&v0[v1];
      if ( v3 )
      {
        do
        {
          v4 = (_QWORD *)v3[9];
          DestroyCPHashNode(v3);
          v3 = v4;
        }
        while ( v4 );
        v0 = (char *)TblPtrs;
      }
      v1 += 8LL;
      --v2;
    }
    while ( v2 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, TblPtrs);
    TblPtrs = 0LL;
  }
  return (char)v0;
}
