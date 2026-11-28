/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C0062300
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

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r14d
  unsigned int v3; // r12d
  volatile signed __int32 v4; // r15d
  int v6; // edx
  int v7; // eax
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // si
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rdi
  KIRQL v14; // bl
  unsigned int v15; // r11d
  _QWORD **v16; // rcx
  _QWORD *j; // r8
  volatile signed __int32 v18; // r9d
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // r14
  int v24; // esi
  volatile signed __int32 *NextCompartment; // rax
  unsigned int v26; // r10d
  __int64 v27; // r9
  __int64 v28; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v30; // rsi
  _LIST_ENTRY *Flink; // rbx
  __int64 v32; // rdx
  _LIST_ENTRY *v33; // rax
  int Flink_high; // ecx
  _LIST_ENTRY *v35; // r8
  _LIST_ENTRY *v36; // r8
  _LIST_ENTRY *v38; // rsi
  _LIST_ENTRY *v39; // r8
  _LIST_ENTRY *v40; // r15
  __int64 v41; // rdx
  unsigned int v42; // [rsp+38h] [rbp-D0h]
  int v43; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 v44; // [rsp+4Ch] [rbp-BCh]
  unsigned int v45; // [rsp+50h] [rbp-B8h]
  __int64 v46; // [rsp+58h] [rbp-B0h]
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h]
  _QWORD v49[18]; // [rsp+78h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+70h] BYREF
  __int64 v55; // [rsp+190h] [rbp+88h] BYREF
  __int128 v56; // [rsp+198h] [rbp+90h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = 0;
  v42 = 0;
  v4 = 0;
  if ( !v1 )
    return 3221225474LL;
  v6 = v1 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v46 = *(_QWORD *)(a1 + 16);
  v47 = *(_QWORD *)(a1 + 56);
  v48 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  v55 = 0LL;
  v56 = 0uLL;
  v43 = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v55, (char *)&v55 + 4);
  ThreadObjectCompartmentId = HIDWORD(v55);
  if ( !HIDWORD(v55) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F7D88);
  if ( !KeTestSpinLock(&qword_1C01F7D80) )
  {
    _InterlockedDecrement(dword_1C01F7D88);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v51);
    _InterlockedIncrement(dword_1C01F7D88);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
  }
  v10 = (_QWORD **)(qword_1C01F7D78 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01F7D74 - 1)));
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v12 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
      goto LABEL_11;
    }
  }
  v12 = 0LL;
LABEL_11:
  _InterlockedDecrement(dword_1C01F7D88);
  KeLowerIrql(v9);
  if ( v12 )
  {
    v56 = *(_OWORD *)((char *)v12 + 4);
    if ( *((int *)v12 + 8) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
      goto LABEL_15;
    }
LABEL_102:
    KeBugCheck(0x1Cu);
  }
  do
  {
LABEL_15:
    v13 = 0LL;
    if ( HIDWORD(v55) == v4 && (_DWORD)v55 != -1 )
      goto LABEL_71;
    v14 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01F7D88);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v52);
      _InterlockedIncrement(dword_1C01F7D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v15 = 0;
    if ( dword_1C01F7D74 )
    {
      do
      {
        v16 = (_QWORD **)(qword_1C01F7D78 + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = *((_DWORD *)j - 12);
          if ( v18 > v4 )
          {
            if ( HIDWORD(v55) == v18 )
              goto LABEL_91;
            if ( (_DWORD)v55 == -1 )
            {
              v41 = v56 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v56 == *(_QWORD *)((char *)j - 44) )
                v41 = *((_QWORD *)&v56 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v41 || HIDWORD(v55) == 1 )
              {
LABEL_91:
                if ( !v13 || v18 < *v13 )
                {
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v18 == v4 + 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < dword_1C01F7D74 );
LABEL_25:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v14);
    if ( !v13 )
    {
LABEL_71:
      v2 = v42;
      goto LABEL_72;
    }
    v4 = *v13;
    v44 = *v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13 + 96, &LockHandle);
    v19 = 0;
    if ( *((int *)v13 + 194) >= 0 )
    {
      v20 = v13 + 208;
      do
      {
        while ( *v20 )
          ;
        ++v19;
        v20 += 16;
      }
      while ( v19 <= *((_DWORD *)v13 + 194) );
    }
    v2 += *((_DWORD *)v13 + 297);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
    v45 = v2;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    v22 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    if ( !v22 )
    {
LABEL_36:
      v24 = v43;
      goto LABEL_37;
    }
    while ( 1 )
    {
      v23 = v22 - 2;
      if ( *((_DWORD *)v13 + 5) == LODWORD(v22[-1].Linkage.Flink) )
        break;
LABEL_34:
      v22 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v22 )
      {
        v2 = v45;
        v4 = v44;
        goto LABEL_36;
      }
    }
    v26 = v42;
    v24 = v43;
    if ( v42 != v43 )
    {
      v27 = v42;
      v28 = v46 + 48LL * v42;
      Blink = v23->Linkage.Flink->Blink;
      *(_DWORD *)v28 = Blink->Flink->Flink;
      *(_QWORD *)(v28 + 8) = Blink[1].Flink;
      *(_OWORD *)(v28 + 16) = *(_OWORD *)v23->Signature;
      *(_OWORD *)(v28 + 32) = *(_OWORD *)*(_QWORD *)v23->Linkage.Flink[1].Flink;
      if ( v47 )
      {
        v30 = v47 + 112LL * v42;
        memset(v49, 0, 0x88uLL);
        Flink = v23[7].Linkage.Flink;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            v35 = Flink[2].Flink;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v35->Flink
                                              + (unsigned int)(LODWORD(v35[1].Flink)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v35[1].Flink)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)&v35[1].Blink, 2uLL);
          }
          else if ( LODWORD(Flink->Flink) == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
          }
        }
        v49[14] = Flink;
        IppFillPathInformation(v23, 0LL, v49, 0LL);
        *(_DWORD *)v30 = HIDWORD(v23[3].Signature);
        *(_DWORD *)(v30 + 4) = v49[2];
        *(_DWORD *)(v30 + 8) = HIDWORD(v49[3]);
        *(_DWORD *)(v30 + 12) = v49[4];
        v32 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v30 + 16) = 500
                              * (((v32 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v32) >> 1)) >> 8)
                               - LODWORD(v23[6].Linkage.Blink));
        *(_BYTE *)(v30 + 20) = v23[3].Linkage.Flink;
        *(_BYTE *)(v30 + 21) = LOBYTE(v23[1].Signature) >> 7;
        *(_QWORD *)(v30 + 24) = v49[6];
        *(_QWORD *)(v30 + 32) = v49[7];
        *(_BYTE *)(v30 + 40) = BYTE1(v49[5]);
        *(_QWORD *)(v30 + 48) = v49[9];
        *(_QWORD *)(v30 + 56) = v49[10];
        *(_BYTE *)(v30 + 64) = BYTE1(v49[8]);
        *(_QWORD *)(v30 + 72) = v49[11];
        *(_QWORD *)(v30 + 80) = v49[12];
        *(_DWORD *)(v30 + 88) = HIDWORD(v23[1].Linkage.Blink);
        *(_DWORD *)(v30 + 92) = v23[1].Signature;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1701736521 )
            v33 = (_LIST_ENTRY *)((char *)Flink + 136);
          else
            v33 = Flink[1].Flink->Flink;
          *(_LIST_ENTRY *)(v30 + 96) = *v33;
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            if ( LODWORD(Flink[1].Blink) == 3 )
            {
              v38 = Flink->Blink;
              _InterlockedIncrement((volatile signed __int32 *)&v38[9]);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v38[24], &v53);
              while ( LODWORD(v38[24].Blink) )
                ;
              v39 = Flink[2].Flink;
              v40 = Flink->Blink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v39->Flink
                                                + (unsigned int)(LODWORD(v39[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v39[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v39[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
              {
                if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
                {
                  IppDeleteAdaptiveTableEntry(&v40[42]);
                  IppLeaveGroupAtFl(Flink);
                }
                IppAddressTrace(
                  4,
                  (unsigned int)"Removing multicast group",
                  v40->Flink[2].Blink,
                  Flink[1].Flink->Flink,
                  v40->Blink);
                IppCleanupLocalAddress(Flink);
              }
              KeReleaseInStackQueuedSpinLock(&v53);
              if ( SLODWORD(v38[9].Flink) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v38[9], 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v38[8].Blink, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v38);
            }
            else
            {
              v36 = Flink[2].Flink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v36->Flink
                                                + (unsigned int)(LODWORD(v36[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v36[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v36[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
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
              goto LABEL_102;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(Flink);
          }
        }
        v27 = v42;
        v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
        v26 = v42;
      }
      if ( v48 )
      {
        *(_DWORD *)(v48 + 8 * v27 + 4) = v23[6].Linkage.Flink != 0LL;
        *(_DWORD *)(v48 + 8 * v27) = v23[5].Signature != 0;
      }
      v42 = v26 + 1;
      goto LABEL_34;
    }
    v2 = v45;
    v3 = 261;
    v4 = v44;
LABEL_37:
    RtlEndEnumerationHashTable(v21, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      goto LABEL_102;
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v3 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(&Ipv6Global, (unsigned int)v4, &v55);
    if ( !NextCompartment )
      break;
    v2 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v3 &= -(v24 != 0);
LABEL_72:
  *(_DWORD *)(a1 + 88) = v2;
  return v3;
}
