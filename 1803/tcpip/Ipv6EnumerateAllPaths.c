/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x1C0009840
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0009F1C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFillPathInformation @ 0x1C005BBE0 (IppFillPathInformation.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // esi
  unsigned int v3; // r12d
  volatile signed __int32 v4; // r13d
  int v6; // edx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int ThreadObjectCompartmentId; // edi
  KIRQL v11; // r14
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  _QWORD *v14; // rbx
  volatile signed __int32 *v15; // rdi
  KIRQL v16; // bl
  unsigned int v17; // r11d
  _QWORD **v18; // rcx
  _QWORD *j; // r8
  volatile signed __int32 v20; // r9d
  int v21; // edx
  _DWORD *v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rax
  ULONG_PTR *p_Signature; // rsi
  int v26; // r14d
  unsigned int v27; // r9d
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r14
  ULONG_PTR v31; // rbx
  __int64 v32; // rdx
  _OWORD *v33; // rax
  int v34; // ecx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // rdx
  volatile signed __int32 *NextCompartment; // rax
  unsigned int v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 v42; // [rsp+34h] [rbp-CCh]
  unsigned int v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+48h] [rbp-B8h]
  __int64 v46; // [rsp+50h] [rbp-B0h]
  _QWORD v47[18]; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  __int64 v52; // [rsp+160h] [rbp+60h] BYREF
  __int128 v53; // [rsp+168h] [rbp+68h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = 0;
  v40 = 0;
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
  v44 = *(_QWORD *)(a1 + 16);
  v45 = *(_QWORD *)(a1 + 56);
  v46 = *(_QWORD *)(a1 + 40);
  v7 = *(_DWORD *)(a1 + 88);
  v52 = 0LL;
  v53 = 0uLL;
  v41 = v7;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v52, (char *)&v52 + 4);
  ThreadObjectCompartmentId = HIDWORD(v52);
  if ( !HIDWORD(v52) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v8, v9);
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01DB558);
  if ( !KeTestSpinLock(&qword_1C01DB550) )
  {
    _InterlockedDecrement(dword_1C01DB558);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v49);
    _InterlockedIncrement(dword_1C01DB558);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
  }
  v12 = (_QWORD **)(qword_1C01DB548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01DB544 - 1)));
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
  _InterlockedDecrement(dword_1C01DB558);
  KeLowerIrql(v11);
  if ( v14 )
  {
    v53 = *(_OWORD *)((char *)v14 + 4);
    if ( *((int *)v14 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v14[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v14);
  }
  do
  {
    v15 = 0LL;
    if ( HIDWORD(v52) == v4 && (_DWORD)v52 != -1 )
      goto LABEL_62;
    v16 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01DB558);
    if ( !KeTestSpinLock(&qword_1C01DB550) )
    {
      _InterlockedDecrement(dword_1C01DB558);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v50);
      _InterlockedIncrement(dword_1C01DB558);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
    }
    v17 = 0;
    if ( dword_1C01DB544 )
    {
      do
      {
        v18 = (_QWORD **)(qword_1C01DB548 + 16LL * v17);
        for ( j = *v18; j != v18; j = (_QWORD *)*j )
        {
          v20 = *((_DWORD *)j - 12);
          if ( v20 > v4 )
          {
            if ( HIDWORD(v52) == v20 )
              goto LABEL_84;
            if ( (_DWORD)v52 == -1 )
            {
              v38 = v53 - *(_QWORD *)((char *)j - 44);
              if ( (_QWORD)v53 == *(_QWORD *)((char *)j - 44) )
                v38 = *((_QWORD *)&v53 + 1) - *(_QWORD *)((char *)j - 36);
              if ( !v38 || HIDWORD(v52) == 1 )
              {
LABEL_84:
                if ( !v15 || v20 < *v15 )
                {
                  v15 = (volatile signed __int32 *)(j - 6);
                  if ( v20 == v4 + 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v17;
      }
      while ( v17 < dword_1C01DB544 );
LABEL_25:
      if ( v15 )
        _InterlockedIncrement(v15 + 8);
    }
    _InterlockedDecrement(dword_1C01DB558);
    KeLowerIrql(v16);
    if ( !v15 )
    {
LABEL_62:
      v2 = v40;
      goto LABEL_63;
    }
    v4 = *v15;
    v42 = *v15;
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
    v2 += *((_DWORD *)v15 + 297);
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 292);
    v43 = v2;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 292), &Enumerator);
    v24 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 292), &Enumerator);
    if ( !v24 )
    {
LABEL_36:
      v26 = v41;
      goto LABEL_37;
    }
    while ( 1 )
    {
      p_Signature = &v24[-5].Signature;
      if ( *((_DWORD *)v15 + 5) == LODWORD(v24[-4].Signature) )
        break;
LABEL_34:
      v24 = RtlEnumerateEntryHashTable(v23, &Enumerator);
      if ( !v24 )
      {
        v2 = v43;
        v4 = v42;
        goto LABEL_36;
      }
    }
    v27 = v40;
    v26 = v41;
    if ( v40 != v41 )
    {
      v28 = v44 + 48LL * v40;
      v29 = *(_QWORD *)(*p_Signature + 8);
      *(_DWORD *)v28 = **(_DWORD **)v29;
      *(_QWORD *)(v28 + 8) = *(_QWORD *)(v29 + 16);
      *(_OWORD *)(v28 + 16) = *(_OWORD *)p_Signature[2];
      *(_OWORD *)(v28 + 32) = *(_OWORD *)**(_QWORD **)(*p_Signature + 16);
      if ( v45 )
      {
        v30 = v45 + 112LL * v40;
        memset(v47, 0, 0x88uLL);
        v31 = p_Signature[28];
        if ( v31 )
        {
          if ( *(_DWORD *)v31 == 1634496585 )
          {
            v36 = *(_QWORD *)(v31 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v36
                                              + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v31 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v31 + 4));
          }
        }
        v47[14] = v31;
        IppFillPathInformation(p_Signature, 0LL, v47, 0LL);
        *(_DWORD *)v30 = *((_DWORD *)p_Signature + 37);
        *(_DWORD *)(v30 + 4) = v47[2];
        *(_DWORD *)(v30 + 8) = HIDWORD(v47[3]);
        *(_DWORD *)(v30 + 12) = v47[4];
        v32 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v30 + 16) = 500
                              * (((v32 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v32) >> 1)) >> 8)
                               - *((_DWORD *)p_Signature + 52));
        *(_BYTE *)(v30 + 20) = *((_BYTE *)p_Signature + 128);
        *(_BYTE *)(v30 + 21) = *((_BYTE *)p_Signature + 40) >> 7;
        *(_QWORD *)(v30 + 24) = v47[6];
        *(_QWORD *)(v30 + 32) = v47[7];
        *(_BYTE *)(v30 + 40) = BYTE1(v47[5]);
        *(_QWORD *)(v30 + 48) = v47[9];
        *(_QWORD *)(v30 + 56) = v47[10];
        *(_BYTE *)(v30 + 64) = BYTE1(v47[8]);
        *(_QWORD *)(v30 + 72) = v47[11];
        *(_QWORD *)(v30 + 80) = v47[12];
        *(_DWORD *)(v30 + 88) = *((_DWORD *)p_Signature + 9);
        *(_DWORD *)(v30 + 92) = *((_DWORD *)p_Signature + 10);
        if ( v31 )
        {
          if ( *(_DWORD *)v31 == 1701736521 )
            v33 = (_OWORD *)(v31 + 208);
          else
            v33 = **(_OWORD ***)(v31 + 16);
          *(_OWORD *)(v30 + 96) = *v33;
          if ( *(_DWORD *)v31 == 1634496585 )
          {
            if ( *(_DWORD *)(v31 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v31);
            }
            else
            {
              v37 = *(_QWORD *)(v31 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v37
                                                + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v37 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v31);
              }
            }
          }
          else if ( *(_DWORD *)v31 == 1701736521 )
          {
            v34 = *(_DWORD *)(v31 + 4);
            if ( v34 == 2 && (*(_BYTE *)(v31 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 8) + 308LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 336LL) + 56LL));
              v34 = *(_DWORD *)(v31 + 4);
            }
            if ( v34 <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v31);
          }
        }
        v27 = v40;
        v23 = (_RTL_DYNAMIC_HASH_TABLE *)(v15 + 292);
      }
      if ( v46 )
      {
        *(_DWORD *)(v46 + 8LL * v40 + 4) = p_Signature[25] != 0;
        *(_DWORD *)(v46 + 8LL * v40) = p_Signature[24] != 0;
      }
      v40 = v27 + 1;
      goto LABEL_34;
    }
    v2 = v43;
    v3 = 261;
    v4 = v42;
LABEL_37:
    RtlEndEnumerationHashTable(v23, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((int *)v15 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v15 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  while ( !v3 );
  while ( 1 )
  {
    NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(&Ipv6Global, (unsigned int)v4, &v52);
    if ( !NextCompartment )
      break;
    v2 += *((_DWORD *)NextCompartment + 297);
    v4 = *NextCompartment;
    IppDereferenceCompartment((PVOID)NextCompartment);
  }
  v3 &= -(v26 != 0);
LABEL_63:
  *(_DWORD *)(a1 + 88) = v2;
  return v3;
}
