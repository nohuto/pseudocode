/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C00756E0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0067250 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C0076A30 (IppFillPathInformation.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // r13d
  int v4; // r12d
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  int ThreadObjectCompartmentId; // edi
  KIRQL v10; // r14
  _QWORD **v11; // rcx
  _QWORD *i; // rax
  _QWORD *v13; // rbx
  volatile signed __int32 *v14; // rdi
  KIRQL v15; // bl
  unsigned int v16; // r11d
  _QWORD **v17; // rcx
  _QWORD *j; // r8
  signed __int32 v19; // r9d
  int v20; // edx
  _DWORD *v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rsi
  volatile signed __int32 *NextCompartment; // rax
  unsigned int v26; // r9d
  __int64 v27; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v29; // r14
  _LIST_ENTRY *Flink; // rbx
  __int64 v31; // rdx
  _LIST_ENTRY *v32; // rax
  int Flink_high; // ecx
  _LIST_ENTRY *v34; // r8
  _LIST_ENTRY *v35; // r8
  __int64 v37; // rdx
  unsigned int v38; // [rsp+28h] [rbp-E0h]
  int v39; // [rsp+2Ch] [rbp-DCh]
  volatile signed __int32 v40; // [rsp+30h] [rbp-D8h]
  unsigned int v41; // [rsp+34h] [rbp-D4h]
  __int64 v42; // [rsp+40h] [rbp-C8h]
  __int64 v43; // [rsp+48h] [rbp-C0h]
  __int64 v44; // [rsp+50h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+58h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+70h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v49[18]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v50; // [rsp+158h] [rbp+50h] BYREF
  __int128 v51; // [rsp+160h] [rbp+58h]
  __int64 v52; // [rsp+170h] [rbp+68h]
  __int64 v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]

  v1 = 0;
  v38 = 0;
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
  v42 = *(_QWORD *)(a1 + 16);
  v43 = *(_QWORD *)(a1 + 56);
  v44 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  v50 = 0LL;
  v51 = 0uLL;
  v39 = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v50, (char *)&v50 + 4);
  ThreadObjectCompartmentId = HIDWORD(v50);
  if ( !HIDWORD(v50) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v8);
  v10 = KfRaiseIrql(2u);
  memset(&v45, 0, sizeof(v45));
  _InterlockedIncrement(&dword_1C01FC550);
  if ( !KeTestSpinLock(&qword_1C01FC548) )
  {
    _InterlockedDecrement(&dword_1C01FC550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v45);
    _InterlockedIncrement(&dword_1C01FC550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
  }
  v11 = (_QWORD **)(qword_1C01FC540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FC53C - 1)));
  for ( i = *v11; i != v11; i = (_QWORD *)*i )
  {
    v13 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v13 + 8);
      goto LABEL_11;
    }
  }
  v13 = 0LL;
LABEL_11:
  _InterlockedDecrement(&dword_1C01FC550);
  KeLowerIrql(v10);
  if ( !v13 )
    goto LABEL_15;
  v51 = *(_OWORD *)((char *)v13 + 4);
  if ( *((int *)v13 + 8) <= 0 )
LABEL_91:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v13[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
  do
  {
LABEL_15:
    v14 = 0LL;
    if ( HIDWORD(v50) == v4 && (_DWORD)v50 != -1 )
      goto LABEL_71;
    v15 = KfRaiseIrql(2u);
    memset(&v46, 0, sizeof(v46));
    _InterlockedIncrement(&dword_1C01FC550);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v46);
      _InterlockedIncrement(&dword_1C01FC550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
    }
    v16 = 0;
    if ( dword_1C01FC53C )
    {
      do
      {
        v17 = (_QWORD **)(qword_1C01FC540 + 16LL * v16);
        for ( j = *v17; j != v17; j = (_QWORD *)*j )
        {
          v19 = *((_DWORD *)j - 12);
          if ( v19 > v4 )
          {
            v52 = 0LL;
            v53 = 0LL;
            v54 = 0LL;
            if ( HIDWORD(v50) == v19 )
              goto LABEL_85;
            if ( (_DWORD)v50 == -1 )
            {
              v37 = v51 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v51 == *(_QWORD *)((char *)j - 44) )
                v37 = *((_QWORD *)&v51 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v37 || HIDWORD(v50) == 1 )
              {
LABEL_85:
                if ( !v14 || v19 < *v14 )
                {
                  v14 = (volatile signed __int32 *)(j - 6);
                  if ( v19 == v4 + 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v16;
      }
      while ( v16 < dword_1C01FC53C );
LABEL_25:
      if ( v14 )
        _InterlockedIncrement(v14 + 8);
    }
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v15);
    if ( !v14 )
      break;
    v4 = *v14;
    v40 = *v14;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14 + 96, &LockHandle);
    v20 = 0;
    if ( *((int *)v14 + 194) >= 0 )
    {
      v21 = v14 + 208;
      do
      {
        while ( *v21 )
          ;
        ++v20;
        v21 += 16;
      }
      while ( v20 <= *((_DWORD *)v14 + 194) );
    }
    v1 += *((_DWORD *)v14 + 297);
    v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v14 + 292);
    v41 = v1;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 292), &Enumerator);
    v23 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 292), &Enumerator);
    if ( !v23 )
      goto LABEL_36;
    while ( 1 )
    {
      v24 = v23 - 2;
      if ( *((_DWORD *)v14 + 5) != LODWORD(v23[-1].Linkage.Flink) )
        goto LABEL_34;
      v26 = v38;
      if ( v38 == v39 )
        break;
      v27 = v42 + 48LL * v38;
      Blink = v24->Linkage.Flink->Blink;
      *(_DWORD *)v27 = Blink->Flink->Flink;
      *(_QWORD *)(v27 + 8) = Blink[1].Flink;
      *(_OWORD *)(v27 + 16) = *(_OWORD *)v24->Signature;
      *(_OWORD *)(v27 + 32) = *(_OWORD *)*(_QWORD *)v24->Linkage.Flink[1].Flink;
      if ( v43 )
      {
        v29 = v43 + 112LL * v38;
        memset(v49, 0, 0x88uLL);
        Flink = v24[7].Linkage.Flink;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            v34 = Flink[2].Flink;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v34->Flink
                                              + (unsigned int)(LODWORD(v34[1].Flink)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v34[1].Flink)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)&v34[1].Blink, 2uLL);
          }
          else if ( LODWORD(Flink->Flink) == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
          }
        }
        v49[14] = Flink;
        IppFillPathInformation(v24, 0LL, v49, 0LL);
        *(_DWORD *)v29 = HIDWORD(v24[3].Signature);
        *(_DWORD *)(v29 + 4) = v49[2];
        *(_DWORD *)(v29 + 8) = HIDWORD(v49[3]);
        *(_DWORD *)(v29 + 12) = v49[4];
        v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v29 + 16) = 500
                              * (((v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1)) >> 8)
                               - LODWORD(v24[6].Linkage.Blink));
        *(_BYTE *)(v29 + 20) = v24[3].Linkage.Flink;
        *(_BYTE *)(v29 + 21) = LOBYTE(v24[1].Signature) >> 7;
        *(_QWORD *)(v29 + 24) = v49[6];
        *(_QWORD *)(v29 + 32) = v49[7];
        *(_BYTE *)(v29 + 40) = BYTE1(v49[5]);
        *(_QWORD *)(v29 + 48) = v49[9];
        *(_QWORD *)(v29 + 56) = v49[10];
        *(_BYTE *)(v29 + 64) = BYTE1(v49[8]);
        *(_QWORD *)(v29 + 72) = v49[11];
        *(_QWORD *)(v29 + 80) = v49[12];
        *(_DWORD *)(v29 + 88) = HIDWORD(v24[1].Linkage.Blink);
        *(_DWORD *)(v29 + 92) = v24[1].Signature;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1701736521 )
            v32 = (_LIST_ENTRY *)((char *)Flink + 136);
          else
            v32 = Flink[1].Flink->Flink;
          *(_LIST_ENTRY *)(v29 + 96) = *v32;
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            if ( LODWORD(Flink[1].Blink) == 3 )
            {
              IppDereferenceLocalMulticastAddress(Flink);
            }
            else
            {
              v35 = Flink[2].Flink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v35->Flink
                                                + (unsigned int)(LODWORD(v35[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v35[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v35[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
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
        v26 = v38;
        v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v14 + 292);
      }
      if ( v44 )
      {
        *(_DWORD *)(v44 + 8LL * v38 + 4) = v24[6].Linkage.Flink != 0LL;
        *(_DWORD *)(v44 + 8LL * v38) = v24[5].Signature != 0;
      }
      v38 = v26 + 1;
LABEL_34:
      v23 = RtlEnumerateEntryHashTable(v22, &Enumerator);
      if ( !v23 )
        goto LABEL_35;
    }
    v3 = 261;
LABEL_35:
    v4 = v40;
    v1 = v41;
LABEL_36:
    RtlEndEnumerationHashTable(v22, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v14 + 8) <= 0 )
      goto LABEL_91;
    if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
  }
  while ( !v3 );
  if ( v3 != 261 )
  {
LABEL_71:
    v1 = v38;
    goto LABEL_72;
  }
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)Ipv6Global, v4, &v50);
    if ( !NextCompartment )
      break;
    v1 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v3 &= -(v39 != 0);
LABEL_72:
  *(_DWORD *)(a1 + 88) = v1;
  return v3;
}
