/*
 * XREFs of IppLbFreeWorkItems @ 0x1C016BF54
 * Callers:
 *     IppCleanupLoopback @ 0x1C016B9D0 (IppCleanupLoopback.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLbFreeWorkItems(__int64 a1)
{
  char *v1; // rax
  __int64 v3; // rbx
  void *v4; // rcx
  __int64 v5; // rsi

  v1 = *(char **)(a1 + 18152);
  if ( v1 )
  {
    v3 = 0LL;
    v4 = *(void **)(a1 + 18152);
    v5 = 16LL;
    do
    {
      if ( *(_QWORD *)&v1[v3] )
      {
        IoFreeWorkItem(*(PIO_WORKITEM *)&v1[v3]);
        *(_QWORD *)(v3 + *(_QWORD *)(a1 + 18152)) = 0LL;
        v1 = *(char **)(a1 + 18152);
        v4 = v1;
      }
      v3 += 8LL;
      --v5;
    }
    while ( v5 );
    ExFreePoolWithTag(v4, 0x776C5049u);
    *(_QWORD *)(a1 + 18152) = 0LL;
  }
}
