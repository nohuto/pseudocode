/*
 * XREFs of EQoSpTrimUserPolicyList @ 0x1C013D898
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C013CB10 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSLookupPolicyTableEx @ 0x1C013A9F0 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C013BAA4 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C013BB00 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpCleanupUrlSection @ 0x1C013BB38 (EQoSpCleanupUrlSection.c)
 *     EQoSIsUserLoggedOn @ 0x1C020ADC8 (EQoSIsUserLoggedOn.c)
 */

void EQoSpTrimUserPolicyList()
{
  void *v0; // rbx
  PVOID *v1; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v3; // rsi
  PVOID *v4; // rbx
  PVOID *v5; // rdi
  PVOID **v6; // rsi
  PVOID v7; // rcx
  PVOID *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h]
  PVOID v16; // [rsp+88h] [rbp+48h]

  v0 = 0LL;
  v16 = 0LL;
  P = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v1 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    do
    {
      if ( v1[4] )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)v1 + 6) + 40LL, 0x74535145u);
        v3 = PoolWithTag;
        if ( !PoolWithTag )
          break;
        memset(PoolWithTag, 0, 0x28uLL);
        v3[2] = v3 + 5;
        *((_DWORD *)v3 + 2) = *((_DWORD *)v1 + 6);
        memmove(v3 + 5, v1[4], *((unsigned int *)v1 + 6));
        v3[3] = v1[2];
        *v3 = v0;
        v0 = v3;
      }
      v1 = (PVOID *)*v1;
    }
    while ( v1 != &EQoSPolicyTableList );
    P = v0;
  }
  _InterlockedDecrement(&dword_1C01E6468);
  KeLowerIrql(NewIrql);
  v4 = (PVOID *)P;
  v5 = (PVOID *)v16;
  while ( 1 )
  {
    v6 = (PVOID **)v4;
    if ( !v4 )
      break;
    v7 = v4[2];
    v4 = (PVOID *)*v4;
    if ( (unsigned __int8)EQoSIsUserLoggedOn(v7) )
    {
      ExFreePoolWithTag(v6, 0x74535145u);
    }
    else
    {
      *v6 = v5;
      v5 = (PVOID *)v6;
      v16 = v6;
    }
  }
  P = 0LL;
  while ( v5 )
  {
    v14 = 0LL;
    v8 = v5;
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C01E6468 )
      ;
    v9 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v5[2], 0LL);
    v10 = v9;
    if ( v9 && (PVOID)v9[2] == v5[3] )
    {
      EQoSpCleanupNetPolicyBlocks((__int64)v9, qword_1C01EDB80);
      v11 = (_QWORD *)v10[7];
      if ( v11 )
      {
        EQoSpCleanupUrlSection(v11, (__int64)&v14);
        v10[7] = 0LL;
      }
      if ( !EQoSpCleanupPolicyTableIfEmpty(v10) )
        v10[2] = MEMORY[0xFFFFF78000000014];
    }
    _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v14));
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v14);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = (PVOID *)*v5;
    ExFreePoolWithTag(v8, 0x74535145u);
  }
}
