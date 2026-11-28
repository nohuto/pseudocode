/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x1C0069F10
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C006967C (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0069BC0 (IpEnumerateAllUnicastAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C0098F44 (IppLeaveGroupAtFl.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009C650 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppFillMulticastAddressRod @ 0x1C0186DD0 (IppFillMulticastAddressRod.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, char *a2, int a3, __int64 a4, unsigned int *a5)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  KIRQL v9; // r13
  unsigned int v10; // ebx
  _QWORD *PoolWithTag; // r15
  __int64 v12; // rbp
  char *v13; // rax
  __int64 v14; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v16; // ecx
  unsigned int *v17; // r13
  __int64 v18; // rbx
  unsigned int v19; // r14d
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  int v32; // ebx
  __int64 v33; // r12
  _WORD *v34; // r13
  int v35; // eax
  _DWORD *v36; // rax
  int v37; // ecx
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  __int128 v40; // xmm0
  __int64 v41; // r8
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ebx
  __int64 v46; // rdx
  unsigned int v47; // edx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // r13
  __int64 v53; // r13
  __int64 v54; // r8
  _BYTE *v55; // r9
  char *v56; // rax
  _DWORD *v57; // r10
  __int64 v58; // r8
  int DeleteCount; // [rsp+28h] [rbp-120h]
  int Size; // [rsp+70h] [rbp-D8h]
  unsigned int Sizea; // [rsp+70h] [rbp-D8h]
  unsigned int Size_4; // [rsp+74h] [rbp-D4h]
  _DWORD *v63; // [rsp+78h] [rbp-D0h]
  char *v64; // [rsp+78h] [rbp-D0h]
  __int64 v65; // [rsp+80h] [rbp-C8h]
  __int64 v66; // [rsp+80h] [rbp-C8h]
  int v67; // [rsp+88h] [rbp-C0h]
  __int64 v69; // [rsp+90h] [rbp-B8h]
  _BYTE *v70; // [rsp+90h] [rbp-B8h]
  __int64 v71; // [rsp+98h] [rbp-B0h]
  char *v73; // [rsp+B0h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+B8h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-78h] BYREF
  ULONG RestartKey[8]; // [rsp+E8h] [rbp-60h] BYREF

  v7 = a4;
  Size_4 = 0;
  memset(RestartKey, 0, sizeof(RestartKey));
  v8 = *(_QWORD *)(a1 + 16);
  v71 = *(_QWORD *)(v7 + 16);
  v67 = *(_DWORD *)(v7 + 88);
  v73 = *(char **)(*(_QWORD *)v7 + 32LL);
  v9 = KfRaiseIrql(2u);
  memset(&v74, 0, sizeof(v74));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &v74);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  v10 = *((_DWORD *)a2 + 4);
  if ( !v10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    KeLowerIrql(v9);
    return Size_4;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v10, 0x676E7049u);
  if ( !PoolWithTag )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
    v44 = -1073741670;
    KeLowerIrql(v9);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return v44;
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
      v66 = *(unsigned int *)(*(_QWORD *)a2 + 80LL);
      v56 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)a2,
                      0LL,
                      0LL,
                      1u,
                      (PVOID *)&RestartKey[2],
                      RestartKey,
                      (char *)&RestartKey[4] - v66);
      v64 = v56;
      if ( !v56 )
        break;
      memmove(&RestartKey[4], &v56[v66], Sizea);
      v13 = v64 - 32;
    }
    if ( !v13 )
      break;
    v14 = *((_QWORD *)v13 - 5);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v14 + 20) == 48 )
      v16 = LockArray_high % 0x30;
    else
      v16 = LockArray_high % *(_DWORD *)(v14 + 20);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v14 + *(_DWORD *)(v14 + 16) * v16), 2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
    PoolWithTag[v12] = v13 - 72;
    v12 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v12 < v10 );
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(v9);
  qsort(PoolWithTag, (unsigned int)v12, 8uLL, (int (__cdecl *)(const void *, const void *))IppAddressCompare);
  v17 = a5;
  v18 = 0LL;
  Size = 0;
  v19 = *a5;
  if ( !(_DWORD)v12 )
    goto LABEL_49;
  do
  {
    v20 = PoolWithTag[v18];
    if ( v67 == v19 )
    {
      IppDereferenceLocalAddress(PoolWithTag[v18]);
      Size_4 = 261;
      goto LABEL_47;
    }
    if ( a3 != 1 )
    {
      if ( a3 == 3 )
      {
        v51 = *(_QWORD *)(v7 + 56);
        v52 = *(_QWORD *)(v7 + 72);
        if ( v51 )
          IppFillMulticastAddressRod(PoolWithTag[v18], v51 + 12LL * v19);
        if ( v52 )
        {
          *(_DWORD *)(v52 + 4LL * v19) = 0;
          *(_DWORD *)(v52 + 4LL * v19) = *(_DWORD *)(*(_QWORD *)(v20 + 8) + 8LL);
        }
      }
      goto LABEL_40;
    }
    v21 = *(_QWORD *)(v7 + 40);
    v22 = *(_QWORD *)(v7 + 72);
    v23 = *(_QWORD *)(v7 + 56);
    v65 = v22;
    if ( v21 )
    {
      v24 = v21 + 28LL * v19;
      v25 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_QWORD *)v24 = 0LL;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      v27 = (v26 + ((v25 - v26) >> 1)) >> 8;
      *(_DWORD *)(v24 + 24) = 0;
      v28 = *(_DWORD *)(v20 + 144);
      if ( v28 == -1 )
      {
LABEL_22:
        v29 = -1;
        goto LABEL_23;
      }
      v47 = v27 - *(_DWORD *)(v20 + 148);
      if ( v47 >= v28 )
      {
        v48 = 0;
      }
      else
      {
        v48 = v28 - v47;
        if ( v48 == -1 )
          goto LABEL_22;
      }
      v29 = v48 >> 1;
LABEL_23:
      *(_DWORD *)v24 = v29;
      v30 = *(_DWORD *)(v20 + 140);
      if ( v30 == -1 )
      {
LABEL_24:
        v31 = -1;
LABEL_25:
        v22 = v65;
        *(_DWORD *)(v24 + 4) = v31;
        *(_DWORD *)(v24 + 8) = (int)(*(_DWORD *)(v20 + 60) << 24) >> 28;
        *(_DWORD *)(v24 + 12) = (int)(*(_DWORD *)(v20 + 60) << 28) >> 28;
        *(_BYTE *)(v24 + 16) = *(_BYTE *)(v20 + 156);
        *(_BYTE *)(v24 + 17) = *(_BYTE *)(v20 + 56) & 1;
        *(_DWORD *)(v24 + 20) = *(_DWORD *)(v20 + 168);
        *(_BYTE *)(v24 + 24) = *(_BYTE *)(v20 + 56) >> 7;
        *(_BYTE *)(v24 + 25) = *(_BYTE *)(v20 + 138);
        goto LABEL_26;
      }
      v49 = v27 - *(_DWORD *)(v20 + 148);
      if ( v49 >= v30 )
      {
        v50 = 0;
      }
      else
      {
        v50 = v30 - v49;
        if ( v50 == -1 )
          goto LABEL_24;
      }
      v31 = v50 >> 1;
      goto LABEL_25;
    }
LABEL_26:
    if ( v23 )
    {
      v32 = 0;
      v33 = v23 + 8LL * v19;
      *(_QWORD *)v33 = 0LL;
      v34 = **(_WORD ***)(v20 + 16);
      v63 = *(_DWORD **)(v20 + 8);
      v69 = *(_QWORD *)(*(_QWORD *)v63 + 40LL);
      v35 = (*(__int64 (__fastcall **)(_WORD *))(v69 + 152))(v34);
      if ( v35 != 14 )
      {
        if ( *(_WORD *)(v69 + 28) == 23 )
        {
          if ( *v34 || v34[1] || v34[2] || v34[3] || v34[4] || v34[5] || v34[6] || v34[7] != 256 )
          {
LABEL_30:
            if ( v35 <= 1 )
            {
              v36 = v63 + 2;
            }
            else if ( v35 >= 14 )
            {
              v36 = *(_DWORD **)v63;
            }
            else
            {
              v36 = &v63[v35 + 192];
            }
            v32 = *v36 & 0xFFFFFFF;
          }
        }
        else if ( *(_BYTE *)v34 != 127 )
        {
          goto LABEL_30;
        }
      }
      *(_DWORD *)v33 = v32;
      v37 = *(_DWORD *)(v20 + 104);
      if ( v37 == 4 && !*(_DWORD *)(*(_QWORD *)(v20 + 8) + 32LL) )
        v37 = 3;
      LODWORD(v18) = Size;
      v22 = v65;
      *(_DWORD *)(v33 + 4) = v37;
      v7 = a4;
    }
    if ( v22 )
    {
      v38 = (_QWORD *)(v22 + 8LL * v19);
      *v38 = 0LL;
      *v38 = *(_QWORD *)(v20 + 64);
    }
LABEL_40:
    if ( v73 == &Ipv4Global )
    {
      v46 = 2LL * v19;
      *(_QWORD *)(v71 + 8 * v46) = 0LL;
      *(_QWORD *)(v71 + 8 * v46 + 8) = 0LL;
      *(_DWORD *)(v71 + 8 * v46 + 8) = ***(_DWORD ***)(v20 + 16);
      *(_QWORD *)(v71 + 8 * v46) = v8;
    }
    else
    {
      v39 = (_QWORD *)(v71 + 24LL * v19);
      *v39 = 0LL;
      v39[1] = 0LL;
      v39[2] = 0LL;
      v40 = *(_OWORD *)**(_QWORD **)(v20 + 16);
      *v39 = v8;
      *(_OWORD *)(v39 + 1) = v40;
    }
    if ( *(_DWORD *)(v20 + 24) == 3 )
    {
      v53 = *(_QWORD *)(v20 + 8);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)(v53 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v53 + 384), &LockHandle);
      while ( *(_DWORD *)(v53 + 392) )
        ;
      v54 = *(_QWORD *)(v20 + 32);
      v55 = *(_BYTE **)(v20 + 8);
      v70 = v55;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v54
                                        + (unsigned int)(*(_DWORD *)(v54 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v54 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v54 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        if ( *(_QWORD *)(v20 + 72) != v20 + 72 )
        {
          IppDeleteAdaptiveTableEntry(v55 + 672);
          IppLeaveGroupAtFl(v20);
          v55 = v70;
        }
        if ( (byte_1C020AC94 & 0x10) != 0 )
        {
          v57 = *(_DWORD **)v55;
          v58 = *(_QWORD *)(*(_QWORD *)v55 + 40LL);
          if ( (char *)v58 == &Ipv4Global )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (v55[404] & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)(v58 + 8),
                DeleteCount,
                0,
                0LL,
                0,
                ***(_DWORD ***)(v20 + 16),
                0LL,
                4,
                *v57);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (v55[404] & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v58 + 8),
              DeleteCount,
              0,
              0LL,
              *(unsigned __int16 *)(*(_QWORD *)(v58 + 16) + 6LL),
              0,
              **(_QWORD **)(v20 + 16),
              6,
              *v57);
          }
        }
        IppCleanupLocalAddress(v20);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(int *)(v53 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v53 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v53);
    }
    else
    {
      v41 = *(_QWORD *)(v20 + 32);
      v42 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(v41 + 20) == 48 )
        v43 = v42 % 0x30;
      else
        v43 = v42 % *(_DWORD *)(v41 + 20);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v41 + *(_DWORD *)(v41 + 16) * v43),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v41 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v20);
      }
    }
    ++v19;
LABEL_47:
    v18 = (unsigned int)(v18 + 1);
    Size = v18;
  }
  while ( (unsigned int)v18 < (unsigned int)v12 );
  v17 = a5;
LABEL_49:
  *v17 = v19;
  ExFreePoolWithTag(PoolWithTag, 0x676E7049u);
  return Size_4;
}
