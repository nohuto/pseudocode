/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0062A10
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathInformation @ 0x1C00637E0 (IppFillPathInformation.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C009A6F4 (IppGetNextCompartment.c)
 *     IppLeaveGroupAtFl @ 0x1C009EED8 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v1; // eax
  volatile signed __int32 *v2; // r12
  unsigned int v3; // r14d
  __int64 v4; // r13
  int v5; // r15d
  int ThreadObjectCompartmentId; // edi
  KIRQL v7; // si
  _QWORD **v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  KIRQL v11; // bl
  int v12; // edi
  unsigned int v13; // edx
  _QWORD **v14; // rcx
  _QWORD *v15; // r10
  volatile signed __int32 v16; // r8d
  int v17; // edx
  _DWORD *v18; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v19; // rbx
  unsigned int v20; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rsi
  __int64 v23; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v25; // rdi
  _LIST_ENTRY *Flink; // rbx
  __int64 v27; // rdx
  _LIST_ENTRY *v28; // rax
  int Flink_high; // ecx
  _LIST_ENTRY *v30; // r8
  _LIST_ENTRY *v31; // r8
  _LIST_ENTRY *v32; // r13
  _LIST_ENTRY *v33; // r8
  _LIST_ENTRY *v34; // rdi
  unsigned int v35; // r12d
  __int64 result; // rax
  volatile unsigned __int32 v37; // ebx
  volatile unsigned __int32 *NextCompartment; // rax
  __int64 v39; // rdi
  unsigned int v40; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 v41; // [rsp+3Ch] [rbp-CCh]
  int v42; // [rsp+40h] [rbp-C8h]
  int v43; // [rsp+48h] [rbp-C0h]
  __int64 v44; // [rsp+50h] [rbp-B8h]
  __int64 v45; // [rsp+58h] [rbp-B0h]
  __int64 v46; // [rsp+60h] [rbp-A8h]
  _QWORD v48[18]; // [rsp+78h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+70h] BYREF
  __int64 v54; // [rsp+190h] [rbp+88h] BYREF
  __int128 v55; // [rsp+198h] [rbp+90h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = 0;
  v40 = 0;
  v42 = 0;
  v41 = 0;
  if ( v1 != 1 )
  {
    if ( !v1 || v1 == 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  v45 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 56);
  v46 = *(_QWORD *)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 88);
  v54 = 0LL;
  v55 = 0uLL;
  v44 = v4;
  v43 = v5;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v54, (char *)&v54 + 4);
  ThreadObjectCompartmentId = HIDWORD(v54);
  if ( !HIDWORD(v54) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01FD858);
  if ( !KeTestSpinLock(&qword_1C01FD850) )
  {
    _InterlockedDecrement(&dword_1C01FD858);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v50);
    _InterlockedIncrement(&dword_1C01FD858);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
  }
  v8 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
  v9 = *v8;
  if ( *v8 == v8 )
  {
LABEL_88:
    v10 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v10 = v9 - 6;
      if ( *((_DWORD *)v9 - 12) == ThreadObjectCompartmentId )
        break;
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
        goto LABEL_88;
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
  }
  _InterlockedDecrement(&dword_1C01FD858);
  KeLowerIrql(v7);
  if ( v10 )
  {
    v55 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      goto LABEL_107;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  while ( 2 )
  {
    if ( HIDWORD(v54) == v41 && (_DWORD)v54 != -1 )
      goto LABEL_75;
    v11 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01FD858);
    if ( !KeTestSpinLock(&qword_1C01FD850) )
    {
      _InterlockedDecrement(&dword_1C01FD858);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v51);
      _InterlockedIncrement(&dword_1C01FD858);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
    }
    v12 = 0;
    v13 = 0;
    if ( dword_1C01FD844 )
    {
      while ( 1 )
      {
        v14 = (_QWORD **)(qword_1C01FD848 + 16LL * v13);
        v15 = *v14;
        if ( *v14 != v14 )
          break;
LABEL_72:
        if ( ++v13 >= dword_1C01FD844 )
          goto LABEL_22;
      }
      while ( 1 )
      {
        v16 = *((_DWORD *)v15 - 12);
        if ( v16 > v41 )
        {
          if ( HIDWORD(v54) == v16 )
            goto LABEL_110;
          if ( (_DWORD)v54 == -1 )
          {
            v39 = v55 - *(_QWORD *)((char *)v15 - 44);
            if ( (_QWORD)v55 == *(_QWORD *)((char *)v15 - 44) )
              v39 = *((_QWORD *)&v55 + 1) - *(_QWORD *)((char *)v15 - 36);
            if ( !v39 || HIDWORD(v54) == 1 )
            {
LABEL_110:
              if ( !v2 || v16 < *v2 )
              {
                v2 = (volatile signed __int32 *)(v15 - 6);
                if ( v16 == v41 + 1 )
                  break;
              }
            }
          }
        }
        v15 = (_QWORD *)*v15;
        if ( v15 == v14 )
          goto LABEL_72;
      }
LABEL_22:
      if ( v2 )
        _InterlockedIncrement(v2 + 8);
      v12 = 0;
    }
    _InterlockedDecrement(&dword_1C01FD858);
    KeLowerIrql(v11);
    if ( !v2 )
    {
LABEL_75:
      v35 = 0;
      v20 = v3;
      goto LABEL_76;
    }
    v41 = *v2;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 96, &LockHandle);
    v17 = 0;
    if ( *((int *)v2 + 194) >= 0 )
    {
      v18 = v2 + 208;
      do
      {
        while ( *v18 )
          ;
        ++v17;
        v18 += 16;
      }
      while ( v17 <= *((_DWORD *)v2 + 194) );
    }
    v19 = (_RTL_DYNAMIC_HASH_TABLE *)(v2 + 292);
    v20 = *((_DWORD *)v2 + 297) + v40;
    v40 = v20;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 292), &Enumerator);
    v21 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 292), &Enumerator);
    if ( !v21 )
      goto LABEL_53;
    while ( 1 )
    {
      v22 = v21 - 2;
      if ( *((_DWORD *)v2 + 5) != LODWORD(v21[-1].Linkage.Flink) )
        goto LABEL_51;
      if ( v3 == v5 )
        break;
      v23 = v45 + 24LL * v3;
      Blink = v22->Linkage.Flink->Blink;
      *(_DWORD *)v23 = Blink->Flink->Flink;
      *(_QWORD *)(v23 + 8) = Blink[1].Flink;
      *(_DWORD *)(v23 + 16) = *(_DWORD *)v22->Signature;
      *(_DWORD *)(v23 + 20) = v22->Linkage.Flink[1].Flink->Flink->Flink;
      if ( v4 )
      {
        v25 = v4 + 104LL * v3;
        memset(v48, 0, 0x88uLL);
        Flink = v22[7].Linkage.Flink;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            v30 = Flink[2].Flink;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v30->Flink
                                              + (unsigned int)(LODWORD(v30[1].Flink)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v30[1].Flink)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)&v30[1].Blink, 2uLL);
          }
          else if ( LODWORD(Flink->Flink) == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
          }
        }
        v48[14] = Flink;
        IppFillPathInformation(v22, 0LL, v48, 0LL);
        *(_DWORD *)v25 = HIDWORD(v22[3].Signature);
        *(_DWORD *)(v25 + 4) = v48[2];
        *(_DWORD *)(v25 + 8) = HIDWORD(v48[3]);
        *(_DWORD *)(v25 + 12) = v48[4];
        v27 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v25 + 16) = 500
                              * (((v27 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v27) >> 1)) >> 8)
                               - LODWORD(v22[6].Linkage.Blink));
        *(_BYTE *)(v25 + 20) = v22[3].Linkage.Flink;
        *(_BYTE *)(v25 + 21) = LOBYTE(v22[1].Signature) >> 7;
        *(_QWORD *)(v25 + 24) = v48[6];
        *(_QWORD *)(v25 + 32) = v48[7];
        *(_BYTE *)(v25 + 40) = BYTE1(v48[5]);
        *(_QWORD *)(v25 + 48) = v48[9];
        *(_QWORD *)(v25 + 56) = v48[10];
        *(_BYTE *)(v25 + 64) = BYTE1(v48[8]);
        *(_QWORD *)(v25 + 72) = v48[11];
        *(_QWORD *)(v25 + 80) = v48[12];
        *(_DWORD *)(v25 + 88) = HIDWORD(v22[1].Linkage.Blink);
        *(_DWORD *)(v25 + 92) = v22[1].Signature;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1701736521 )
            v28 = (_LIST_ENTRY *)((char *)Flink + 136);
          else
            v28 = Flink[1].Flink->Flink;
          *(_DWORD *)(v25 + 96) = v28->Flink;
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            if ( LODWORD(Flink[1].Blink) == 3 )
            {
              v32 = Flink->Blink;
              _InterlockedIncrement((volatile signed __int32 *)&v32[9]);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v32[24], &v52);
              while ( LODWORD(v32[24].Blink) )
                ;
              v33 = Flink[2].Flink;
              v34 = Flink->Blink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v33->Flink
                                                + (unsigned int)(LODWORD(v33[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v33[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v33[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
              {
                if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
                {
                  IppDeleteAdaptiveTableEntry(&v34[42]);
                  IppLeaveGroupAtFl(Flink);
                }
                IppAddressTrace(
                  4,
                  (unsigned int)"Removing multicast group",
                  v34->Flink[2].Blink,
                  Flink[1].Flink->Flink,
                  v34->Blink);
                IppCleanupLocalAddress(Flink);
              }
              KeReleaseInStackQueuedSpinLock(&v52);
              if ( SLODWORD(v32[9].Flink) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v32[9], 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v32[8].Blink, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v32);
              v4 = v44;
            }
            else
            {
              v31 = Flink[2].Flink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v31->Flink
                                                + (unsigned int)(LODWORD(v31[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v31[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v31[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(Flink);
              }
            }
          }
          else if ( LODWORD(Flink->Flink) == 1701736521 )
          {
            Flink_high = HIDWORD(Flink->Flink);
            if ( Flink_high == 2 )
            {
              Flink_high = 2;
              if ( (BYTE5(Flink[4].Flink) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)&Flink->Blink[19].Flink + 1);
                _InterlockedIncrement((volatile signed __int32 *)&Flink->Blink[21].Flink[3].Blink);
                Flink_high = HIDWORD(Flink->Flink);
              }
            }
            if ( Flink_high <= 0 )
              goto LABEL_107;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(Flink);
          }
        }
        v19 = (_RTL_DYNAMIC_HASH_TABLE *)(v2 + 292);
        v12 = 0;
      }
      if ( v46 )
      {
        *(_DWORD *)(v46 + 8LL * v3 + 4) = v22[6].Linkage.Flink != 0LL;
        *(_DWORD *)(v46 + 8LL * v3) = v22[5].Signature != 0;
      }
      v5 = v43;
      ++v3;
LABEL_51:
      v21 = RtlEnumerateEntryHashTable(v19, &Enumerator);
      if ( !v21 )
        goto LABEL_52;
    }
    v42 = 261;
LABEL_52:
    v20 = v40;
LABEL_53:
    RtlEndEnumerationHashTable(v19, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v2 + 8) <= 0 )
LABEL_107:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v2 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v2 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v2);
    if ( !v42 )
    {
      v2 = 0LL;
      continue;
    }
    break;
  }
  v37 = v41;
  while ( 1 )
  {
    NextCompartment = (volatile unsigned __int32 *)IppGetNextCompartment(&Ipv4Global, v37, &v54);
    if ( !NextCompartment )
      break;
    v20 += *((_DWORD *)NextCompartment + 297);
    v37 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  if ( v5 )
    v12 = 261;
  v35 = v12;
LABEL_76:
  result = v35;
  *(_DWORD *)(a1 + 88) = v20;
  return result;
}
