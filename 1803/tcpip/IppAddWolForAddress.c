/*
 * XREFs of IppAddWolForAddress @ 0x1C0159B6C
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C014AF00 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x1C015CAEC (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppClearWolContext @ 0x1C0159E64 (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C015B250 (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C015B3E4 (IppFindWolContext.c)
 *     IppSetWolContext @ 0x1C015C1FC (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C015C5E0 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C015C6E8 (IppTraceWolContext.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v4; // r15
  int v7; // ebp
  _QWORD *v9; // rdi
  _DWORD *v10; // r14
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned int i; // r14d
  __int64 v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  PVOID v19; // rcx
  _QWORD *v20; // rax
  PVOID *v21; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( (dword_1C01E9F18 & 0x10) != 0 )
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
      v9 = P;
      v10 = (char *)P + 16;
      if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
        IppClearWolContext(v4, P);
      if ( IppWolDebugEnabled )
      {
        v9[*((unsigned int *)v9 + 17) + 10] = a1;
        CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
        while ( *(_DWORD *)(v4 + 392) )
          ;
        if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
          *(_BYTE *)(a1 + 201) |= 1u;
        else
          *(_WORD *)(a1 + 200) = 0;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v9 = P;
      }
      v11 = (_QWORD *)((char *)&v9[2 * (unsigned int)(*((_DWORD *)v9 + 17))++ + 4] + 4);
      *v11 = 0LL;
      v11[1] = 0LL;
      memmove(
        v11,
        **(const void ***)(a1 + 16),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL));
      if ( (dword_1C01E9F18 & 0x10) != 0 )
        IppTraceWolContext(v4, v9, 5LL, (unsigned int)v7);
      if ( !*v10 || (*((_BYTE *)v9 + 76) & 1) == 0 )
      {
        LOBYTE(v13) = a3;
        LOBYTE(v12) = a2;
        v14 = IppSetWolContext(a1, v9, v12, v13);
        v7 = v14;
        if ( IppWolDebugEnabled )
        {
          if ( v14 < 0 )
          {
            for ( i = 0; i < *((_DWORD *)v9 + 17); v9[v16 + 10] = 0LL )
            {
              v16 = i;
              IppDereferenceLocalAddress(v9[i++ + 10]);
            }
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
        while ( *(_DWORD *)(v4 + 392) )
          ;
        if ( v7 < 0 )
        {
          v19 = P;
          v20 = *(_QWORD **)P;
          if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v21 = (PVOID *)*((_QWORD *)P + 1), *v21 != P) )
            __fastfail(3u);
          *v21 = v20;
          v20[1] = v21;
          ExFreePoolWithTag(v19, 0);
        }
        else
        {
          v17 = P;
          if ( (_QWORD *)*v17 == v17 )
          {
            v18 = *(_QWORD **)(v4 + 888);
            if ( *v18 != v4 + 880 )
              __fastfail(3u);
            *(_QWORD *)P = v4 + 880;
            v17[1] = v18;
            *v18 = v17;
            *(_QWORD *)(v4 + 888) = v17;
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  if ( (dword_1C01E9F18 & 0x10) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
