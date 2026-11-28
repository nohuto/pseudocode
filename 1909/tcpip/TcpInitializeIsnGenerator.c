/*
 * XREFs of TcpInitializeIsnGenerator @ 0x1C00CCBE0
 * Callers:
 *     TcpInitializeAf @ 0x1C00CC8F0 (TcpInitializeAf.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  ULONG MaximumProcessorCount; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  size_t v10; // r8
  void *v11; // rcx
  __int64 ActiveProcessorCount; // rsi
  unsigned __int64 v13; // rbp
  __int64 i; // rdi
  __int64 v15; // rcx
  unsigned int v16; // edi
  unsigned int v17; // ebp
  _QWORD *v18; // rax
  __int64 v20; // r14
  PVOID v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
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
              80LL,
              1232102228LL,
              ActiveProcessorCount,
              TcpInitializeIsnProcessorHashData,
              0LL,
              0LL) < 0 )
  {
LABEL_17:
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
  while ( dword_1C020A258 )
    ;
  v16 = dword_1C020AD70;
  v17 = ActiveProcessorCount;
  if ( (unsigned int)ActiveProcessorCount < dword_1C020AD70 )
  {
    v20 = 8 * ActiveProcessorCount;
    while ( 1 )
    {
      v21 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x49706354u);
      if ( !v21 )
        break;
      ++v17;
      *(_QWORD *)(v20 + v9[3]) = v21;
      v20 += 8LL;
      if ( v17 >= v16 )
        goto LABEL_8;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_17;
  }
LABEL_8:
  v18 = (_QWORD *)qword_1C020A248;
  if ( *(__int64 **)qword_1C020A248 != &AfIsnListHead )
    __fastfail(3u);
  *v9 = &AfIsnListHead;
  v9[1] = v18;
  *v18 = v9;
  qword_1C020A248 = (__int64)v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (unsigned int)ActiveProcessorCount < v16 )
  {
    v22 = 8 * ActiveProcessorCount;
    v23 = v16 - (unsigned int)ActiveProcessorCount;
    do
    {
      v24 = *(_QWORD *)(v22 + v9[3]);
      v22 += 8LL;
      *(_DWORD *)v24 = 1732584193;
      *(_DWORD *)(v24 + 4) = -271733879;
      *(_DWORD *)(v24 + 8) = -1732584194;
      *(_DWORD *)(v24 + 12) = 271733878;
      *(_OWORD *)(v24 + 16) = Md5Buffer;
      *(_OWORD *)(v24 + 32) = xmmword_1C020A270;
      *(_OWORD *)(v24 + 48) = xmmword_1C020A280;
      *(_OWORD *)(v24 + 64) = xmmword_1C020A290;
      *(_DWORD *)(v24 + 76) = 0;
      *(_DWORD *)(v24 + 72) = 448;
      --v23;
    }
    while ( v23 );
  }
  return v9;
}
