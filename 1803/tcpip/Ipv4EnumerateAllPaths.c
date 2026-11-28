/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C005B220
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C005BBE0 (IppFillPathInformation.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0086040 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0086084 (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r12
  int v3; // r14d
  volatile signed __int32 v4; // r15d
  int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int ThreadObjectCompartmentId; // edi
  KIRQL v11; // si
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  _QWORD *v14; // rbx
  unsigned int v15; // ebx
  volatile signed __int32 *v16; // rdi
  KIRQL v17; // si
  unsigned int v18; // r11d
  _QWORD **v19; // rcx
  _QWORD *j; // r8
  volatile signed __int32 v21; // r9d
  int v22; // edx
  _DWORD *v23; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v24; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rax
  ULONG_PTR *p_Signature; // r14
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rsi
  ULONG_PTR v30; // rbx
  __int64 v31; // rdx
  _DWORD *v32; // rax
  int v33; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v35; // r8
  __int64 v36; // rsi
  __int64 v37; // r8
  _DWORD *v38; // r15
  __int64 v39; // r8
  __int64 v41; // rdx
  int v42; // [rsp+38h] [rbp-D0h]
  int v43; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 v44; // [rsp+4Ch] [rbp-BCh]
  int v45; // [rsp+50h] [rbp-B8h]
  int v46; // [rsp+54h] [rbp-B4h]
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h]
  __int64 v49; // [rsp+70h] [rbp-98h]
  _QWORD v50[18]; // [rsp+78h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+70h] BYREF
  __int64 v56; // [rsp+190h] [rbp+88h] BYREF
  __int128 v57; // [rsp+198h] [rbp+90h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v42 = 0;
  v3 = 0;
  v4 = 0;
  v45 = 0;
  if ( !v1 )
    return 3221225474LL;
  v6 = v1 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v48 = *(_QWORD *)(a1 + 56);
  v47 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 40);
  v56 = 0LL;
  v57 = 0uLL;
  v49 = v7;
  v43 = *(_DWORD *)(a1 + 88);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v56, (char *)&v56 + 4);
  ThreadObjectCompartmentId = HIDWORD(v56);
  if ( !HIDWORD(v56) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v8, v9);
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E07A8);
  if ( !KeTestSpinLock(&qword_1C01E07A0) )
  {
    _InterlockedDecrement(&dword_1C01E07A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v52);
    _InterlockedIncrement(&dword_1C01E07A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
  }
  v12 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
  for ( i = *v12; i != v12; i = (_QWORD *)*i )
  {
    v14 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v14 + 8);
      goto LABEL_11;
    }
  }
  v14 = 0LL;
LABEL_11:
  _InterlockedDecrement(&dword_1C01E07A8);
  KeLowerIrql(v11);
  if ( v14 )
  {
    v57 = *(_OWORD *)((char *)v14 + 4);
    if ( *((int *)v14 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v14[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v14);
  }
  v15 = 0;
  do
  {
    v16 = 0LL;
    if ( HIDWORD(v56) == v4 && (_DWORD)v56 != -1 )
      goto LABEL_79;
    v17 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E07A8);
    if ( !KeTestSpinLock(&qword_1C01E07A0) )
    {
      _InterlockedDecrement(&dword_1C01E07A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v53);
      _InterlockedIncrement(&dword_1C01E07A8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
    }
    v18 = 0;
    if ( dword_1C01E0794 )
    {
      do
      {
        v19 = (_QWORD **)(qword_1C01E0798 + 16LL * v18);
        for ( j = *v19; j != v19; j = (_QWORD *)*j )
        {
          v21 = *((_DWORD *)j - 12);
          if ( v21 > v4 )
          {
            if ( HIDWORD(v56) == v21 )
              goto LABEL_93;
            if ( (_DWORD)v56 == -1 )
            {
              v41 = v57 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v57 == *(_QWORD *)((char *)j - 44) )
                v41 = *((_QWORD *)&v57 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v41 || HIDWORD(v56) == 1 )
              {
LABEL_93:
                if ( !v16 || v21 < *v16 )
                {
                  v16 = (volatile signed __int32 *)(j - 6);
                  if ( v21 == v4 + 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v18;
      }
      while ( v18 < dword_1C01E0794 );
LABEL_26:
      if ( v16 )
        _InterlockedIncrement(v16 + 8);
    }
    _InterlockedDecrement(&dword_1C01E07A8);
    KeLowerIrql(v17);
    if ( !v16 )
    {
LABEL_79:
      v3 = v2;
      goto LABEL_80;
    }
    v4 = *v16;
    v44 = *v16;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v16 + 96, &LockHandle);
    v22 = 0;
    if ( *((int *)v16 + 194) >= 0 )
    {
      v23 = v16 + 208;
      do
      {
        while ( *v23 )
          ;
        ++v22;
        v23 += 16;
      }
      while ( v22 <= *((_DWORD *)v16 + 194) );
    }
    v3 += *((_DWORD *)v16 + 297);
    v24 = (_RTL_DYNAMIC_HASH_TABLE *)(v16 + 292);
    v46 = v3;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 292), &Enumerator);
    v25 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 292), &Enumerator);
    if ( !v25 )
    {
      v15 = v42;
      goto LABEL_57;
    }
    while ( 1 )
    {
      p_Signature = &v25[-5].Signature;
      if ( *((_DWORD *)v16 + 5) == LODWORD(v25[-4].Signature) )
        break;
LABEL_54:
      v25 = RtlEnumerateEntryHashTable(v24, &Enumerator);
      if ( !v25 )
      {
        v15 = v42;
        goto LABEL_56;
      }
    }
    if ( (_DWORD)v2 != v43 )
    {
      v27 = 3 * v2;
      v28 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)(v47 + 8 * v27) = **(_DWORD **)v28;
      *(_QWORD *)(v47 + 8 * v27 + 8) = *(_QWORD *)(v28 + 16);
      *(_DWORD *)(v47 + 8 * v27 + 16) = *(_DWORD *)p_Signature[2];
      *(_DWORD *)(v47 + 8 * v27 + 20) = ***(_DWORD ***)(*p_Signature + 16);
      if ( v48 )
      {
        v29 = v48 + 104 * v2;
        memset(v50, 0, 0x88uLL);
        v30 = p_Signature[28];
        if ( v30 )
        {
          if ( *(_DWORD *)v30 == 1634496585 )
          {
            v35 = *(_QWORD *)(v30 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v35
                                              + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v30 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v30 + 4));
          }
        }
        v50[14] = v30;
        IppFillPathInformation(p_Signature, 0LL, v50, 0LL);
        *(_DWORD *)v29 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v29 + 4) = v50[2];
        *(_DWORD *)(v29 + 8) = HIDWORD(v50[3]);
        *(_DWORD *)(v29 + 12) = v50[4];
        v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v29 + 16) = 500
                              * (((v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v29 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v29 + 21) = *((_BYTE *)p_Signature + 40) >> 7;
        *(_QWORD *)(v29 + 24) = v50[6];
        *(_QWORD *)(v29 + 32) = v50[7];
        *(_BYTE *)(v29 + 40) = BYTE1(v50[5]);
        *(_QWORD *)(v29 + 48) = v50[9];
        *(_QWORD *)(v29 + 56) = v50[10];
        *(_BYTE *)(v29 + 64) = BYTE1(v50[8]);
        *(_QWORD *)(v29 + 72) = v50[11];
        *(_QWORD *)(v29 + 80) = v50[12];
        *(_DWORD *)(v29 + 88) = *((_DWORD *)p_Signature + 9);
        *(_DWORD *)(v29 + 92) = *((_DWORD *)p_Signature + 10);
        if ( v30 )
        {
          if ( *(_DWORD *)v30 == 1701736521 )
            v32 = (_DWORD *)(v30 + 208);
          else
            v32 = **(_DWORD ***)(v30 + 16);
          *(_DWORD *)(v29 + 96) = *v32;
          if ( *(_DWORD *)v30 == 1634496585 )
          {
            if ( *(_DWORD *)(v30 + 24) == 3 )
            {
              v36 = *(_QWORD *)(v30 + 8);
              _InterlockedIncrement((volatile signed __int32 *)(v36 + 144));
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v36 + 384), &v54);
              while ( *(_DWORD *)(v36 + 392) )
                ;
              v37 = *(_QWORD *)(v30 + 32);
              v38 = *(_DWORD **)(v30 + 8);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v37
                                                + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v37 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                if ( *(_QWORD *)(v30 + 72) != v30 + 72 )
                {
                  IppDeleteAdaptiveTableEntry(v38 + 168);
                  IppLeaveGroupAtFl(v30);
                }
                IppAddressTrace(
                  4,
                  (unsigned int)"Removing multicast group",
                  *(_QWORD *)(*(_QWORD *)v38 + 40LL),
                  **(_QWORD **)(v30 + 16),
                  v38[2]);
                IppCleanupLocalAddress(v30);
              }
              KeReleaseInStackQueuedSpinLock(&v54);
              if ( *(int *)(v36 + 144) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 144), 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v36 + 136),
                  IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v36);
            }
            else
            {
              v39 = *(_QWORD *)(v30 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v39
                                                + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v39 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v39 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v30);
              }
            }
          }
          else if ( *(_DWORD *)v30 == 1701736521 )
          {
            v33 = *(_DWORD *)(v30 + 4);
            if ( v33 == 2 && (*(_BYTE *)(v30 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 336LL) + 56LL));
              v33 = *(_DWORD *)(v30 + 4);
            }
            if ( v33 <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v30);
          }
        }
        v24 = (_RTL_DYNAMIC_HASH_TABLE *)(v16 + 292);
      }
      if ( v49 )
      {
        *(_DWORD *)(v49 + 8 * v2 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v49 + 8 * v2) = p_Signature[24] != 0;
      }
      v2 = (unsigned int)++v45;
      goto LABEL_54;
    }
    v15 = 261;
    v42 = 261;
LABEL_56:
    v4 = v44;
    v3 = v46;
LABEL_57:
    RtlEndEnumerationHashTable(v24, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v16 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v16 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v16 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v16);
  }
  while ( !v15 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(&Ipv4Global, (unsigned int)v4, &v56);
    if ( !NextCompartment )
      break;
    v3 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v15 &= -(v43 != 0);
LABEL_80:
  *(_DWORD *)(a1 + 88) = v3;
  return v15;
}
