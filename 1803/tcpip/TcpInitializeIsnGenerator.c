/*
 * XREFs of TcpInitializeIsnGenerator @ 0x1C00FDDC4
 * Callers:
 *     TcpInitializeAf @ 0x1C010A940 (TcpInitializeAf.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpInitializeIsnProcessorHashData @ 0x1C00FE040 (TcpInitializeIsnProcessorHashData.c)
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  ULONG MaximumProcessorCount; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  size_t v10; // r8
  void *v11; // rcx
  __int64 ActiveProcessorCount; // rdi
  unsigned __int64 v13; // rbp
  __int64 i; // rsi
  __int64 v15; // rcx
  unsigned int v16; // esi
  unsigned int v17; // ebp
  __int64 v18; // r14
  PVOID v19; // rax
  _QWORD *v20; // rax
  __int64 j; // r14
  __int64 v23; // rax
  _QWORD *v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8 * MaximumProcessorCount + 88, 0x49706354u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  PoolWithTag[3] = PoolWithTag + 5;
  v10 = MaximumProcessorCount;
  PoolWithTag[4] = &PoolWithTag[v10 + 5];
  PoolWithTag[1] = PoolWithTag;
  *PoolWithTag = PoolWithTag;
  v11 = (void *)PoolWithTag[3];
  *((_WORD *)PoolWithTag + 9) = a1;
  *((_WORD *)PoolWithTag + 8) = 4;
  *((_WORD *)PoolWithTag + 10) = a3;
  *((_WORD *)PoolWithTag + 11) = a4;
  memset(v11, 0, v10 * 8);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v9[3],
              596LL,
              1232102228LL,
              ActiveProcessorCount,
              TcpInitializeIsnProcessorHashData,
              0LL,
              0LL) < 0 )
  {
LABEL_14:
    NetioFreeOpaquePerProcessorContext(v9[3], 0LL);
    ExFreePoolWithTag(v9, 0);
    return 0LL;
  }
  v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  for ( i = 0LL; i < 48; i += 12LL )
  {
    v15 = i + v9[4];
    *(_DWORD *)(v15 + 8) = 5;
    *(_DWORD *)(v15 + 4) = v13;
    SystemPrng(v15, 4LL);
  }
  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C01E9518 )
    ;
  v16 = dword_1C01E9F68;
  v17 = ActiveProcessorCount;
  if ( (unsigned int)ActiveProcessorCount < dword_1C01E9F68 )
  {
    v18 = 8 * ActiveProcessorCount;
    do
    {
      v19 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x254uLL, 0x49706354u);
      if ( !v19 )
        goto LABEL_13;
      ++v17;
      *(_QWORD *)(v18 + v9[3]) = v19;
      v18 += 8LL;
    }
    while ( v17 < v16 );
  }
  v20 = (_QWORD *)qword_1C01E9508;
  if ( *(__int64 **)qword_1C01E9508 != &AfIsnListHead )
    __fastfail(3u);
  *v9 = &AfIsnListHead;
  v9[1] = v20;
  *v20 = v9;
  qword_1C01E9508 = (__int64)v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (unsigned int)ActiveProcessorCount < v16 )
  {
    for ( j = 8 * ActiveProcessorCount;
          (int)TcpInitializeIsnProcessorHashData(*(_QWORD *)(j + v9[3]), (unsigned int)ActiveProcessorCount, 0LL) >= 0;
          j += 8LL )
    {
      LODWORD(ActiveProcessorCount) = ActiveProcessorCount + 1;
      if ( (unsigned int)ActiveProcessorCount >= v16 )
        return v9;
    }
    KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
    while ( dword_1C01E9518 )
      ;
    v23 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v24 = (_QWORD *)v9[1], (_QWORD *)*v24 != v9) )
      __fastfail(3u);
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
LABEL_13:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_14;
  }
  return v9;
}
