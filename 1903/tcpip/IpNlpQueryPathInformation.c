/*
 * XREFs of IpNlpQueryPathInformation @ 0x1C0075640
 * Callers:
 *     <none>
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x1C003E730 (IppSetNextHopInPathUnderLock.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0071F94 (IppFindBestSourceAddressOnHost.c)
 *     IppFillPathInformation @ 0x1C0075BA0 (IppFillPathInformation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0075F74 (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0091A60 (IppFindBestSourceAddressOnInterface.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017DDCC (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IpNlpQueryPathInformation(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // r14
  __int64 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // r12d
  __int64 v8; // rdi
  KIRQL v9; // al
  unsigned int LockArray_high; // r13d
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rbx
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // edx
  _DWORD *v18; // rcx
  _DWORD *v19; // r12
  int v20; // eax
  int v21; // edx
  _DWORD *v22; // rax
  __int64 v23; // r13
  unsigned int v24; // ebx
  KIRQL v25; // al
  char v26; // cl
  __int64 v27; // r9
  __int64 v28; // r13
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // edx
  __int64 v34; // r10
  int v35; // eax
  unsigned __int8 v36; // di
  int v37; // ecx
  __int64 BestSourceAddressOnHost; // rax
  __int64 v39; // r9
  int v40; // [rsp+28h] [rbp-91h]
  __int64 v41; // [rsp+50h] [rbp-69h]
  __int64 BestSourceAddressOnInterface; // [rsp+58h] [rbp-61h]
  IN6_ADDR *Buf1; // [rsp+60h] [rbp-59h]
  _DWORD **v44; // [rsp+78h] [rbp-41h]
  __int64 v45; // [rsp+80h] [rbp-39h]
  __int64 v46; // [rsp+88h] [rbp-31h]
  _DWORD *v47; // [rsp+90h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+B8h] [rbp-1h] BYREF
  KIRQL v50; // [rsp+120h] [rbp+67h]
  char v51; // [rsp+120h] [rbp+67h]
  KIRQL v52; // [rsp+128h] [rbp+6Fh]
  int v53; // [rsp+130h] [rbp+77h]
  int v54; // [rsp+138h] [rbp+7Fh]

  v1 = *a1;
  v2 = a1[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(__int64 **)(*(_QWORD *)v1 + 8LL);
  v5 = *v4;
  if ( *(_DWORD *)(*v4 + 20) == *(_DWORD *)(v1 + 24) )
    goto LABEL_2;
  v16 = v5 + 768;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &LockHandle);
  v17 = 0;
  if ( *(int *)(v16 + 8) >= 0 )
  {
    v18 = (_DWORD *)(v16 + 64);
    do
    {
      while ( *v18 )
        ;
      ++v17;
      v18 += 16;
    }
    while ( v17 <= *(_DWORD *)(v16 + 8) );
  }
  Buf1 = *(IN6_ADDR **)(v1 + 16);
  v19 = *(_DWORD **)(*(_QWORD *)v1 + 8LL);
  v47 = v19;
  v46 = *(_QWORD *)v19;
  v54 = *(_DWORD *)(*(_QWORD *)v19 + 20LL);
  v20 = (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)v19 + 40LL) + 152LL))();
  v21 = v20 << 28;
  if ( (v20 & 0xFu) <= 1 )
  {
    v22 = v19 + 2;
  }
  else if ( (v20 & 0xFu) < 0xE )
  {
    v22 = &v19[(v20 & 0xF) + 192];
  }
  else
  {
    v22 = *(_DWORD **)v19;
  }
  v24 = v21 | *v22 & 0xFFFFFFF;
  v45 = *(_QWORD *)v1;
  v23 = *(_QWORD *)v1;
  *(_DWORD *)(v1 + 8) = v24;
  if ( *(int *)(v23 + 104) < 3 )
  {
    *(_BYTE *)(v1 + 40) |= 1u;
    IppSetNextHopInPathUnderLock((__int64 *)v1, 0LL, 0LL, v54);
    goto LABEL_53;
  }
  v25 = KfRaiseIrql(2u);
  v26 = 0;
  v52 = v25;
  while ( 1 )
  {
    v53 = 0;
    LOBYTE(v40) = v26 == 0;
    if ( (int)IppFindNextHopAtDpcHelper(v46, v19, Buf1, v24, v23, v40) < 0 )
    {
      v36 = 0;
      goto LABEL_89;
    }
    v27 = (__int64)v19;
    v41 = (__int64)v19;
    BestSourceAddressOnInterface = v23;
    v28 = 0LL;
    v51 = 0;
    if ( MEMORY[0] == 1634496585 && MEMORY[0x18] == 4 )
    {
      v27 = MEMORY[8];
      v41 = MEMORY[8];
    }
    v44 = (_DWORD **)MEMORY[8];
    if ( v45 )
    {
      v29 = *(_QWORD *)(v45 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v29
                                        + (unsigned int)(*(_DWORD *)(v29 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v29 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 24), 2uLL);
    }
    else
    {
      if ( !v27 )
      {
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(MEMORY[8], Buf1, 0LL);
        v26 = 0;
        v28 = BestSourceAddressOnHost;
        v31 = BestSourceAddressOnInterface;
        goto LABEL_75;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v27, Buf1, 0LL);
      v31 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        v26 = 0;
        goto LABEL_75;
      }
    }
    v30 = IppFindBestSourceAddressOnHost((__int64 *)v44, Buf1, 0LL);
    v31 = BestSourceAddressOnInterface;
    if ( v30 == BestSourceAddressOnInterface )
    {
      if ( (_DWORD **)v41 != v44 )
        LOBYTE(v53) = 2;
    }
    else
    {
      LOBYTE(v53) = 1;
    }
    if ( v30 )
    {
      IppDereferenceLocalAddress(v30);
      v31 = BestSourceAddressOnInterface;
    }
    v28 = v31;
    v32 = *(_DWORD *)(*(_QWORD *)(v31 + 16) + 8LL) >> 28;
    if ( (unsigned int)v32 <= 1 )
    {
      v33 = *((_DWORD *)v44 + 2);
    }
    else if ( (unsigned int)v32 < 0xE )
    {
      v33 = *((_DWORD *)v44 + v32 + 192) & 0xFFFFFFF;
    }
    else
    {
      v33 = **v44;
    }
    v34 = v41;
    if ( (unsigned int)v32 <= 1 )
    {
      v35 = *(_DWORD *)(v41 + 8);
    }
    else if ( (unsigned int)v32 < 0xE )
    {
      v35 = *(_DWORD *)(v41 + 4 * v32 + 768) & 0xFFFFFFF;
    }
    else
    {
      v35 = **(_DWORD **)v41;
    }
    if ( v33 == v35 )
    {
      v26 = 0;
      goto LABEL_47;
    }
    IppDereferenceLocalAddress(v31);
    v31 = BestSourceAddressOnInterface;
    v26 = 1;
    v51 = 1;
    v28 = 0LL;
LABEL_75:
    v34 = v41;
LABEL_47:
    v36 = v53;
    if ( (byte_1C020AC95 & 2) != 0 )
    {
      if ( v28 )
        v39 = **(_QWORD **)(v28 + 16);
      else
        LODWORD(v39) = 0;
      if ( v31 )
        v31 = **(_QWORD **)(v31 + 16);
      IppLogSrcAddrLookupEvent((unsigned int)*v44, (_DWORD)Buf1, v31, v39, v34, (__int64)v44, v53);
      v26 = v51;
    }
    if ( !v26 )
      break;
    if ( MEMORY[0] == 1634496585 )
    {
      IppDereferenceLocalAddress(0LL);
    }
    else
    {
      if ( MEMORY[0] != 1701736521 )
        goto LABEL_87;
      IppDereferenceNeighbor(0LL);
    }
    v26 = v51;
LABEL_87:
    v23 = v45;
    v19 = v47;
  }
  if ( v28 )
    goto LABEL_50;
LABEL_89:
  v28 = 0LL;
LABEL_50:
  KeLowerIrql(v52);
  if ( v28 )
    IppDereferenceLocalAddress(v28);
  *(_DWORD *)(v1 + 40) ^= (v36 ^ (unsigned __int8)*(_DWORD *)(v1 + 40)) & 7;
  IppSetNextHopInPathUnderLock((__int64 *)v1, 0LL, 0LL, v54);
LABEL_53:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_2:
  v6 = *(_QWORD *)(v2 + 112);
  v7 = *(_DWORD *)(v1 + 28);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      if ( *(_DWORD *)(v6 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(*(_QWORD *)(v2 + 112));
      }
      else
      {
        v15 = *(_QWORD *)(v6 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v15
                                          + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v6);
        }
      }
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      v37 = *(_DWORD *)(v6 + 4);
      if ( v37 == 2 )
      {
        v37 = 2;
        if ( (*(_BYTE *)(v6 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 336LL) + 56LL));
          v37 = *(_DWORD *)(v6 + 4);
        }
      }
      if ( v37 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v6);
    }
  }
  v8 = **(_QWORD **)(*(_QWORD *)v1 + 8LL) + 768LL;
  v9 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v50 = v9;
  v11 = (volatile signed __int32 *)(v8 + (((LockArray_high & *(_DWORD *)(v8 + 8)) + 1LL) << 6));
  memset(&v49, 0, sizeof(v49));
  _InterlockedIncrement(v11);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
  {
    _InterlockedDecrement(v11);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v49);
    _InterlockedIncrement(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
  }
  v12 = *(_QWORD *)(v1 + 168);
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1634496585 )
    {
      v14 = *(_QWORD *)(v12 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v14
                                        + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v12 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v8 + 8)) + 1LL) << 6) + v8));
  KeLowerIrql(v50);
  if ( v12 && *(_DWORD *)v12 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v12 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v12 + 8) + 40LL) + 272LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(v12);
      v12 = 0LL;
    }
  }
  *(_QWORD *)(v2 + 112) = v12;
  IppFillPathInformation(v1, a1[1], v2, a1 + 3);
  result = 0LL;
  *(_DWORD *)(v2 + 124) = v7;
  return result;
}
