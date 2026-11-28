/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0075D70
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0067250 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C0076A30 (IppFillPathInformation.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C009A614 (IppLeaveGroupAtFl.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009DD20 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  __int64 v1; // r12
  int v3; // r14d
  int v4; // r15d
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  int ThreadObjectCompartmentId; // edi
  KIRQL v10; // si
  _QWORD **v11; // rcx
  _QWORD *i; // rax
  _QWORD *v13; // rbx
  unsigned int v14; // ebx
  volatile signed __int32 *v15; // rdi
  KIRQL v16; // si
  unsigned int v17; // r11d
  _QWORD **v18; // rcx
  _QWORD *j; // r8
  signed __int32 v20; // r9d
  int v21; // edx
  _DWORD *v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // r15
  __int64 v26; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v28; // rsi
  _LIST_ENTRY *Flink; // rbx
  __int64 v30; // rdx
  _LIST_ENTRY *v31; // rax
  int Flink_high; // ecx
  volatile signed __int32 *NextCompartment; // rax
  _LIST_ENTRY *v34; // r8
  _LIST_ENTRY *v35; // r8
  _LIST_ENTRY *v36; // rsi
  _LIST_ENTRY *v37; // r8
  _LIST_ENTRY *v38; // r14
  __int64 v40; // rdx
  _LIST_ENTRY *v41; // r9
  _LIST_ENTRY *v42; // r8
  int v43; // [rsp+30h] [rbp-D8h]
  int v44; // [rsp+78h] [rbp-90h]
  int v45; // [rsp+7Ch] [rbp-8Ch]
  volatile signed __int32 v46; // [rsp+80h] [rbp-88h]
  int v47; // [rsp+84h] [rbp-84h]
  int v48; // [rsp+88h] [rbp-80h]
  __int64 v49; // [rsp+90h] [rbp-78h]
  __int64 v50; // [rsp+98h] [rbp-70h]
  __int64 v51; // [rsp+A0h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+A8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v57[18]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v58; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v59; // [rsp+1D0h] [rbp+C8h]
  __int64 v60; // [rsp+1E0h] [rbp+D8h]
  __int64 v61; // [rsp+1E8h] [rbp+E0h]
  __int64 v62; // [rsp+1F0h] [rbp+E8h]

  v1 = 0LL;
  v44 = 0;
  v47 = 0;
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
  v49 = *(_QWORD *)(a1 + 16);
  v50 = *(_QWORD *)(a1 + 56);
  v51 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  v58 = 0LL;
  v59 = 0uLL;
  v45 = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v58, (char *)&v58 + 4);
  ThreadObjectCompartmentId = HIDWORD(v58);
  if ( !HIDWORD(v58) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v8);
  v10 = KfRaiseIrql(2u);
  memset(&v52, 0, sizeof(v52));
  _InterlockedIncrement(&dword_1C0201830);
  if ( !KeTestSpinLock(&qword_1C0201828) )
  {
    _InterlockedDecrement(&dword_1C0201830);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v52);
    _InterlockedIncrement(&dword_1C0201830);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
  }
  v11 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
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
  _InterlockedDecrement(&dword_1C0201830);
  KeLowerIrql(v10);
  if ( v13 )
  {
    v59 = *(_OWORD *)((char *)v13 + 4);
    if ( *((int *)v13 + 8) <= 0 )
LABEL_114:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v13[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
  }
  v14 = 0;
  do
  {
    v15 = 0LL;
    if ( HIDWORD(v58) == v4 && (_DWORD)v58 != -1 )
      goto LABEL_79;
    v16 = KfRaiseIrql(2u);
    memset(&v53, 0, sizeof(v53));
    _InterlockedIncrement(&dword_1C0201830);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v53);
      _InterlockedIncrement(&dword_1C0201830);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
    }
    v17 = 0;
    if ( dword_1C020181C )
    {
      do
      {
        v18 = (_QWORD **)(qword_1C0201820 + 16LL * v17);
        for ( j = *v18; j != v18; j = (_QWORD *)*j )
        {
          v20 = *((_DWORD *)j - 12);
          if ( v20 > v4 )
          {
            v60 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
            if ( HIDWORD(v58) == v20 )
              goto LABEL_92;
            if ( (_DWORD)v58 == -1 )
            {
              v40 = v59 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v59 == *(_QWORD *)((char *)j - 44) )
                v40 = *((_QWORD *)&v59 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v40 || HIDWORD(v58) == 1 )
              {
LABEL_92:
                if ( !v15 || v20 < *v15 )
                {
                  v15 = (volatile signed __int32 *)(j - 6);
                  if ( v20 == v4 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v17;
      }
      while ( v17 < dword_1C020181C );
LABEL_26:
      if ( v15 )
        _InterlockedIncrement(v15 + 8);
    }
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v16);
    if ( !v15 )
    {
LABEL_79:
      v3 = v1;
      goto LABEL_80;
    }
    v4 = *v15;
    v46 = *v15;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15 + 96, &LockHandle);
    v21 = 0;
    if ( *((int *)v15 + 194) >= 0 )
    {
      v22 = v15 + 208;
      do
      {
        while ( *v22 )
          ;
        ++v21;
        v22 += 16;
      }
      while ( v21 <= *((_DWORD *)v15 + 194) );
    }
    v3 += *((_DWORD *)v15 + 297);
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 292);
    v48 = v3;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 292), &Enumerator);
    v24 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 292), &Enumerator);
    if ( !v24 )
    {
      v14 = v44;
      goto LABEL_57;
    }
    while ( 1 )
    {
      v25 = v24 - 2;
      if ( *((_DWORD *)v15 + 5) == LODWORD(v24[-1].Linkage.Flink) )
        break;
LABEL_54:
      v24 = RtlEnumerateEntryHashTable(v23, &Enumerator);
      if ( !v24 )
      {
        v14 = v44;
        goto LABEL_56;
      }
    }
    if ( (_DWORD)v1 != v45 )
    {
      v26 = 3 * v1;
      Blink = v25->Linkage.Flink->Blink;
      *(_DWORD *)(v49 + 8 * v26) = Blink->Flink->Flink;
      *(_QWORD *)(v49 + 8 * v26 + 8) = Blink[1].Flink;
      *(_DWORD *)(v49 + 8 * v26 + 16) = *(_DWORD *)v25->Signature;
      *(_DWORD *)(v49 + 8 * v26 + 20) = v25->Linkage.Flink[1].Flink->Flink->Flink;
      if ( v50 )
      {
        v28 = v50 + 104 * v1;
        memset(v57, 0, 0x88uLL);
        Flink = v25[7].Linkage.Flink;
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
        v57[14] = Flink;
        IppFillPathInformation(v25, 0LL, v57, 0LL);
        *(_DWORD *)v28 = HIDWORD(v25[3].Signature);
        *(_DWORD *)(v28 + 4) = v57[2];
        *(_DWORD *)(v28 + 8) = HIDWORD(v57[3]);
        *(_DWORD *)(v28 + 12) = v57[4];
        v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v28 + 16) = 500
                              * (((v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1)) >> 8)
                               - LODWORD(v25[6].Linkage.Blink));
        *(_BYTE *)(v28 + 20) = v25[3].Linkage.Flink;
        *(_BYTE *)(v28 + 21) = LOBYTE(v25[1].Signature) >> 7;
        *(_QWORD *)(v28 + 24) = v57[6];
        *(_QWORD *)(v28 + 32) = v57[7];
        *(_BYTE *)(v28 + 40) = BYTE1(v57[5]);
        *(_QWORD *)(v28 + 48) = v57[9];
        *(_QWORD *)(v28 + 56) = v57[10];
        *(_BYTE *)(v28 + 64) = BYTE1(v57[8]);
        *(_QWORD *)(v28 + 72) = v57[11];
        *(_QWORD *)(v28 + 80) = v57[12];
        *(_DWORD *)(v28 + 88) = HIDWORD(v25[1].Linkage.Blink);
        *(_DWORD *)(v28 + 92) = v25[1].Signature;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1701736521 )
            v31 = (_LIST_ENTRY *)((char *)Flink + 136);
          else
            v31 = Flink[1].Flink->Flink;
          *(_DWORD *)(v28 + 96) = v31->Flink;
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            if ( LODWORD(Flink[1].Blink) == 3 )
            {
              v36 = Flink->Blink;
              memset(&v54, 0, sizeof(v54));
              _InterlockedIncrement((volatile signed __int32 *)&v36[9]);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v36[24], &v54);
              while ( LODWORD(v36[24].Blink) )
                ;
              v37 = Flink[2].Flink;
              v38 = Flink->Blink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v37->Flink
                                                + (unsigned int)(LODWORD(v37[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v37[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v37[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
              {
                if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
                {
                  IppDeleteAdaptiveTableEntry(&v38[42]);
                  IppLeaveGroupAtFl(Flink);
                }
                if ( (byte_1C020ACB4 & 0x10) != 0 )
                {
                  v41 = v38->Flink;
                  v42 = v38->Flink[2].Blink;
                  if ( v42 == (_LIST_ENTRY *)&Ipv4Global )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (BYTE4(v38[25].Flink) & 2) != 0) )
                    {
                      McTemplateK0qsqqbr3qqbr5qq(
                        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (__int64)v42->Blink,
                        v43,
                        0,
                        0LL,
                        0,
                        (char)Flink[1].Flink->Flink->Flink,
                        0LL,
                        4,
                        (char)v41->Flink);
                    }
                  }
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                         && (!TcpipTraceFiltersExist || (BYTE4(v38[25].Flink) & 2) != 0) )
                  {
                    McTemplateK0qsqqbr3qqbr5qq(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (__int64)v42->Blink,
                      v43,
                      0,
                      0LL,
                      HIWORD(v42[1].Flink->Flink),
                      0,
                      (__int64)Flink[1].Flink->Flink,
                      6,
                      (char)v41->Flink);
                  }
                }
                IppCleanupLocalAddress(Flink);
              }
              KeReleaseInStackQueuedSpinLock(&v54);
              if ( SLODWORD(v36[9].Flink) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v36[9], 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v36[8].Blink, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v36);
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
              goto LABEL_114;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(Flink);
          }
        }
        v23 = (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 292);
      }
      if ( v51 )
      {
        *(_DWORD *)(v51 + 8 * v1 + 4) = v25[6].Linkage.Flink != 0LL;
        *(_DWORD *)(v51 + 8 * v1) = v25[5].Signature != 0;
      }
      v1 = (unsigned int)++v47;
      goto LABEL_54;
    }
    v14 = 261;
    v44 = 261;
LABEL_56:
    v4 = v46;
    v3 = v48;
LABEL_57:
    RtlEndEnumerationHashTable(v23, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v15 + 8) <= 0 )
      goto LABEL_114;
    if ( _InterlockedExchangeAdd(v15 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  while ( !v14 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v4, &v58);
    if ( !NextCompartment )
      break;
    v3 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v14 = v45 != 0 ? v44 : 0;
LABEL_80:
  *(_DWORD *)(a1 + 88) = v3;
  return v14;
}
