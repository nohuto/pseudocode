/*
 * XREFs of IpNlpSuspectPathReachability @ 0x1C0067CD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0069C80 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppValidatePathUnderLock @ 0x1C008747C (IppValidatePathUnderLock.c)
 *     IppSetAllRouteState @ 0x1C01506CC (IppSetAllRouteState.c)
 *     IppUpdateRouteDgdState @ 0x1C0150DA0 (IppUpdateRouteDgdState.c)
 */

void __fastcall IpNlpSuspectPathReachability(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  int v7; // edx
  _DWORD *v8; // rcx
  __int64 v9; // rsi
  unsigned __int8 v10; // al
  unsigned __int8 v11; // cl
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int v15; // ebp
  int v16; // ecx
  unsigned int v17; // r10d
  int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int LockArray_high; // ebx
  int v22; // r9d
  int v23; // r8d
  _BYTE v24[8]; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  __int64 v26; // [rsp+80h] [rbp+8h] BYREF
  __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  v4 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  v5 = *(_QWORD *)(v4 + 40);
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_BYTE *)(v5 + 17636) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
    v7 = 0;
    if ( *(int *)(v4 + 776) >= 0 )
    {
      v8 = (_DWORD *)(v4 + 832);
      do
      {
        while ( *v8 )
          ;
        ++v7;
        v8 += 16;
      }
      while ( v7 <= *(_DWORD *)(v4 + 776) );
    }
    *(_DWORD *)(a1 + 32) = v6 - 1;
    if ( a2 != *(_QWORD *)(a1 + 224) )
      goto LABEL_9;
    v9 = *(_QWORD *)(a1 + 216);
    if ( !v9 || !*(_QWORD *)(v9 + 144) || (*(_BYTE *)(v9 + 28) & 1) != 0 )
      goto LABEL_9;
    if ( *(_BYTE *)(v9 + 140) )
    {
      *(_QWORD *)(v9 + 128) = 0LL;
      *(_BYTE *)(v9 + 140) = 0;
    }
    if ( !*(_DWORD *)(v9 + 116) && *(_DWORD *)(a1 + 208) < *(_DWORD *)(v9 + 120) )
      *(_WORD *)(a1 + 128) = 1;
    if ( !*(_BYTE *)(a1 + 128) )
      goto LABEL_9;
    if ( !*(_DWORD *)(a1 + 208) )
      ++*(_DWORD *)(v9 + 124);
    v10 = *(_BYTE *)(a1 + 129) + 1;
    *(_BYTE *)(a1 + 129) = v10;
    v11 = *(_BYTE *)(v5 + 17637);
    if ( v11 > 1u && *(_DWORD *)(v9 + 116) != 2 )
    {
      if ( v10 < v11 )
      {
        *(_DWORD *)(a1 + 208) = v6;
        goto LABEL_9;
      }
      if ( (unsigned int)(v6 - *(_DWORD *)(a1 + 208)) > *(_DWORD *)(v5 + 17648) )
      {
        *(_DWORD *)(a1 + 208) = v6;
        *(_BYTE *)(a1 + 129) = 1;
        goto LABEL_9;
      }
    }
    *(_DWORD *)(a1 + 208) = v6;
    *(_BYTE *)(a1 + 128) = 0;
    ++*(_DWORD *)(v9 + 132);
    IppFindAlternateRoutesForPathAtDpc(a1, &v26, &v27, v24);
    v13 = v26;
    if ( !v26 )
    {
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    if ( v26 == v9 )
    {
LABEL_46:
      IppDereferenceRoute(v13);
      goto LABEL_9;
    }
    v14 = *(_DWORD *)(v9 + 116);
    if ( v14 == 2 )
    {
      v15 = 6;
    }
    else
    {
      if ( v14 )
        goto LABEL_49;
      v16 = *(_DWORD *)(v9 + 128);
      v17 = v16 + *(_DWORD *)(v9 + 124);
      v18 = v16 + *(_DWORD *)(v9 + 132);
      LODWORD(v19) = 0;
      if ( v17 < 0x2710 )
      {
        do
          v19 = (unsigned int)(v19 + 1);
        while ( v17 < *((_DWORD *)&IpDGDThreshold + 2 * v19) );
      }
      v20 = 100 * v18;
      v12 = 100 * v18 % v17;
      if ( v20 / v17 < *((unsigned __int8 *)&IpDGDThreshold + 8 * (unsigned int)v19 + 4) )
      {
LABEL_49:
        if ( !v27 || v27 == v9 || *(_DWORD *)(v27 + 116) )
          goto LABEL_46;
        *(_BYTE *)(v9 + 28) |= 0x40u;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        IppValidatePathUnderLock(a1, v12);
        *(_BYTE *)(v9 + 28) &= ~0x40u;
        if ( *(_QWORD *)(a1 + 216) != v9 )
          *(_BYTE *)(a1 + 40) &= ~0x40u;
        goto LABEL_45;
      }
      v15 = 4;
    }
    if ( *(_DWORD *)(v26 + 116) )
    {
      IppSetAllRouteState(v9, v12, 0LL, 2LL);
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 192), LockArray_high);
      LOBYTE(v22) = 1;
      LOBYTE(v23) = 1;
      IppUpdateRouteDgdState(v9, 1, v23, v22, v15);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v4 + 200)) + 1LL) << 6)
                                                      + v4
                                                      + 192));
    }
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v9 + 48) + 20LL));
LABEL_45:
    v13 = v26;
    goto LABEL_46;
  }
}
