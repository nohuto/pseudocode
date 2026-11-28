/*
 * XREFs of IppNeighborTimeout @ 0x1C0075544
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C000F688 (IppNeighborSetTimeout.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C003C88C (IppUpdateBestSourceAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppDropWaitQueue @ 0x1C0092180 (IppDropWaitQueue.c)
 *     IppUpdateNeighborReachability @ 0x1C0093D9C (IppUpdateNeighborReachability.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppNotifyNeighborResolution @ 0x1C015834C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  __int64 v3; // rsi
  __int64 v6; // r8
  char v7; // al
  __int64 v8; // rdx
  char v9; // al
  int v10; // ecx
  int v11; // edx
  __int64 v12; // r15
  unsigned int v13; // r14d
  int v14; // eax
  __int64 v15; // rax
  _QWORD *v16; // r13
  __int64 v17; // rax
  _BYTE *v18; // rsi
  __int64 v19; // rcx
  int v20; // r14d
  __int64 (__fastcall *v21)(__int64); // rax
  IN6_ADDR *v22; // r15
  char *v23; // rbx
  char *v24; // r9
  __int64 v25; // r11
  unsigned int v26; // edx
  char *v27; // r10
  IN6_ADDR *v28; // r8
  UCHAR v29; // cl
  char v30; // al
  unsigned __int64 v31; // r12
  unsigned __int64 v32; // r12
  _RTL_AVL_TABLE **v33; // rbx
  _RTL_AVL_TABLE *v34; // rcx
  char *v35; // rax
  __int64 v36; // r10
  __int64 v37; // r8
  bool v39; // zf
  __int64 *v40; // r10
  __int64 v41; // r10
  __int64 v42; // rax
  _QWORD *v43; // rcx
  _RTL_AVL_TABLE *v44; // rcx
  __int64 AllocateRoutine_low; // r15
  char *v46; // rax
  char *v47; // r14
  size_t v48; // [rsp+38h] [rbp-71h]
  KIRQL NewIrql; // [rsp+50h] [rbp-59h]
  int v50[2]; // [rsp+58h] [rbp-51h] BYREF
  size_t Size; // [rsp+60h] [rbp-49h]
  int v52; // [rsp+68h] [rbp-41h]
  int v53; // [rsp+6Ch] [rbp-3Dh]
  int v54; // [rsp+70h] [rbp-39h] BYREF
  int v55; // [rsp+74h] [rbp-35h] BYREF
  int v56; // [rsp+78h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-29h] BYREF
  IN6_ADDR v58; // [rsp+98h] [rbp-11h] BYREF
  ULONG RestartKey[8]; // [rsp+A8h] [rbp-1h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a1 + 72;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
  v7 = *(_BYTE *)(a1 + 71);
  if ( !v7 || !*(_BYTE *)(a1 + 70) )
  {
    v8 = *(_QWORD *)(a1 + 96);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 96) = 0LL;
      *(_BYTE *)(a1 + 70) = 0;
      IppDropWaitQueue(v2, v8, a2);
      v7 = *(_BYTE *)(a1 + 71);
    }
  }
  if ( !v7 )
  {
    if ( *(_DWORD *)(a1 + 64) != 2 )
    {
      LOBYTE(v6) = (*(_BYTE *)(a1 + 69) & 0x40) != 0;
      *(_DWORD *)(a1 + 32) = a2;
      IppUpdateNeighborReachability(a1, 0LL, v6);
    }
    if ( (dword_1C01E9F14 & 0x40000000) != 0 )
      IppTraceNeighborState(a1, 0LL, 10LL);
    v39 = (*(_BYTE *)(a1 + 69) & 0x10) == 0;
    *(_DWORD *)(a1 + 64) = 0;
    if ( !v39 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
  *(_BYTE *)(a1 + 71) = v7 - 1;
  v9 = *(_BYTE *)(a1 + 70);
  if ( v9 )
    *(_BYTE *)(a1 + 70) = v9 - 1;
  v10 = *(_DWORD *)(v2 + 448);
  v11 = *(_DWORD *)(v3 + 16);
  v12 = *(_QWORD *)(v2 + 328);
  v13 = a2 + v10;
  if ( !(a2 + v10) )
    v13 = 1;
  v14 = v13;
  if ( !v13 )
    v14 = 1;
  *(_DWORD *)(v3 + 20) = v14;
  if ( v11 && v14 - v11 >= 0 )
    goto LABEL_17;
  if ( !v10 )
  {
    *(_DWORD *)(v3 + 16) = 0;
    v42 = v12
        + 8 * ((unsigned __int16)(*(_WORD *)(v12 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v12 + 24) + 1) + 7);
    v43 = *(_QWORD **)(v42 + 8);
    if ( *v43 != v42 )
      __fastfail(3u);
    *(_QWORD *)v3 = v42;
    *(_QWORD *)(v3 + 8) = v43;
    *v43 = v3;
    *(_QWORD *)(v42 + 8) = v3;
    goto LABEL_20;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v12) )
    RtlResumeTimerWheel(v12, a2);
  if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v12, v3) )
LABEL_17:
    v13 = 0;
  if ( v13 )
    IppTimerUpdateNextExpirationTick(a2, v13);
LABEL_20:
  v15 = *(_QWORD *)(a1 + 96);
  v16 = *(_QWORD **)(a1 + 8);
  if ( v15
    && (v40 = *(__int64 **)(v15 + 200)) != 0LL
    && (v41 = *v40, *(int *)(v41 + 104) >= 3)
    && v16 == *(_QWORD **)(v41 + 8) )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v41 + 32), 1LL);
  }
  else
  {
    v17 = *v16;
    v18 = (_BYTE *)(a1 + 208);
    *(_QWORD *)v50 = 0LL;
    v54 = 0;
    v55 = 0;
    v19 = *(_QWORD *)(v17 + 40);
    v20 = *(unsigned __int16 *)(*(_QWORD *)(v19 + 16) + 6LL);
    v21 = *(__int64 (__fastcall **)(__int64))(v19 + 168);
    v52 = v20;
    v53 = v21(a1 + 208);
    v22 = (IN6_ADDR *)(a1 + 208);
    v23 = 0LL;
    if ( v20 != 16 )
    {
      v22 = &v58;
      v56 = *(_DWORD *)v18;
      v58 = in6addr_v4mappedprefix;
      *(_DWORD *)&v58.u.Word[6] = v56;
    }
    NewIrql = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01E6008, 1u);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01E6008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
      _InterlockedAdd(&dword_1C01E6008, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( !dword_1C01E6010 )
      goto LABEL_72;
    v24 = (char *)Src;
    v25 = (unsigned int)dword_1C01E6010;
    do
    {
      v26 = *((_DWORD *)v24 + 4);
      v27 = v24;
      v28 = v22;
      while ( v26 > 8 )
      {
        v29 = v28->u.Byte[0];
        v28 = (IN6_ADDR *)((char *)v28 + 1);
        v30 = *v27++;
        if ( v29 != v30 )
          goto LABEL_33;
        v26 -= 8;
      }
      if ( (!v26 || v28->u.Byte[0] >> (8 - v26) == (unsigned __int8)*v27 >> (8 - v26))
        && (!v23 || *((_DWORD *)v23 + 4) < *((_DWORD *)v24 + 4)) )
      {
        v23 = v24;
      }
LABEL_33:
      v24 += 28;
      --v25;
    }
    while ( v25 );
    if ( !v23 )
LABEL_72:
      v23 = (char *)&NullPrefixPolicy;
    v31 = *(_QWORD *)(v23 + 20);
    _InterlockedDecrement(&dword_1C01E6008);
    v32 = HIDWORD(v31);
    KeLowerIrql(NewIrql);
    memset(RestartKey, 0, sizeof(RestartKey));
    v33 = (_RTL_AVL_TABLE **)(v16 + 75);
    do
    {
      if ( v16[76] )
      {
        v34 = *(_RTL_AVL_TABLE **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v34 = *v33;
        if ( v34 == (_RTL_AVL_TABLE *)v33 )
          *(_QWORD *)&RestartKey[2] = 0LL;
        else
          *(_QWORD *)&RestartKey[2] = v34->BalancedRoot.Parent;
        v35 = 0LL;
        if ( v34 != (_RTL_AVL_TABLE *)v33 )
          v35 = (char *)v34;
      }
      else
      {
        v44 = *v33;
        AllocateRoutine_low = LODWORD((*v33)->AllocateRoutine);
        LODWORD(Size) = (*v33)->FreeRoutine;
        v46 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        v44,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - AllocateRoutine_low);
        v47 = v46;
        if ( !v46 )
          break;
        memmove(&RestartKey[4], &v46[AllocateRoutine_low], (unsigned int)Size);
        v35 = v47 - 32;
      }
      if ( !v35 )
        break;
      LODWORD(v48) = v52;
    }
    while ( (unsigned int)IppUpdateBestSourceAddress(
                            (__int64)(v35 - 72),
                            (__int64 *)v50,
                            (unsigned int *)&v55,
                            &v54,
                            v18,
                            v53,
                            v32,
                            v48,
                            (__int64)v16,
                            0LL) != 1 );
    v36 = *(_QWORD *)v50;
    if ( *(_QWORD *)v50 )
    {
      v37 = *(_QWORD *)(*(_QWORD *)v50 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v37
                                        + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
      return *(_QWORD *)v50;
    }
  }
  return v36;
}
