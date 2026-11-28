/*
 * XREFs of sub_1C006144C @ 0x1C006144C
 * Callers:
 *     sub_1C0053050 @ 0x1C0053050 (sub_1C0053050.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__int64 __fastcall sub_1C006144C(__int64 a1, char **a2)
{
  struct _KEVENT *v2; // r15
  int v5; // ebx
  _LIST_ENTRY *Flink; // rdx
  char *v7; // rdi
  char *PoolWithTag; // rax
  char *v9; // r14
  _LIST_ENTRY **v10; // rsi
  _LIST_ENTRY *i; // rbx

  v2 = *(struct _KEVENT **)(a1 + 144);
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
  Flink = v2[6].Header.WaitListHead.Flink;
  if ( Flink )
  {
    do
    {
      if ( Flink != (_LIST_ENTRY *)a1
        && ((__int64)Flink[87].Blink & 0x100LL) != 0
        && ((*(_BYTE *)(a1 + 32) ^ LOBYTE(Flink[2].Flink)) & 0x1F) == 0 )
      {
        ++v5;
      }
      Flink = Flink[9].Blink;
    }
    while ( Flink );
    if ( v5 )
    {
      v7 = *a2;
      if ( *a2 )
        v5 += *(_DWORD *)v7;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * (unsigned int)(v5 - 1) + 16, 0x42696350u);
      v9 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_DWORD *)PoolWithTag = v5;
        v10 = (_LIST_ENTRY **)(PoolWithTag + 8);
        if ( v7 )
        {
          sub_1C000F800(PoolWithTag + 8, v7 + 8, 8LL * *(unsigned int *)v7);
          v10 += *(unsigned int *)v7;
          ExFreePoolWithTag(v7, 0);
        }
        for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
        {
          if ( i != (_LIST_ENTRY *)a1
            && ((__int64)i[87].Blink & 0x100LL) != 0
            && ((*(_BYTE *)(a1 + 32) ^ LOBYTE(i[2].Flink)) & 0x1F) == 0 )
          {
            ObfReferenceObject(i[8].Flink);
            *v10++ = i[8].Flink;
          }
        }
        *a2 = v9;
      }
    }
  }
  KeSetEvent(v2 + 7, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
