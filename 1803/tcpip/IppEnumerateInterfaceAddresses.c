/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x1C0039CB0
 * Callers:
 *     IpEnumerateAllUnicastAddresses @ 0x1C00399B0 (IpEnumerateAllUnicastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C008AF60 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C008B070 (IpEnumerateAllMulticastAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0086040 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0086084 (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppFillMulticastAddressRod @ 0x1C015A940 (IppFillMulticastAddressRod.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, char *a2, int a3, __int64 a4, unsigned int *a5)
{
  __int64 v7; // r12
  __int64 v8; // rbx
  KIRQL v9; // r13
  unsigned int v10; // edi
  _QWORD *PoolWithTag; // r15
  __int64 v12; // rbp
  char *v13; // rax
  __int64 v14; // r8
  unsigned int *v15; // r14
  __int64 v16; // r13
  unsigned int v17; // esi
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned int v26; // eax
  int v27; // eax
  unsigned int v28; // eax
  int v29; // eax
  int v30; // r14d
  __int64 v31; // r12
  int v32; // ecx
  _DWORD *v33; // rax
  int v34; // ecx
  _QWORD *v35; // rcx
  _QWORD *v36; // rdx
  __int128 v37; // xmm0
  __int64 v38; // r8
  unsigned int v39; // ebx
  __int64 v41; // rdx
  unsigned int v42; // edx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  __int64 v46; // r8
  _DWORD *v47; // r14
  __int64 v48; // rcx
  __int64 v49; // r14
  __int64 v50; // rdx
  __int64 v51; // r8
  char *v52; // rax
  unsigned int v53; // [rsp+40h] [rbp-E8h]
  size_t Size; // [rsp+48h] [rbp-E0h]
  unsigned int Sizea; // [rsp+48h] [rbp-E0h]
  _WORD *v56; // [rsp+50h] [rbp-D8h]
  char *v57; // [rsp+50h] [rbp-D8h]
  __int64 v58; // [rsp+58h] [rbp-D0h]
  __int64 v59; // [rsp+58h] [rbp-D0h]
  int v60; // [rsp+60h] [rbp-C8h]
  __int64 (**Context)(void); // [rsp+70h] [rbp-B8h]
  PVOID Contexta; // [rsp+70h] [rbp-B8h]
  __int64 v64; // [rsp+78h] [rbp-B0h]
  int *v66; // [rsp+90h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+98h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-78h] BYREF
  ULONG RestartKey[8]; // [rsp+C8h] [rbp-60h] BYREF

  v7 = a4;
  v53 = 0;
  memset(RestartKey, 0, sizeof(RestartKey));
  v8 = *(_QWORD *)(a1 + 16);
  v64 = *(_QWORD *)(v7 + 16);
  v60 = *(_DWORD *)(v7 + 88);
  v66 = *(int **)(*(_QWORD *)v7 + 32LL);
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &v67);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
  }
  v10 = *((_DWORD *)a2 + 4);
  if ( !v10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    KeLowerIrql(v9);
    return v53;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v10, 0x676E7049u);
  if ( !PoolWithTag )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    v39 = -1073741670;
    KeLowerIrql(v9);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v51, L"local address array (IPNG)");
    return v39;
  }
  v12 = 0LL;
  do
  {
    if ( *((_QWORD *)a2 + 1) )
    {
      v13 = *(char **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v13 = *(char **)a2;
      if ( v13 == a2 )
      {
        *(_QWORD *)&RestartKey[2] = 0LL;
        v13 = 0LL;
      }
      else
      {
        *(_QWORD *)&RestartKey[2] = *(_QWORD *)v13;
      }
    }
    else
    {
      Sizea = *(_DWORD *)(*(_QWORD *)a2 + 88LL);
      v59 = *(unsigned int *)(*(_QWORD *)a2 + 80LL);
      v52 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)a2,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - v59);
      v57 = v52;
      if ( !v52 )
        break;
      memmove(&RestartKey[4], &v52[v59], Sizea);
      v13 = v57 - 32;
    }
    if ( !v13 )
      break;
    v14 = *((_QWORD *)v13 - 5);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v14
                                      + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
    PoolWithTag[v12] = v13 - 72;
    v12 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v12 < v10 );
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(v9);
  qsort(PoolWithTag, (unsigned int)v12, 8uLL, IppAddressCompare);
  v15 = a5;
  v16 = 0LL;
  v17 = *a5;
  if ( !(_DWORD)v12 )
    goto LABEL_45;
  do
  {
    v18 = PoolWithTag[v16];
    if ( v60 == v17 )
    {
      IppDereferenceLocalAddress(PoolWithTag[v16]);
      v53 = 261;
      goto LABEL_43;
    }
    if ( a3 != 1 )
    {
      if ( a3 == 3 )
      {
        v48 = *(_QWORD *)(v7 + 56);
        v49 = *(_QWORD *)(v7 + 72);
        v50 = v17;
        if ( v48 )
        {
          IppFillMulticastAddressRod(PoolWithTag[v16], v48 + 12LL * v17);
          v50 = v17;
        }
        if ( v49 )
        {
          *(_DWORD *)(v49 + 4 * v50) = 0;
          *(_DWORD *)(v49 + 4 * v50) = *(_DWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
        }
      }
      goto LABEL_38;
    }
    v19 = *(_QWORD *)(v7 + 40);
    v20 = *(_QWORD *)(v7 + 72);
    v21 = *(_QWORD *)(v7 + 56);
    v58 = v20;
    if ( v19 )
    {
      v22 = v19 + 28LL * v17;
      v23 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_QWORD *)v22 = 0LL;
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 16) = 0LL;
      v25 = (v24 + ((v23 - v24) >> 1)) >> 8;
      *(_DWORD *)(v22 + 24) = 0;
      v26 = *(_DWORD *)(v18 + 144);
      if ( v26 == -1 )
      {
LABEL_20:
        v27 = -1;
        goto LABEL_21;
      }
      v42 = v25 - *(_DWORD *)(v18 + 148);
      if ( v42 >= v26 )
      {
        v43 = 0;
      }
      else
      {
        v43 = v26 - v42;
        if ( v43 == -1 )
          goto LABEL_20;
      }
      v27 = v43 >> 1;
LABEL_21:
      *(_DWORD *)v22 = v27;
      v28 = *(_DWORD *)(v18 + 140);
      if ( v28 == -1 )
      {
LABEL_22:
        v29 = -1;
LABEL_23:
        v20 = v58;
        *(_DWORD *)(v22 + 4) = v29;
        *(_DWORD *)(v22 + 8) = (int)(*(_DWORD *)(v18 + 60) << 24) >> 28;
        *(_DWORD *)(v22 + 12) = (int)(*(_DWORD *)(v18 + 60) << 28) >> 28;
        *(_BYTE *)(v22 + 16) = *(_BYTE *)(v18 + 156);
        *(_BYTE *)(v22 + 17) = *(_BYTE *)(v18 + 56) & 1;
        *(_DWORD *)(v22 + 20) = *(_DWORD *)(v18 + 168);
        *(_BYTE *)(v22 + 24) = *(_BYTE *)(v18 + 56) >> 7;
        *(_BYTE *)(v22 + 25) = *(_BYTE *)(v18 + 138);
        goto LABEL_24;
      }
      v44 = v25 - *(_DWORD *)(v18 + 148);
      if ( v44 >= v28 )
      {
        v45 = 0;
      }
      else
      {
        v45 = v28 - v44;
        if ( v45 == -1 )
          goto LABEL_22;
      }
      v29 = v45 >> 1;
      goto LABEL_23;
    }
LABEL_24:
    if ( v21 )
    {
      v30 = 0;
      v31 = v21 + 8LL * v17;
      *(_QWORD *)v31 = 0LL;
      Size = *(_QWORD *)(v18 + 8);
      v56 = **(_WORD ***)(v18 + 16);
      Context = *(__int64 (***)(void))(*(_QWORD *)Size + 40LL);
      v32 = Context[21]();
      if ( v32 != 14 )
      {
        if ( *((_WORD *)Context + 14) == 23 )
        {
          if ( *v56 || v56[1] || v56[2] || v56[3] || v56[4] || v56[5] || v56[6] || v56[7] != 256 )
          {
LABEL_28:
            if ( v32 <= 1 )
            {
              v33 = (_DWORD *)(Size + 8);
            }
            else if ( v32 >= 14 )
            {
              v33 = *(_DWORD **)Size;
            }
            else
            {
              v33 = (_DWORD *)(Size + 4LL * (v32 - 2) + 776);
            }
            v30 = *v33 & 0xFFFFFFF;
          }
        }
        else if ( *(_BYTE *)v56 != 127 )
        {
          goto LABEL_28;
        }
      }
      *(_DWORD *)v31 = v30;
      v34 = *(_DWORD *)(v18 + 104);
      if ( v34 == 4 && !*(_DWORD *)(*(_QWORD *)(v18 + 8) + 32LL) )
        v34 = 3;
      v20 = v58;
      *(_DWORD *)(v31 + 4) = v34;
      v7 = a4;
    }
    if ( v20 )
    {
      v35 = (_QWORD *)(v20 + 8LL * v17);
      *v35 = 0LL;
      *v35 = *(_QWORD *)(v18 + 64);
    }
LABEL_38:
    if ( v66 == &Ipv4Global )
    {
      v41 = 2LL * v17;
      *(_QWORD *)(v64 + 8 * v41) = 0LL;
      *(_QWORD *)(v64 + 8 * v41 + 8) = 0LL;
      *(_DWORD *)(v64 + 8 * v41 + 8) = ***(_DWORD ***)(v18 + 16);
      *(_QWORD *)(v64 + 8 * v41) = v8;
    }
    else
    {
      v36 = (_QWORD *)(v64 + 24LL * v17);
      *v36 = 0LL;
      v36[1] = 0LL;
      v36[2] = 0LL;
      v37 = *(_OWORD *)**(_QWORD **)(v18 + 16);
      *v36 = v8;
      *(_OWORD *)(v36 + 1) = v37;
    }
    if ( *(_DWORD *)(v18 + 24) == 3 )
    {
      Contexta = *(PVOID *)(v18 + 8);
      _InterlockedIncrement((volatile signed __int32 *)Contexta + 36);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Contexta + 48, &LockHandle);
      while ( *((_DWORD *)Contexta + 98) )
        ;
      v46 = *(_QWORD *)(v18 + 32);
      v47 = *(_DWORD **)(v18 + 8);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v46
                                        + (unsigned int)(*(_DWORD *)(v46 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v46 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v46 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        if ( *(_QWORD *)(v18 + 72) != v18 + 72 )
        {
          IppDeleteAdaptiveTableEntry(v47 + 168);
          IppLeaveGroupAtFl(v18);
        }
        IppAddressTrace(
          4,
          (unsigned int)"Removing multicast group",
          *(_QWORD *)(*(_QWORD *)v47 + 40LL),
          **(_QWORD **)(v18 + 16),
          v47[2]);
        IppCleanupLocalAddress(v18);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *((int *)Contexta + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Contexta + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)Contexta + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, Contexta);
    }
    else
    {
      v38 = *(_QWORD *)(v18 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v38
                                        + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v38 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v18);
      }
    }
    ++v17;
LABEL_43:
    v16 = (unsigned int)(v16 + 1);
  }
  while ( (unsigned int)v16 < (unsigned int)v12 );
  v15 = a5;
LABEL_45:
  *v15 = v17;
  ExFreePoolWithTag(PoolWithTag, 0x676E7049u);
  return v53;
}
