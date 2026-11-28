/*
 * XREFs of IpNlpInheritSessionInfo @ 0x1C003CEF0
 * Callers:
 *     <none>
 * Callees:
 *     IppAddPromiscuousReference @ 0x1C0092F50 (IppAddPromiscuousReference.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppAddAllMulticastReference @ 0x1C0178320 (IppAddAllMulticastReference.c)
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v6; // rdi
  KIRQL v7; // bp
  _OWORD *v8; // rax
  SIZE_T v9; // rbx
  PVOID PoolWithTag; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  PVOID v15; // rax
  PVOID v16; // rax
  void *v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  *((_BYTE *)a1 + 24) = 0;
  v3 = *(_QWORD *)(v1 + 40);
  if ( (*(_BYTE *)(v3 + 8) & 1) == 0 )
    return 3221225485LL;
  v4 = a1[1];
  if ( !v4 )
  {
    a1[2] = 0LL;
    return 0LL;
  }
  v6 = FsbAllocate(SessionStatePool, v3);
  if ( !v6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 120));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 120));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 112), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 120));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_OWORD *)a1[1];
  *(_OWORD *)v6 = *v8;
  *(_OWORD *)(v6 + 16) = v8[1];
  *(_OWORD *)(v6 + 32) = v8[2];
  *(_OWORD *)(v6 + 48) = v8[3];
  *(_OWORD *)(v6 + 64) = v8[4];
  *(_OWORD *)(v6 + 80) = v8[5];
  *(_OWORD *)(v6 + 96) = v8[6];
  *(_OWORD *)(v6 + 112) = v8[7];
  KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 112));
  *(_DWORD *)(v6 + 120) = 0;
  *(_QWORD *)(v6 + 96) = v6 + 88;
  *(_QWORD *)(v6 + 88) = v6 + 88;
  if ( *(_QWORD *)v6 )
  {
    v9 = (unsigned int)(4 * **(_DWORD **)v6 + 4);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x676E7049u);
    *(_QWORD *)v6 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      goto LABEL_26;
    }
    memmove(PoolWithTag, *(const void **)v4, (unsigned int)v9);
  }
  if ( !*(_QWORD *)(v6 + 56) )
    goto LABEL_12;
  v15 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v6 + 52), 0x676E7049u);
  *(_QWORD *)(v6 + 56) = v15;
  if ( v15 )
  {
    memmove(v15, *(const void **)(v4 + 56), *(unsigned __int16 *)(v6 + 52));
    *((_BYTE *)a1 + 24) = 1;
LABEL_12:
    if ( !*(_QWORD *)(v6 + 72) )
    {
LABEL_13:
      v11 = *(_QWORD *)(v6 + 8);
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
      v12 = *(_QWORD *)(v6 + 16);
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
      v13 = *(_QWORD *)(v6 + 24);
      if ( v13 )
      {
        IppAddPromiscuousReference(
          v13,
          *(unsigned __int8 *)(v6 + 50),
          0LL,
          0LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 24) + 144LL));
      }
      v14 = *(_QWORD *)(v6 + 32);
      if ( v14 )
      {
        IppAddAllMulticastReference(v14, *(unsigned __int8 *)(v6 + 51), 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 32) + 144LL));
      }
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 120));
      KeLowerIrql(v7);
      a1[2] = v6;
      return 0LL;
    }
    v16 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v6 + 66), 0x676E7049u);
    *(_QWORD *)(v6 + 72) = v16;
    if ( v16 )
    {
      memmove(v16, *(const void **)(v4 + 72), *(unsigned __int16 *)(v6 + 66));
      *((_BYTE *)a1 + 24) = 1;
      goto LABEL_13;
    }
    v17 = *(void **)(v6 + 56);
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
    goto LABEL_39;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_39:
  if ( *(_QWORD *)v6 )
    ExFreePoolWithTag(*(PVOID *)v6, 0);
LABEL_26:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 120));
  KeLowerIrql(v7);
  FsbFree(v6);
  return 3221225626LL;
}
