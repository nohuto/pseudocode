/*
 * XREFs of IpNlpInheritSessionInfo @ 0x1C007F9F0
 * Callers:
 *     <none>
 * Callees:
 *     IppAddPromiscuousReference @ 0x1C008B248 (IppAddPromiscuousReference.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddAllMulticastReference @ 0x1C0150DB4 (IppAddAllMulticastReference.c)
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  __int64 v5; // rdi
  __int64 v6; // r8
  KIRQL v7; // bp
  _OWORD *v8; // rax
  SIZE_T v9; // rbx
  PVOID PoolWithTag; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  PVOID v16; // rax
  __int64 v17; // r8
  PVOID v18; // rax
  void *v19; // rcx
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
  if ( !v5 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"session state (IPNG)");
    return 3221225626LL;
  }
  v7 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 112), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_OWORD *)a1[1];
  *(_OWORD *)v5 = *v8;
  *(_OWORD *)(v5 + 16) = v8[1];
  *(_OWORD *)(v5 + 32) = v8[2];
  *(_OWORD *)(v5 + 48) = v8[3];
  *(_OWORD *)(v5 + 64) = v8[4];
  *(_OWORD *)(v5 + 80) = v8[5];
  *(_OWORD *)(v5 + 96) = v8[6];
  *(_OWORD *)(v5 + 112) = v8[7];
  KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 112));
  *(_DWORD *)(v5 + 120) = 0;
  *(_QWORD *)(v5 + 96) = v5 + 88;
  *(_QWORD *)(v5 + 88) = v5 + 88;
  if ( *(_QWORD *)v5 )
  {
    v9 = (unsigned int)(4 * **(_DWORD **)v5 + 4);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x676E7049u);
    *(_QWORD *)v5 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"session state interface list (IPNG)");
      goto LABEL_26;
    }
    memmove(PoolWithTag, *(const void **)v3, (unsigned int)v9);
  }
  if ( !*(_QWORD *)(v5 + 56) )
    goto LABEL_12;
  v16 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v5 + 52), 0x676E7049u);
  *(_QWORD *)(v5 + 56) = v16;
  if ( v16 )
  {
    memmove(v16, *(const void **)(v3 + 56), *(unsigned __int16 *)(v5 + 52));
    *((_BYTE *)a1 + 24) = 1;
LABEL_12:
    if ( !*(_QWORD *)(v5 + 72) )
    {
LABEL_13:
      v12 = *(_QWORD *)(v5 + 8);
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
      v13 = *(_QWORD *)(v5 + 16);
      if ( v13 )
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 152));
      v14 = *(_QWORD *)(v5 + 24);
      if ( v14 )
      {
        IppAddPromiscuousReference(v14, *(unsigned __int8 *)(v5 + 50), 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 152LL));
      }
      v15 = *(_QWORD *)(v5 + 32);
      if ( v15 )
      {
        IppAddAllMulticastReference(v15, *(unsigned __int8 *)(v5 + 51), 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 32) + 152LL));
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeLowerIrql(v7);
      a1[2] = v5;
      return 0LL;
    }
    v18 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v5 + 66), 0x676E7049u);
    *(_QWORD *)(v5 + 72) = v18;
    if ( v18 )
    {
      memmove(v18, *(const void **)(v3 + 72), *(unsigned __int16 *)(v5 + 66));
      *((_BYTE *)a1 + 24) = 1;
      goto LABEL_13;
    }
    v19 = *(void **)(v5 + 56);
    if ( v19 )
      ExFreePoolWithTag(v19, 0);
    goto LABEL_39;
  }
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"session state hop by hop options (IPNG)");
LABEL_39:
  if ( *(_QWORD *)v5 )
    ExFreePoolWithTag(*(PVOID *)v5, 0);
LABEL_26:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
  KeLowerIrql(v7);
  FsbFree(v5);
  return 3221225626LL;
}
