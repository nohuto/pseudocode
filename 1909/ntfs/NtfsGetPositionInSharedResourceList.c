/*
 * XREFs of NtfsGetPositionInSharedResourceList @ 0x1C017EFA8
 * Callers:
 *     NtfsAcquireSharedScbForTransaction @ 0x1C017EF18 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAcquireQuotaControl @ 0x1C020EB08 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

char *__fastcall NtfsGetPositionInSharedResourceList(__int64 a1)
{
  const void **v1; // rdi
  char *result; // rax
  __int16 v4; // cx
  unsigned __int16 v5; // r8
  const void **PoolWithTag; // rax
  const void **v7; // rsi
  int v8; // edx
  char *v9; // rax
  char *v10; // rsi
  __int64 v11; // rcx

  v1 = (const void **)(a1 + 32);
  result = *(char **)(a1 + 32);
  if ( !result )
  {
    result = (char *)(a1 + 32);
    v4 = 1;
LABEL_3:
    *(_WORD *)(a1 + 30) = v4;
    return result;
  }
  v5 = *(_WORD *)(a1 + 30);
  if ( v5 == 1 )
  {
    PoolWithTag = (const void **)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x3066744Eu);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x20uLL);
      *v7 = *v1;
      *(_WORD *)(a1 + 30) = 4;
      result = (char *)(v7 + 1);
      *v1 = v7;
      return result;
    }
    return 0LL;
  }
  v8 = v5;
  do
  {
    if ( !*(_QWORD *)result )
      break;
    result += 8;
    --v8;
  }
  while ( v8 );
  if ( !v8 )
  {
    v9 = (char *)ExAllocatePoolWithTag(PagedPool, 16LL * v5, 0x3066744Eu);
    v10 = v9;
    if ( v9 )
    {
      memset(v9, 0, 16LL * *(unsigned __int16 *)(a1 + 30));
      memmove(v10, *v1, 8LL * *(unsigned __int16 *)(a1 + 30));
      if ( *(_BYTE *)(a1 + 28) != 18 )
        ExFreePoolWithTag((PVOID)*v1, 0);
      v11 = *(unsigned __int16 *)(a1 + 30);
      *v1 = v10;
      result = &v10[8 * v11];
      v4 = 2 * v11;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
