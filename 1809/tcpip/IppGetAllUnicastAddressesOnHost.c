/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C0045640
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppFreeFlatAddressSet @ 0x1C0193D54 (IppFreeFlatAddressSet.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  __int64 v5; // r12
  _QWORD *v6; // r13
  volatile signed __int32 **v7; // r15
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r14
  KIRQL v10; // si
  volatile signed __int32 *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  SIZE_T v14; // r15
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rax
  PRTL_AVL_TABLE *v17; // r14
  PRTL_AVL_TABLE *v18; // rcx
  PRTL_AVL_TABLE *v19; // rax
  PRTL_AVL_TABLE *v20; // r8
  PRTL_AVL_TABLE v21; // r9
  volatile signed __int32 *v22; // r15
  char *v24; // rax
  char *v25; // r15
  KIRQL NewIrql; // [rsp+40h] [rbp-99h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-99h]
  int v28; // [rsp+44h] [rbp-95h]
  unsigned int Size; // [rsp+48h] [rbp-91h]
  __int64 AllocateRoutine_low; // [rsp+58h] [rbp-81h]
  __int64 Buf2; // [rsp+60h] [rbp-79h] BYREF
  __int64 v33; // [rsp+68h] [rbp-71h]
  _DWORD *v34; // [rsp+70h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+90h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+A8h] [rbp-31h] BYREF
  ULONG RestartKey[8]; // [rsp+C0h] [rbp-19h] BYREF

  v4 = 0;
  v34 = a4;
  v5 = a2;
  v33 = a1;
  if ( !a2 )
    v5 = a1;
  v28 = 0;
  v6 = a3;
  a3[1] = a3;
  *a3 = a3;
  while ( 2 )
  {
    v7 = (volatile signed __int32 **)(v5 + 160);
    v8 = 0LL;
    v9 = v5 + 144;
    v10 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 144), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v11 = *v7;
    if ( *v7 != (volatile signed __int32 *)v7 )
    {
      v8 = v11 - 42;
      _InterlockedIncrement(v11 - 6);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
    KeLowerIrql(v10);
    while ( v8 )
    {
      v12 = 0LL;
      memset(RestartKey, 0, sizeof(RestartKey));
      Buf2 = *((_QWORD *)v8 + 2);
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement(v8 + 98);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v8 + 48) )
      {
        _InterlockedDecrement(v8 + 98);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 48, &v36);
        _InterlockedIncrement(v8 + 98);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
      }
      v13 = *((unsigned int *)v8 + 148);
      if ( (_DWORD)v13 )
      {
        v14 = 8 * v13 + 24;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x73617049u);
        v12 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v14);
          v16 = (_QWORD *)v6[1];
          if ( (_QWORD *)*v16 != v6 )
            __fastfail(3u);
          *v12 = v6;
          v17 = (PRTL_AVL_TABLE *)(v8 + 150);
          v12[1] = v16;
          *v16 = v12;
          v6[1] = v12;
          while ( 1 )
          {
            if ( *((_QWORD *)v8 + 76) )
            {
              v18 = *(PRTL_AVL_TABLE **)&RestartKey[2];
              if ( !*(_QWORD *)&RestartKey[2] )
                v18 = (PRTL_AVL_TABLE *)*v17;
              if ( v18 == v17 )
                *(_QWORD *)&RestartKey[2] = 0LL;
              else
                *(_QWORD *)&RestartKey[2] = *v18;
              v19 = 0LL;
              if ( v18 != v17 )
                v19 = v18;
            }
            else
            {
              Size = (unsigned int)(*v17)->FreeRoutine;
              AllocateRoutine_low = LODWORD((*v17)->AllocateRoutine);
              v24 = (char *)RtlEnumerateGenericTableLikeADirectory(
                              *v17,
                              0LL,
                              0LL,
                              1u,
                              (PVOID *)&RestartKey[2],
                              RestartKey,
                              (char *)&RestartKey[4] - AllocateRoutine_low);
              v25 = v24;
              if ( !v24 )
              {
LABEL_33:
                v9 = v5 + 144;
                v28 += *((_DWORD *)v12 + 4);
                goto LABEL_34;
              }
              memmove(&RestartKey[4], &v24[AllocateRoutine_low], Size);
              v19 = (PRTL_AVL_TABLE *)(v25 - 32);
            }
            if ( !v19 )
              goto LABEL_33;
            v20 = v19 - 9;
            if ( *((int *)v19 + 8) >= 3 && ((_BYTE)v20[7] & 1) == 0 )
            {
              v21 = v20[4];
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v21->BalancedRoot.Parent
                                                + (unsigned int)(LODWORD(v21->BalancedRoot.RightChild)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v21->BalancedRoot.RightChild)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)&v21->BalancedRoot.Balance, 2uLL);
              v12[(unsigned int)(*((_DWORD *)v12 + 4))++ + 3] = v20;
            }
          }
        }
        v4 = -1073741670;
        _InterlockedDecrement(v8 + 98);
        KeLowerIrql(NewIrql);
        IppDereferenceInterface((PVOID)v8);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        IppFreeFlatAddressSet(v6);
        return v4;
      }
LABEL_34:
      _InterlockedAdd(v8 + 98, 0xFFFFFFFF);
      KeLowerIrql(NewIrql);
      if ( *((int *)v8 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v8 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v8 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
      v8 = 0LL;
      NewIrqla = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v37);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
      }
      v22 = *(volatile signed __int32 **)(v5 + 160);
      if ( v22 != (volatile signed __int32 *)(v5 + 160) )
      {
        while ( memcmp((const void *)(v22 - 38), &Buf2, 8uLL) <= 0 )
        {
          v22 = *(volatile signed __int32 **)v22;
          if ( v22 == (volatile signed __int32 *)(v5 + 160) )
            goto LABEL_10;
        }
        v8 = v22 - 42;
        _InterlockedIncrement(v22 - 6);
LABEL_10:
        v6 = a3;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
      KeLowerIrql(NewIrqla);
      if ( v12 )
        qsort(v12 + 3, *((unsigned int *)v12 + 4), 8uLL, QSortLocalAddrCompProc);
    }
    if ( v5 != v33 )
    {
      v5 = v33;
      continue;
    }
    break;
  }
  *v34 = v28;
  return v4;
}
