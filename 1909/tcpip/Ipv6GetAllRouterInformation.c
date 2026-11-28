/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x1C0062CA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     Ipv6pRemoveExpiredDnsEntries @ 0x1C01A7D9C (Ipv6pRemoveExpiredDnsEntries.c)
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
  KSPIN_LOCK *v13; // r8
  KSPIN_LOCK v14; // rcx
  unsigned __int16 v15; // ax
  __int64 v16; // r9
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  KSPIN_LOCK v20; // r14
  unsigned __int16 v21; // ax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  char v26; // [rsp+80h] [rbp+8h]
  unsigned int v27; // [rsp+88h] [rbp+10h]
  __int64 v28; // [rsp+90h] [rbp+18h]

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
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedAdd((volatile signed __int32 *)(v7 + 17760), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17752), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v7 + 17760), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = *(_QWORD **)(v7 + 17768); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v7 + 17768) )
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
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 17760));
    KeLowerIrql(v8);
    if ( v10 )
    {
      memset(v3, 0, 0x34CuLL);
      v11 = (KSPIN_LOCK *)*((_QWORD *)v10 + 127);
      if ( v11 )
      {
        Ipv6pRemoveExpiredDnsEntries(v10, (unsigned int)v6);
        RtlAcquireScalableReadLock(v11);
        v13 = v11 + 41;
        v14 = v11[41];
        if ( (KSPIN_LOCK *)v14 != v11 + 41 )
        {
          v15 = *v3;
          do
          {
            v16 = 5LL * v15;
            *(_OWORD *)&v3[10 * v15 + 4] = *(_OWORD *)(v14 + 40);
            v17 = *(_DWORD *)(v14 + 16);
            if ( v17 == -1 )
            {
              v19 = -1;
            }
            else
            {
              v18 = v6 - *(_DWORD *)(v14 + 20);
              if ( v18 < v17 )
                v19 = v17 - v18;
              else
                v19 = 0;
            }
            *(_DWORD *)&v3[2 * v16 + 2] = v19;
            ++*v3;
            v14 = *(_QWORD *)v14;
            v15 = *v3;
          }
          while ( (KSPIN_LOCK *)v14 != v13 );
        }
        v20 = v11[43];
        if ( (KSPIN_LOCK *)v20 != v11 + 43 )
        {
          v21 = v3[1];
          do
          {
            v28 = 130LL * v21;
            strcpy_s((char *)&v3[v28 + 34], 0x100uLL, (const char *)(v20 + 40));
            v22 = *(_DWORD *)(v20 + 16);
            if ( v22 == -1 )
            {
              v24 = -1;
            }
            else
            {
              v23 = v6 - *(_DWORD *)(v20 + 20);
              if ( v23 < v22 )
                v24 = v22 - v23;
              else
                v24 = 0;
            }
            *(_DWORD *)&v3[v28 + 32] = v24;
            ++v3[1];
            v20 = *(_QWORD *)v20;
            v21 = v3[1];
          }
          while ( (KSPIN_LOCK *)v20 != v11 + 43 );
        }
        LOBYTE(v13) = v26;
        RtlReleaseScalableReadLock(v11, v27, v13);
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
