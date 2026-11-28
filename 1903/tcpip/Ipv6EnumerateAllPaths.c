/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C0074850
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0041CB8 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C0075BA0 (IppFillPathInformation.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // r13d
  int v4; // r12d
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // r14
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rdi
  KIRQL v14; // bl
  unsigned int v15; // r11d
  _QWORD **v16; // rcx
  _QWORD *j; // r8
  signed __int32 v18; // r9d
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rsi
  volatile signed __int32 *NextCompartment; // rax
  unsigned int v25; // r9d
  __int64 v26; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v28; // r14
  _LIST_ENTRY *Flink; // rbx
  __int64 v30; // rdx
  _LIST_ENTRY *v31; // rax
  int Flink_high; // ecx
  _LIST_ENTRY *v33; // r8
  _LIST_ENTRY *v34; // r8
  __int64 v36; // rdx
  unsigned int v37; // [rsp+28h] [rbp-E0h]
  int v38; // [rsp+2Ch] [rbp-DCh]
  volatile signed __int32 v39; // [rsp+30h] [rbp-D8h]
  unsigned int v40; // [rsp+34h] [rbp-D4h]
  __int64 v41; // [rsp+40h] [rbp-C8h]
  __int64 v42; // [rsp+48h] [rbp-C0h]
  __int64 v43; // [rsp+50h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+58h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+70h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v48[18]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v49; // [rsp+158h] [rbp+50h] BYREF
  __int128 v50; // [rsp+160h] [rbp+58h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  __int64 v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]

  v1 = 0;
  v37 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  v4 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v5 = *(_DWORD *)(a1 + 32);
  if ( !v5 )
    return 3221225474LL;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v41 = *(_QWORD *)(a1 + 16);
  v42 = *(_QWORD *)(a1 + 56);
  v43 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  v49 = 0LL;
  v50 = 0uLL;
  v38 = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v49, (char *)&v49 + 4);
  ThreadObjectCompartmentId = HIDWORD(v49);
  if ( !HIDWORD(v49) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  memset(&v44, 0, sizeof(v44));
  _InterlockedIncrement(&dword_1C01FC550);
  if ( !KeTestSpinLock(&qword_1C01FC548) )
  {
    _InterlockedDecrement(&dword_1C01FC550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v44);
    _InterlockedIncrement(&dword_1C01FC550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
  }
  v10 = (_QWORD **)(qword_1C01FC540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FC53C - 1)));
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
  _InterlockedDecrement(&dword_1C01FC550);
  KeLowerIrql(v9);
  if ( !v12 )
    goto LABEL_15;
  v50 = *(_OWORD *)((char *)v12 + 4);
  if ( *((int *)v12 + 8) <= 0 )
LABEL_91:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  do
  {
LABEL_15:
    v13 = 0LL;
    if ( HIDWORD(v49) == v4 && (_DWORD)v49 != -1 )
      goto LABEL_71;
    v14 = KfRaiseIrql(2u);
    memset(&v45, 0, sizeof(v45));
    _InterlockedIncrement(&dword_1C01FC550);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v45);
      _InterlockedIncrement(&dword_1C01FC550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
    }
    v15 = 0;
    if ( dword_1C01FC53C )
    {
      do
      {
        v16 = (_QWORD **)(qword_1C01FC540 + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = *((_DWORD *)j - 12);
          if ( v18 > v4 )
          {
            v51 = 0LL;
            v52 = 0LL;
            v53 = 0LL;
            if ( HIDWORD(v49) == v18 )
              goto LABEL_85;
            if ( (_DWORD)v49 == -1 )
            {
              v36 = v50 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v50 == *(_QWORD *)((char *)j - 44) )
                v36 = *((_QWORD *)&v50 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v36 || HIDWORD(v49) == 1 )
              {
LABEL_85:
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
      while ( v15 < dword_1C01FC53C );
LABEL_25:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v14);
    if ( !v13 )
      break;
    v4 = *v13;
    v39 = *v13;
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
    v1 += *((_DWORD *)v13 + 297);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
    v40 = v1;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    v22 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 292), &Enumerator);
    if ( !v22 )
      goto LABEL_36;
    while ( 1 )
    {
      v23 = v22 - 2;
      if ( *((_DWORD *)v13 + 5) != LODWORD(v22[-1].Linkage.Flink) )
        goto LABEL_34;
      v25 = v37;
      if ( v37 == v38 )
        break;
      v26 = v41 + 48LL * v37;
      Blink = v23->Linkage.Flink->Blink;
      *(_DWORD *)v26 = Blink->Flink->Flink;
      *(_QWORD *)(v26 + 8) = Blink[1].Flink;
      *(_OWORD *)(v26 + 16) = *(_OWORD *)v23->Signature;
      *(_OWORD *)(v26 + 32) = *(_OWORD *)*(_QWORD *)v23->Linkage.Flink[1].Flink;
      if ( v42 )
      {
        v28 = v42 + 112LL * v37;
        memset(v48, 0, 0x88uLL);
        Flink = v23[7].Linkage.Flink;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            v33 = Flink[2].Flink;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v33->Flink
                                              + (unsigned int)(LODWORD(v33[1].Flink)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v33[1].Flink)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)&v33[1].Blink, 2uLL);
          }
          else if ( LODWORD(Flink->Flink) == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
          }
        }
        v48[14] = Flink;
        IppFillPathInformation(v23, 0LL, v48, 0LL);
        *(_DWORD *)v28 = HIDWORD(v23[3].Signature);
        *(_DWORD *)(v28 + 4) = v48[2];
        *(_DWORD *)(v28 + 8) = HIDWORD(v48[3]);
        *(_DWORD *)(v28 + 12) = v48[4];
        v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v28 + 16) = 500
                              * (((v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1)) >> 8)
                               - LODWORD(v23[6].Linkage.Blink));
        *(_BYTE *)(v28 + 20) = v23[3].Linkage.Flink;
        *(_BYTE *)(v28 + 21) = LOBYTE(v23[1].Signature) >> 7;
        *(_QWORD *)(v28 + 24) = v48[6];
        *(_QWORD *)(v28 + 32) = v48[7];
        *(_BYTE *)(v28 + 40) = BYTE1(v48[5]);
        *(_QWORD *)(v28 + 48) = v48[9];
        *(_QWORD *)(v28 + 56) = v48[10];
        *(_BYTE *)(v28 + 64) = BYTE1(v48[8]);
        *(_QWORD *)(v28 + 72) = v48[11];
        *(_QWORD *)(v28 + 80) = v48[12];
        *(_DWORD *)(v28 + 88) = HIDWORD(v23[1].Linkage.Blink);
        *(_DWORD *)(v28 + 92) = v23[1].Signature;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1701736521 )
            v31 = (_LIST_ENTRY *)((char *)Flink + 136);
          else
            v31 = Flink[1].Flink->Flink;
          *(_LIST_ENTRY *)(v28 + 96) = *v31;
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            if ( LODWORD(Flink[1].Blink) == 3 )
            {
              IppDereferenceLocalMulticastAddress(Flink);
            }
            else
            {
              v34 = Flink[2].Flink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v34->Flink
                                                + (unsigned int)(LODWORD(v34[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v34[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v34[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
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
              goto LABEL_91;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(Flink);
          }
        }
        v25 = v37;
        v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 292);
      }
      if ( v43 )
      {
        *(_DWORD *)(v43 + 8LL * v37 + 4) = v23[6].Linkage.Flink != 0LL;
        *(_DWORD *)(v43 + 8LL * v37) = v23[5].Signature != 0;
      }
      v37 = v25 + 1;
LABEL_34:
      v22 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      if ( !v22 )
        goto LABEL_35;
    }
    v3 = 261;
LABEL_35:
    v4 = v39;
    v1 = v40;
LABEL_36:
    RtlEndEnumerationHashTable(v21, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v13 + 8) <= 0 )
      goto LABEL_91;
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
  }
  while ( !v3 );
  if ( v3 != 261 )
  {
LABEL_71:
    v1 = v37;
    goto LABEL_72;
  }
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)Ipv6Global, v4, &v49);
    if ( !NextCompartment )
      break;
    v1 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v3 &= -(v38 != 0);
LABEL_72:
  *(_DWORD *)(a1 + 88) = v1;
  return v3;
}
