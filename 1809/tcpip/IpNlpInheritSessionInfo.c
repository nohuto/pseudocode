/*
 * XREFs of IpNlpInheritSessionInfo @ 0x1C00941A0
 * Callers:
 *     <none>
 * Callees:
 *     IppAddPromiscuousReference @ 0x1C00B2110 (IppAddPromiscuousReference.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     IppAddAllMulticastReference @ 0x1C0176910 (IppAddAllMulticastReference.c)
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  __int64 v5; // rdi
  KIRQL v6; // bp
  _OWORD *v7; // rax
  SIZE_T v8; // rbx
  PVOID PoolWithTag; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  PVOID v14; // rax
  PVOID v15; // rax
  void *v16; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  *((_BYTE *)a1 + 24) = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) == 0 )
    return 3221225485LL;
  v3 = a1[1];
  if ( !v3 )
  {
    a1[2] = 0LL;
    return 0LL;
  }
  v5 = FsbAllocate(SessionStatePool);
  if ( v5 )
  {
    v6 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 112)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 112), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = (_OWORD *)a1[1];
    *(_OWORD *)v5 = *v7;
    *(_OWORD *)(v5 + 16) = v7[1];
    *(_OWORD *)(v5 + 32) = v7[2];
    *(_OWORD *)(v5 + 48) = v7[3];
    *(_OWORD *)(v5 + 64) = v7[4];
    *(_OWORD *)(v5 + 80) = v7[5];
    *(_OWORD *)(v5 + 96) = v7[6];
    *(_OWORD *)(v5 + 112) = v7[7];
    KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 112));
    *(_DWORD *)(v5 + 120) = 0;
    *(_QWORD *)(v5 + 96) = v5 + 88;
    *(_QWORD *)(v5 + 88) = v5 + 88;
    if ( *(_QWORD *)v5 )
    {
      v8 = (unsigned int)(4 * **(_DWORD **)v5 + 4);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x676E7049u);
      *(_QWORD *)v5 = PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_23:
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
        KeLowerIrql(v6);
        FsbFree(v5);
        return 3221225626LL;
      }
      memmove(PoolWithTag, *(const void **)v3, (unsigned int)v8);
    }
    if ( *(_QWORD *)(v5 + 56) )
    {
      v14 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v5 + 52), 0x676E7049u);
      *(_QWORD *)(v5 + 56) = v14;
      if ( !v14 )
      {
LABEL_30:
        if ( *(_QWORD *)v5 )
          ExFreePoolWithTag(*(PVOID *)v5, 0);
        goto LABEL_23;
      }
      memmove(v14, *(const void **)(v3 + 56), *(unsigned __int16 *)(v5 + 52));
      *((_BYTE *)a1 + 24) = 1;
    }
    if ( !*(_QWORD *)(v5 + 72) )
    {
LABEL_13:
      v10 = *(_QWORD *)(v5 + 8);
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 144));
      v11 = *(_QWORD *)(v5 + 16);
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
      v12 = *(_QWORD *)(v5 + 24);
      if ( v12 )
      {
        IppAddPromiscuousReference(v12, *(unsigned __int8 *)(v5 + 50), 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 144LL));
      }
      v13 = *(_QWORD *)(v5 + 32);
      if ( v13 )
      {
        IppAddAllMulticastReference(v13, *(unsigned __int8 *)(v5 + 51), 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 32) + 144LL));
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeLowerIrql(v6);
      a1[2] = v5;
      return 0LL;
    }
    v15 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v5 + 66), 0x676E7049u);
    *(_QWORD *)(v5 + 72) = v15;
    if ( v15 )
    {
      memmove(v15, *(const void **)(v3 + 72), *(unsigned __int16 *)(v5 + 66));
      *((_BYTE *)a1 + 24) = 1;
      goto LABEL_13;
    }
    v16 = *(void **)(v5 + 56);
    if ( v16 )
      ExFreePoolWithTag(v16, 0);
    goto LABEL_30;
  }
  return 3221225626LL;
}
