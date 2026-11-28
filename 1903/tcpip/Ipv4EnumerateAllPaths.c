/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0074EE0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0041CB8 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C0075BA0 (IppFillPathInformation.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C0098F44 (IppLeaveGroupAtFl.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009C650 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  __int64 v1; // r12
  int v3; // r14d
  int v4; // r15d
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // si
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  unsigned int v13; // ebx
  volatile signed __int32 *v14; // rdi
  KIRQL v15; // si
  unsigned int v16; // r11d
  _QWORD **v17; // rcx
  _QWORD *j; // r8
  signed __int32 v19; // r9d
  int v20; // edx
  _DWORD *v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // r15
  __int64 v25; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v27; // rsi
  _LIST_ENTRY *Flink; // rbx
  __int64 v29; // rdx
  _LIST_ENTRY *v30; // rax
  int Flink_high; // ecx
  volatile signed __int32 *NextCompartment; // rax
  _LIST_ENTRY *v33; // r8
  _LIST_ENTRY *v34; // r8
  _LIST_ENTRY *v35; // rsi
  _LIST_ENTRY *v36; // r8
  _LIST_ENTRY *v37; // r14
  __int64 v39; // rdx
  _LIST_ENTRY *v40; // r9
  _LIST_ENTRY *v41; // r8
  int v42; // [rsp+30h] [rbp-D8h]
  int v43; // [rsp+78h] [rbp-90h]
  int v44; // [rsp+7Ch] [rbp-8Ch]
  volatile signed __int32 v45; // [rsp+80h] [rbp-88h]
  int v46; // [rsp+84h] [rbp-84h]
  int v47; // [rsp+88h] [rbp-80h]
  __int64 v48; // [rsp+90h] [rbp-78h]
  __int64 v49; // [rsp+98h] [rbp-70h]
  __int64 v50; // [rsp+A0h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+A8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v56[18]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v57; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v58; // [rsp+1D0h] [rbp+C8h]
  __int64 v59; // [rsp+1E0h] [rbp+D8h]
  __int64 v60; // [rsp+1E8h] [rbp+E0h]
  __int64 v61; // [rsp+1F0h] [rbp+E8h]

  v1 = 0LL;
  v43 = 0;
  v46 = 0;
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
  v48 = *(_QWORD *)(a1 + 16);
  v49 = *(_QWORD *)(a1 + 56);
  v50 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  v57 = 0LL;
  v58 = 0uLL;
  v44 = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v57, (char *)&v57 + 4);
  ThreadObjectCompartmentId = HIDWORD(v57);
  if ( !HIDWORD(v57) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = KfRaiseIrql(2u);
  memset(&v51, 0, sizeof(v51));
  _InterlockedIncrement(&dword_1C0201830);
  if ( !KeTestSpinLock(&qword_1C0201828) )
  {
    _InterlockedDecrement(&dword_1C0201830);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v51);
    _InterlockedIncrement(&dword_1C0201830);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
  }
  v10 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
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
  _InterlockedDecrement(&dword_1C0201830);
  KeLowerIrql(v9);
  if ( v12 )
  {
    v58 = *(_OWORD *)((char *)v12 + 4);
    if ( *((int *)v12 + 8) <= 0 )
LABEL_114:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  }
  v13 = 0;
  do
  {
    v14 = 0LL;
    if ( HIDWORD(v57) == v4 && (_DWORD)v57 != -1 )
      goto LABEL_79;
    v15 = KfRaiseIrql(2u);
    memset(&v52, 0, sizeof(v52));
    _InterlockedIncrement(&dword_1C0201830);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v52);
      _InterlockedIncrement(&dword_1C0201830);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v16 = 0;
    if ( dword_1C020181C )
    {
      do
      {
        v17 = (_QWORD **)(qword_1C0201820 + 16LL * v16);
        for ( j = *v17; j != v17; j = (_QWORD *)*j )
        {
          v19 = *((_DWORD *)j - 12);
          if ( v19 > v4 )
          {
            v59 = 0LL;
            v60 = 0LL;
            v61 = 0LL;
            if ( HIDWORD(v57) == v19 )
              goto LABEL_92;
            if ( (_DWORD)v57 == -1 )
            {
              v39 = v58 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v58 == *(_QWORD *)((char *)j - 44) )
                v39 = *((_QWORD *)&v58 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v39 || HIDWORD(v57) == 1 )
              {
LABEL_92:
                if ( !v14 || v19 < *v14 )
                {
                  v14 = (volatile signed __int32 *)(j - 6);
                  if ( v19 == v4 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v16;
      }
      while ( v16 < dword_1C020181C );
LABEL_26:
      if ( v14 )
        _InterlockedIncrement(v14 + 8);
    }
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v15);
    if ( !v14 )
    {
LABEL_79:
      v3 = v1;
      goto LABEL_80;
    }
    v4 = *v14;
    v45 = *v14;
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
    v3 += *((_DWORD *)v14 + 297);
    v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v14 + 292);
    v47 = v3;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 292), &Enumerator);
    v23 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 292), &Enumerator);
    if ( !v23 )
    {
      v13 = v43;
      goto LABEL_57;
    }
    while ( 1 )
    {
      v24 = v23 - 2;
      if ( *((_DWORD *)v14 + 5) == LODWORD(v23[-1].Linkage.Flink) )
        break;
LABEL_54:
      v23 = RtlEnumerateEntryHashTable(v22, &Enumerator);
      if ( !v23 )
      {
        v13 = v43;
        goto LABEL_56;
      }
    }
    if ( (_DWORD)v1 != v44 )
    {
      v25 = 3 * v1;
      Blink = v24->Linkage.Flink->Blink;
      *(_DWORD *)(v48 + 8 * v25) = Blink->Flink->Flink;
      *(_QWORD *)(v48 + 8 * v25 + 8) = Blink[1].Flink;
      *(_DWORD *)(v48 + 8 * v25 + 16) = *(_DWORD *)v24->Signature;
      *(_DWORD *)(v48 + 8 * v25 + 20) = v24->Linkage.Flink[1].Flink->Flink->Flink;
      if ( v49 )
      {
        v27 = v49 + 104 * v1;
        memset(v56, 0, 0x88uLL);
        Flink = v24[7].Linkage.Flink;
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
        v56[14] = Flink;
        IppFillPathInformation(v24, 0LL, v56, 0LL);
        *(_DWORD *)v27 = HIDWORD(v24[3].Signature);
        *(_DWORD *)(v27 + 4) = v56[2];
        *(_DWORD *)(v27 + 8) = HIDWORD(v56[3]);
        *(_DWORD *)(v27 + 12) = v56[4];
        v29 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v27 + 16) = 500
                              * (((v29 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v29) >> 1)) >> 8)
                               - LODWORD(v24[6].Linkage.Blink));
        *(_BYTE *)(v27 + 20) = v24[3].Linkage.Flink;
        *(_BYTE *)(v27 + 21) = LOBYTE(v24[1].Signature) >> 7;
        *(_QWORD *)(v27 + 24) = v56[6];
        *(_QWORD *)(v27 + 32) = v56[7];
        *(_BYTE *)(v27 + 40) = BYTE1(v56[5]);
        *(_QWORD *)(v27 + 48) = v56[9];
        *(_QWORD *)(v27 + 56) = v56[10];
        *(_BYTE *)(v27 + 64) = BYTE1(v56[8]);
        *(_QWORD *)(v27 + 72) = v56[11];
        *(_QWORD *)(v27 + 80) = v56[12];
        *(_DWORD *)(v27 + 88) = HIDWORD(v24[1].Linkage.Blink);
        *(_DWORD *)(v27 + 92) = v24[1].Signature;
        if ( Flink )
        {
          if ( LODWORD(Flink->Flink) == 1701736521 )
            v30 = (_LIST_ENTRY *)((char *)Flink + 136);
          else
            v30 = Flink[1].Flink->Flink;
          *(_DWORD *)(v27 + 96) = v30->Flink;
          if ( LODWORD(Flink->Flink) == 1634496585 )
          {
            if ( LODWORD(Flink[1].Blink) == 3 )
            {
              v35 = Flink->Blink;
              memset(&v53, 0, sizeof(v53));
              _InterlockedIncrement((volatile signed __int32 *)&v35[9]);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v35[24], &v53);
              while ( LODWORD(v35[24].Blink) )
                ;
              v36 = Flink[2].Flink;
              v37 = Flink->Blink;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)((char *)v36->Flink
                                                + (unsigned int)(LODWORD(v36[1].Flink)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % HIDWORD(v36[1].Flink)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)&v36[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
              {
                if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
                {
                  IppDeleteAdaptiveTableEntry(&v37[42]);
                  IppLeaveGroupAtFl(Flink);
                }
                if ( (byte_1C020AC94 & 0x10) != 0 )
                {
                  v40 = v37->Flink;
                  v41 = v37->Flink[2].Blink;
                  if ( v41 == (_LIST_ENTRY *)&Ipv4Global )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (BYTE4(v37[25].Flink) & 2) != 0) )
                    {
                      McTemplateK0qsqqbr3qqbr5qq(
                        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (__int64)v41->Blink,
                        v42,
                        0,
                        0LL,
                        0,
                        (char)Flink[1].Flink->Flink->Flink,
                        0LL,
                        4,
                        (char)v40->Flink);
                    }
                  }
                  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                         && (!TcpipTraceFiltersExist || (BYTE4(v37[25].Flink) & 2) != 0) )
                  {
                    McTemplateK0qsqqbr3qqbr5qq(
                      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (__int64)v41->Blink,
                      v42,
                      0,
                      0LL,
                      HIWORD(v41[1].Flink->Flink),
                      0,
                      (__int64)Flink[1].Flink->Flink,
                      6,
                      (char)v40->Flink);
                  }
                }
                IppCleanupLocalAddress(Flink);
              }
              KeReleaseInStackQueuedSpinLock(&v53);
              if ( SLODWORD(v35[9].Flink) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v35[9], 0xFFFFFFFF) == 1 )
                IoQueueWorkItem((PIO_WORKITEM)v35[8].Blink, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v35);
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
              goto LABEL_114;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(Flink);
          }
        }
        v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v14 + 292);
      }
      if ( v50 )
      {
        *(_DWORD *)(v50 + 8 * v1 + 4) = v24[6].Linkage.Flink != 0LL;
        *(_DWORD *)(v50 + 8 * v1) = v24[5].Signature != 0;
      }
      v1 = (unsigned int)++v46;
      goto LABEL_54;
    }
    v13 = 261;
    v43 = 261;
LABEL_56:
    v4 = v45;
    v3 = v47;
LABEL_57:
    RtlEndEnumerationHashTable(v22, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v14 + 8) <= 0 )
      goto LABEL_114;
    if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
  }
  while ( !v13 );
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v4, &v57);
    if ( !NextCompartment )
      break;
    v3 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v13 = v44 != 0 ? v43 : 0;
LABEL_80:
  *(_DWORD *)(a1 + 88) = v3;
  return v13;
}
