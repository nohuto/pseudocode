/*
 * XREFs of IppAddWolForAddress @ 0x1C00D7890
 * Callers:
 *     IppUpdateWolForAddress @ 0x1C00D75EC (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x1C00D76D0 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppSetWolContext @ 0x1C00D7A38 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C00D7BBC (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C00D7D14 (IppFindWolContext.c)
 *     IppClearWolContext @ 0x1C00D7DC4 (IppClearWolContext.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     IppTraceWolAddress @ 0x1C0185B30 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0185C38 (IppTraceWolContext.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v4; // r15
  int v7; // ebp
  _QWORD *v8; // rdi
  _DWORD *v9; // r14
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  unsigned int i; // r14d
  __int64 v17; // rbx
  PVOID v18; // rcx
  _QWORD *v19; // rax
  PVOID *v20; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( (byte_1C0206F38 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, 259LL);
  P = (PVOID)IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
  }
  else
  {
    v7 = IppFindOrCreateWolContext(a1, &P);
    if ( v7 >= 0 )
    {
      v8 = P;
      v9 = (char *)P + 16;
      if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
        IppClearWolContext(v4, P);
      if ( IppWolDebugEnabled )
      {
        v8[*((unsigned int *)v8 + 17) + 10] = a1;
        CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
        while ( *(_DWORD *)(v4 + 392) )
          ;
        if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
          *(_BYTE *)(a1 + 209) |= 1u;
        else
          *(_WORD *)(a1 + 208) = 0;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v8 = P;
      }
      v10 = (_QWORD *)((char *)&v8[2 * (unsigned int)(*((_DWORD *)v8 + 17))++ + 4] + 4);
      *v10 = 0LL;
      v10[1] = 0LL;
      memmove(
        v10,
        **(const void ***)(a1 + 16),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL));
      if ( (byte_1C0206F38 & 8) != 0 )
        IppTraceWolContext(v4, v8, 5LL, (unsigned int)v7);
      if ( !*v9 || (*((_BYTE *)v8 + 76) & 1) == 0 )
      {
        LOBYTE(v12) = a3;
        LOBYTE(v11) = a2;
        v7 = IppSetWolContext(a1, v8, v11, v12);
        if ( IppWolDebugEnabled )
        {
          if ( v7 < 0 )
          {
            for ( i = 0; i < *((_DWORD *)v8 + 17); v8[v17 + 10] = 0LL )
            {
              v17 = i;
              IppDereferenceLocalAddress(v8[i++ + 10]);
            }
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
        while ( *(_DWORD *)(v4 + 392) )
          ;
        if ( v7 < 0 )
        {
          v18 = P;
          v19 = *(_QWORD **)P;
          if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
          {
            v20 = (PVOID *)*((_QWORD *)P + 1);
            if ( *v20 == P )
            {
              *v20 = v19;
              v19[1] = v20;
              ExFreePoolWithTag(v18, 0);
              goto LABEL_17;
            }
          }
        }
        else
        {
          v13 = P;
          if ( (_QWORD *)*v13 != v13 )
          {
LABEL_17:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_18;
          }
          v14 = *(_QWORD **)(v4 + 888);
          if ( *v14 == v4 + 880 )
          {
            *(_QWORD *)P = v4 + 880;
            v13[1] = v14;
            *v14 = v13;
            *(_QWORD *)(v4 + 888) = v13;
            goto LABEL_17;
          }
        }
        __fastfail(3u);
      }
    }
  }
LABEL_18:
  if ( (byte_1C0206F38 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
