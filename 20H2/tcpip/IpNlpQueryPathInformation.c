/*
 * XREFs of IpNlpQueryPathInformation @ 0x1C0035E10
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0008B68 (RtlAcquireScalableWriteLock.c)
 *     IppFillPathInformation @ 0x1C00360B0 (IppFillPathInformation.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppValidatePathUnderLock @ 0x1C0074AB8 (IppValidatePathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0079F30 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryPathInformation(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // r15d
  __int64 v7; // rbp
  KIRQL v8; // al
  unsigned int LockArray_high; // r13d
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+38h] [rbp-40h] BYREF
  KIRQL v18; // [rsp+80h] [rbp+8h]

  v1 = *a1;
  v2 = a1[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v4 + 20LL) != *(_DWORD *)(v1 + 24) )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v4 + 768LL, &LockHandle);
    IppValidatePathUnderLock(v1, v15);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(_QWORD *)(v2 + 112);
  v6 = *(_DWORD *)(v1 + 28);
  if ( v5 )
  {
    if ( *(_DWORD *)v5 == 1634496585 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(v2 + 112));
    }
    else if ( *(_DWORD *)v5 == 1701736521 )
    {
      v14 = *(_DWORD *)(v5 + 4);
      if ( v14 == 2 )
      {
        v14 = 2;
        if ( (*(_BYTE *)(v5 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 344LL) + 56LL));
          v14 = *(_DWORD *)(v5 + 4);
        }
      }
      if ( v14 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v5);
    }
  }
  v7 = **(_QWORD **)(*(_QWORD *)v1 + 8LL) + 768LL;
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v18 = v8;
  v10 = (volatile signed __int32 *)(v7 + (((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6));
  memset(&v17, 0, sizeof(v17));
  _InterlockedIncrement(v10);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement(v10);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &v17);
    _InterlockedIncrement(v10);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
  }
  v11 = *(_QWORD *)(v1 + 168);
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1634496585 )
    {
      v13 = *(_QWORD *)(v11 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v13
                                        + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v11 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6) + v7));
  KeLowerIrql(v18);
  if ( v11 && *(_DWORD *)v11 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v11 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v11 + 8) + 40LL) + 280LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(v11);
      v11 = 0LL;
    }
  }
  *(_QWORD *)(v2 + 112) = v11;
  IppFillPathInformation(v1, a1[1], v2, a1 + 3);
  result = 0LL;
  *(_DWORD *)(v2 + 124) = v6;
  return result;
}
