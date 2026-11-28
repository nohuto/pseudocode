/*
 * XREFs of IppRemoveWolForAddress @ 0x1C00BFCB0
 * Callers:
 *     IppUpdateWolForAddress @ 0x1C00BFC70 (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x1C00BFD60 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppSetWolContext @ 0x1C00C00E0 (IppSetWolContext.c)
 *     IppFindWolContext @ 0x1C00C03C4 (IppFindWolContext.c)
 *     IppClearWolContext @ 0x1C00C052C (IppClearWolContext.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     IppTraceWolAddress @ 0x1C0187210 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0187318 (IppTraceWolContext.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // r15
  unsigned int v3; // ebp
  unsigned __int16 v6; // r14
  __int64 WolContext; // rax
  __int64 v8; // rbx
  char v10; // al
  unsigned int v11; // r13d
  __int64 v12; // rsi
  size_t v13; // rdx
  const void *v14; // rcx
  __int128 *v15; // r14
  bool v16; // zf
  unsigned int v17; // eax
  unsigned int v18; // edx
  __int128 *v19; // r8
  __int128 v20; // xmm0
  __int64 i; // rsi
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  const void *v26; // [rsp+80h] [rbp+8h]
  size_t v27; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1C020ACB8 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
    while ( *(_DWORD *)(v2 + 392) )
      ;
    *(_BYTE *)(a1 + 200) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v8 = WolContext;
  if ( !WolContext )
  {
    v3 = -1073741275;
    if ( !IppWolDebugEnabled )
      goto LABEL_6;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
    while ( *(_DWORD *)(v2 + 392) )
      ;
    *(_BYTE *)(a1 + 200) |= 0x80u;
    goto LABEL_49;
  }
  v10 = *(_BYTE *)(WolContext + 76);
  if ( a2 )
  {
    v10 |= 2u;
    *(_BYTE *)(v8 + 76) = v10;
  }
  if ( (v10 & 1) == 0 || *(_DWORD *)(v8 + 68) == 1 )
    IppClearWolContext(v2, v8);
  v11 = *(_DWORD *)(v8 + 68);
  v12 = 0LL;
  if ( v11 )
  {
    v13 = v6;
    v27 = v6;
    v14 = **(const void ***)(a1 + 16);
    v26 = v14;
    while ( 1 )
    {
      v15 = (__int128 *)(16LL * (unsigned int)v12 + v8 + 36);
      if ( !memcmp(v15, v14, v13) )
        break;
      v14 = v26;
      v12 = (unsigned int)(v12 + 1);
      v13 = v27;
      if ( (unsigned int)v12 >= v11 )
        goto LABEL_34;
    }
    v16 = IppWolDebugEnabled == 0;
    v17 = v11 - 1;
    *(_DWORD *)(v8 + 68) = v11 - 1;
    if ( !v16 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(v8 + 8 * v12 + 80));
      *(_QWORD *)(v8 + 8 * v12 + 80) = 0LL;
      v17 = *(_DWORD *)(v8 + 68);
    }
    v18 = v12;
    if ( (unsigned int)v12 < v17 )
    {
      v19 = v15 + 1;
      do
      {
        v20 = *v19++;
        *v15++ = v20;
        if ( IppWolDebugEnabled )
        {
          *(_QWORD *)(v8 + 8 * v12 + 80) = *(_QWORD *)(v8 + 8LL * (unsigned int)(v12 + 1) + 80);
          *(_QWORD *)(v8 + 8LL * (unsigned int)(v12 + 1) + 80) = 0LL;
        }
        ++v18;
      }
      while ( v18 < *(_DWORD *)(v8 + 68) );
    }
    *(_QWORD *)v15 = 0LL;
    *((_QWORD *)v15 + 1) = 0LL;
    if ( (byte_1C020ACB8 & 8) != 0 )
      IppTraceWolContext(
        v2,
        v8,
        6LL,
        0LL,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
  }
LABEL_34:
  if ( !*(_DWORD *)(v8 + 68)
    || (*(_BYTE *)(v8 + 76) & 1) == 0 && (v3 = IppSetWolContext(a1, v8, 0LL, 0LL), (v3 & 0x80000000) != 0) )
  {
    if ( (byte_1C020ACB8 & 8) != 0 )
      IppTraceWolContext(
        v2,
        v8,
        1LL,
        v3,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    if ( IppWolDebugEnabled )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v8 + 68); i = (unsigned int)(i + 1) )
      {
        v22 = *(_QWORD *)(v8 + 8 * i + 80);
        if ( v22 )
        {
          IppDereferenceLocalAddress(v22);
          *(_QWORD *)(v8 + 8 * i + 80) = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
    while ( *(_DWORD *)(v2 + 392) )
      ;
    v23 = *(_QWORD *)v8;
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v24 = *(_QWORD **)(v8 + 8), *v24 != v8) )
      __fastfail(3u);
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    ExFreePoolWithTag((PVOID)v8, 0);
LABEL_49:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_6:
  if ( (byte_1C020ACB8 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, v3);
  return v3;
}
