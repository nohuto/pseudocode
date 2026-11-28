/*
 * XREFs of TcpInitializeIsnGenerator @ 0x1C010CB38
 * Callers:
 *     TcpInitializeAf @ 0x1C0116D40 (TcpInitializeAf.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  __int16 v4; // si
  __int16 v6; // bp
  ULONG MaximumProcessorCount; // edi
  char *PoolWithTag; // rax
  _QWORD *v9; // rbx
  size_t v10; // r8
  __int64 ActiveProcessorCount; // rsi
  unsigned __int64 v12; // rbp
  __int64 i; // rdi
  __int64 v14; // rcx
  unsigned int v15; // edi
  unsigned int v16; // ebp
  __int64 v17; // r14
  PVOID v18; // rax
  _QWORD *v19; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v4 = a4;
  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 8 * MaximumProcessorCount + 88, 0x49706354u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  *((_WORD *)PoolWithTag + 9) = a1;
  *((_QWORD *)PoolWithTag + 3) = PoolWithTag + 40;
  v10 = 8LL * MaximumProcessorCount;
  *((_WORD *)PoolWithTag + 8) = 4;
  *((_WORD *)PoolWithTag + 10) = v6;
  *((_WORD *)PoolWithTag + 11) = v4;
  *((_QWORD *)PoolWithTag + 4) = &PoolWithTag[v10 + 40];
  *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
  *(_QWORD *)PoolWithTag = PoolWithTag;
  memset(*((void **)PoolWithTag + 3), 0, v10);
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
LABEL_14:
    NetioFreeOpaquePerProcessorContext(v9[3], 0LL);
    ExFreePoolWithTag(v9, 0);
    return 0LL;
  }
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  for ( i = 0LL; i < 48; i += 12LL )
  {
    v14 = i + v9[4];
    *(_DWORD *)(v14 + 8) = 5;
    *(_DWORD *)(v14 + 4) = v12;
    SystemPrng(v14, 4LL);
  }
  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C02061F8 )
    ;
  v15 = dword_1C0206E80;
  v16 = ActiveProcessorCount;
  if ( (unsigned int)ActiveProcessorCount < dword_1C0206E80 )
  {
    v17 = 8 * ActiveProcessorCount;
    while ( 1 )
    {
      v18 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x49706354u);
      if ( !v18 )
        break;
      ++v16;
      *(_QWORD *)(v17 + v9[3]) = v18;
      v17 += 8LL;
      if ( v16 >= v15 )
        goto LABEL_11;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_14;
  }
LABEL_11:
  v19 = (_QWORD *)qword_1C02061E8;
  if ( *(__int64 **)qword_1C02061E8 != &AfIsnListHead )
    __fastfail(3u);
  *v9 = &AfIsnListHead;
  v9[1] = v19;
  *v19 = v9;
  qword_1C02061E8 = (__int64)v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (unsigned int)ActiveProcessorCount < v15 )
  {
    v21 = 8 * ActiveProcessorCount;
    v22 = v15 - (unsigned int)ActiveProcessorCount;
    do
    {
      v23 = *(_QWORD *)(v21 + v9[3]);
      v21 += 8LL;
      *(_DWORD *)v23 = 1732584193;
      *(_DWORD *)(v23 + 4) = -271733879;
      *(_DWORD *)(v23 + 8) = -1732584194;
      *(_DWORD *)(v23 + 12) = 271733878;
      *(_OWORD *)(v23 + 16) = Md5Buffer;
      *(_OWORD *)(v23 + 32) = xmmword_1C0206210;
      *(_OWORD *)(v23 + 48) = xmmword_1C0206220;
      *(_OWORD *)(v23 + 64) = xmmword_1C0206230;
      *(_DWORD *)(v23 + 76) = 0;
      *(_DWORD *)(v23 + 72) = 448;
      --v22;
    }
    while ( v22 );
  }
  return v9;
}
