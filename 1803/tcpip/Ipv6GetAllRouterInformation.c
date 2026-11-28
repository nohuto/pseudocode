/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x1C00748A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C01842D0 (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 a1)
{
  _QWORD *v1; // r12
  unsigned int v2; // edi
  _WORD *v3; // rsi
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // r13
  __int64 v7; // r14
  KIRQL v8; // r15
  _QWORD *i; // rdx
  volatile signed __int32 *v10; // rbx
  KSPIN_LOCK *v11; // r15
  KSPIN_LOCK v13; // rcx
  unsigned __int16 v14; // ax
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // edx
  int v18; // eax
  KSPIN_LOCK v19; // r14
  unsigned __int16 v20; // ax
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int v23; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+38h] [rbp-50h] BYREF
  KIRQL v26; // [rsp+90h] [rbp+8h]
  unsigned int v27; // [rsp+98h] [rbp+10h]
  __int64 v28; // [rsp+A0h] [rbp+18h]

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0;
  v3 = *(_WORD **)(a1 + 56);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = *(_DWORD *)(a1 + 32);
  v6 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( v5 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v5 - 1) <= 1 )
      return (unsigned int)-1073741637;
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v8 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v7 + 17768), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 17760)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 17768));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17760), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v7 + 17768), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = *(_QWORD **)(v7 + 17776); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v7 + 17776) )
      {
        v10 = 0LL;
        goto LABEL_10;
      }
      v10 = (volatile signed __int32 *)(i - 19);
      if ( *v1 == *(i - 17) )
        break;
    }
    _InterlockedAdd(v10 + 36, 1u);
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 17768));
    KeLowerIrql(v8);
    if ( v10 )
    {
      memset(v3, 0, 0x34CuLL);
      v11 = (KSPIN_LOCK *)*((_QWORD *)v10 + 124);
      if ( v11 )
      {
        RtlAcquireScalableWriteLock(*((_QWORD *)v10 + 124), &v25);
        Ipv6pRemoveExpiredDnsEntriesUnderLock(v10, (unsigned int)v6);
        KeReleaseInStackQueuedSpinLock(&v25);
        RtlAcquireScalableReadLock(v11);
        v13 = v11[41];
        if ( (KSPIN_LOCK *)v13 != v11 + 41 )
        {
          v14 = *v3;
          do
          {
            v15 = 5LL * v14;
            *(_OWORD *)&v3[10 * v14 + 4] = *(_OWORD *)(v13 + 40);
            v16 = *(_DWORD *)(v13 + 16);
            if ( v16 == -1 )
            {
              v18 = -1;
            }
            else
            {
              v17 = v6 - *(_DWORD *)(v13 + 20);
              if ( v17 < v16 )
                v18 = v16 - v17;
              else
                v18 = 0;
            }
            *(_DWORD *)&v3[2 * v15 + 2] = v18;
            ++*v3;
            v13 = *(_QWORD *)v13;
            v14 = *v3;
          }
          while ( (KSPIN_LOCK *)v13 != v11 + 41 );
        }
        v19 = v11[43];
        if ( (KSPIN_LOCK *)v19 != v11 + 43 )
        {
          v20 = v3[1];
          do
          {
            v28 = 130LL * v20;
            strcpy_s((char *)&v3[v28 + 34], 0x100uLL, (const char *)(v19 + 40));
            v21 = *(_DWORD *)(v19 + 16);
            if ( v21 == -1 )
            {
              v23 = -1;
            }
            else
            {
              v22 = v6 - *(_DWORD *)(v19 + 20);
              if ( v22 < v21 )
                v23 = v21 - v22;
              else
                v23 = 0;
            }
            *(_DWORD *)&v3[v28 + 32] = v23;
            ++v3[1];
            v19 = *(_QWORD *)v19;
            v20 = v3[1];
          }
          while ( (KSPIN_LOCK *)v19 != v11 + 43 );
        }
        RtlReleaseScalableReadLock((__int64)v11, v27, v26);
        IppDereferenceInterface((PVOID)v10);
      }
      else
      {
        if ( *((int *)v10 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v10 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v10 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v10);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v2;
}
