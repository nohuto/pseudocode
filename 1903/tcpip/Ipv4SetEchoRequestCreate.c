/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C00CB0A8
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00CAFF0 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     IppGetCompartment @ 0x1C006E960 (IppGetCompartment.c)
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 *     IppSendControl @ 0x1C007C680 (IppSendControl.c)
 *     IppMillisecondsToTicks @ 0x1C009A5A0 (IppMillisecondsToTicks.c)
 *     IppDereferenceEchoRequest @ 0x1C00BD170 (IppDereferenceEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1C00CBB80 (IppStartEchoRequestTimer.c)
 *     IppInsertEchoRequest @ 0x1C00CBC28 (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C00CBC80 (IppFindEchoRequest.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C00CBCF0 (IppAllocateNetBufferListForEcho.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v4; // rdi
  unsigned __int16 v5; // r12
  unsigned int *v6; // r14
  struct _MDL *v7; // rax
  struct _MDL *v8; // rbx
  PVOID MappedSystemVa; // rax
  unsigned __int16 v10; // ax
  void *v11; // r15
  PVOID v12; // rax
  volatile signed __int32 *Compartment; // rax
  volatile signed __int32 *v14; // rbx
  KSPIN_LOCK *PoolWithTag; // rax
  ULONG v16; // edx
  unsigned int v17; // ecx
  ULONG v18; // r9d
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  __int64 NetBufferListForEcho; // rax
  __int64 v26; // rbx
  unsigned int v27; // ecx
  unsigned __int32 v28; // ecx
  __int64 v29; // r12
  unsigned int v30; // eax
  unsigned int *v31; // rax
  unsigned int *v32; // rbx
  _DWORD *v33; // r9
  unsigned int v34; // r12d
  char *v35; // rcx
  KIRQL v36; // r12
  __int64 v37; // rdx
  __int64 v38; // rdx
  unsigned __int64 v39; // rdi
  unsigned int v40; // eax
  unsigned __int64 v41; // r8
  _QWORD *v42; // rdi
  char *v44; // rcx
  __int128 *v45; // rax
  __int128 *v46; // rcx
  volatile signed __int32 v47; // r8d
  signed int v48; // [rsp+50h] [rbp-268h]
  char v49; // [rsp+54h] [rbp-264h]
  char v50; // [rsp+55h] [rbp-263h]
  char v51; // [rsp+56h] [rbp-262h]
  unsigned __int16 v52; // [rsp+58h] [rbp-260h]
  unsigned int Size; // [rsp+5Ch] [rbp-25Ch]
  unsigned int Size_4; // [rsp+60h] [rbp-258h]
  _QWORD *v55; // [rsp+68h] [rbp-250h]
  __int64 v56; // [rsp+70h] [rbp-248h]
  unsigned int v57; // [rsp+78h] [rbp-240h]
  KSPIN_LOCK *SpinLock; // [rsp+80h] [rbp-238h]
  struct _MDL *v59; // [rsp+88h] [rbp-230h]
  struct _MDL *Mdl; // [rsp+90h] [rbp-228h]
  PMDL MemoryDescriptorList; // [rsp+98h] [rbp-220h]
  __int64 v62; // [rsp+A0h] [rbp-218h]
  void *Src; // [rsp+A8h] [rbp-210h]
  __int64 v64; // [rsp+B0h] [rbp-208h]
  __int64 v65; // [rsp+C0h] [rbp-1F8h]
  __int64 v66; // [rsp+C8h] [rbp-1F0h]
  volatile signed __int32 *v67; // [rsp+D0h] [rbp-1E8h]
  __int64 v68; // [rsp+E0h] [rbp-1D8h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-1D0h]
  char v70[16]; // [rsp+F0h] [rbp-1C8h] BYREF
  _QWORD v71[20]; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v72[35]; // [rsp+1A0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2C0h] [rbp+8h]
  char v75; // [rsp+2D0h] [rbp+18h]

  v4 = 0LL;
  v50 = 0;
  v51 = 0;
  v49 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v59 = 0LL;
  Src = 0LL;
  Size_4 = 0;
  v65 = 0LL;
  v52 = 0;
  v5 = 0;
  NewIrql = 0;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  memset(v72, 0, 0xE0uLL);
  v55 = 0LL;
  memset(v71, 0, 0x98uLL);
  v75 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_83;
  if ( !v6[7] )
    goto LABEL_83;
  v66 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v66 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_83;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v48 = -1073741811;
    goto LABEL_102;
  }
  if ( *v6 )
  {
    v7 = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    Mdl = v7;
    if ( !v7 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      v48 = -1073741801;
      v11 = 0LL;
      goto LABEL_69;
    }
    v8 = v7;
    MmProbeAndLockPages(v7, 1, IoReadAccess);
    v50 = 1;
    if ( (v8->MdlFlags & 5) != 0 )
      MappedSystemVa = v8->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v48 = -1073741670;
      v11 = 0LL;
      goto LABEL_69;
    }
  }
  v10 = *((_WORD *)v6 + 20);
  if ( v10 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 4), v10, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      v48 = -1073741801;
      v11 = 0LL;
      goto LABEL_69;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v51 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      v12 = MemoryDescriptorList->MappedSystemVa;
    else
      v12 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v12;
    if ( !v12 )
    {
      v48 = -1073741670;
      v11 = 0LL;
      goto LABEL_69;
    }
    v52 = *((_WORD *)v6 + 20);
    Size_4 = ((v52 + 7) & 0xFFFFFFF8) + 16;
  }
  v59 = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( v59 )
  {
    MmProbeAndLockPages(v59, 1, IoWriteAccess);
    v49 = 1;
    LODWORD(v69) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    Compartment = IppGetCompartment(a2, (__int64)&v68);
    v14 = Compartment;
    v67 = Compartment;
    if ( Compartment )
    {
      PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
      v4 = PoolWithTag;
      SpinLock = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_84:
        v48 = -1073741670;
        goto LABEL_85;
      }
      memset(PoolWithTag, 0, 0xE8uLL);
      *((_DWORD *)v4 + 2) = 1;
      RtlInitializeTimerWheelEntry(0LL, v4 + 4, 0LL, 0LL);
      v4[3] = (KSPIN_LOCK)(v4 + 2);
      v4[2] = (KSPIN_LOCK)(v4 + 2);
      KeInitializeSpinLock(v4);
      v4[7] = (KSPIN_LOCK)v14;
      v4[9] = (KSPIN_LOCK)v59;
      v64 = 0LL;
      if ( !*((_BYTE *)v6 + 53) )
        goto LABEL_38;
      if ( !Src )
      {
        v5 = 8;
        NewIrql = 8;
        Size_4 += 24;
        v64 = 1LL;
LABEL_38:
        v16 = *v6;
        v17 = *v6 + 8;
        v18 = -1;
        v19 = -1;
        if ( v17 >= *v6 )
          v19 = *v6 + 8;
        v48 = v17 < v16 ? 0xC0000095 : 0;
        if ( v17 >= v16 )
        {
          v20 = v19 + ((v52 + 3) & 0xFFFFFFFC);
          v21 = -1;
          if ( v20 >= v19 )
            v21 = v19 + ((v52 + 3) & 0xFFFFFFFC);
          v48 = v20 < v19 ? 0xC0000095 : 0;
          if ( v20 >= v19 )
          {
            v22 = v21 + v5;
            v23 = -1;
            if ( v22 >= v21 )
              v23 = v21 + v5;
            v48 = v22 < v21 ? 0xC0000095 : 0;
            if ( v22 >= v21 )
            {
              v24 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              if ( v24 >= v23 )
                v18 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              v48 = v24 < v23 ? 0xC0000095 : 0;
              if ( v24 >= v23 )
              {
                NetBufferListForEcho = IppAllocateNetBufferListForEcho(v18);
                v26 = NetBufferListForEcho;
                v65 = NetBufferListForEcho;
                if ( NetBufferListForEcho )
                {
                  if ( *v6 )
                  {
                    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
                    RtlCopyBufferToMdl(
                      *((_QWORD *)v6 + 1),
                      *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL),
                      *(unsigned int *)(*(_QWORD *)(v26 + 8) + 16LL),
                      *v6,
                      v70);
                  }
                  v27 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17932));
                  if ( v27 < 0x10000 )
                  {
                    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17932), 0x10000u);
                    v27 += 0x10000;
                  }
                  v28 = _byteswap_ulong(v27);
                  *((_DWORD *)v4 + 16) = v28;
                  HIDWORD(v72[27]) = v28;
                  v62 = (__int64)(v6 + 16);
                  v71[0] = v4[7];
                  v71[8] = v6 + 16;
                  LODWORD(v71[7]) = v6[12];
                  if ( v6[15] )
                  {
                    LODWORD(v71[10]) = v6[11];
                    v71[11] = v6 + 15;
                  }
                  v71[16] = *(_QWORD *)(a2 + 608);
                  v71[17] = 0LL;
                  v48 = IppJoinPath(a2, (__int64)v71);
                  if ( v48 >= 0 )
                  {
                    v29 = v71[15];
                    v55 = (_QWORD *)v71[15];
                    v30 = Size_4 + 24;
                    if ( !*((_BYTE *)v6 + 56) )
                      v30 = Size_4;
                    Size = v30 + 24;
                    v31 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v30 + 24, 0x20653449u);
                    v32 = v31;
                    v56 = (__int64)v31;
                    if ( v31 )
                    {
                      memset(v31, 0, Size);
                      v57 = 0;
                      v33 = v32 + 4;
                      if ( NewIrql )
                      {
                        *(_QWORD *)v32 = ((NewIrql + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                        v32[2] = *(_DWORD *)(a2 + 24);
                        v32[3] = 1;
                        v57 = *v32;
                        *v33 = 134710017;
                        v33[v64] = v6[16];
                        v62 = **(_QWORD **)(*(_QWORD *)v29 + 16LL);
                      }
                      if ( v52 )
                      {
                        *(_QWORD *)v32 = ((v52 + 7) & 0xFFFFFFF8) + 16LL;
                        v32[2] = *(_DWORD *)(a2 + 24);
                        v32[3] = 1;
                        v34 = ((v52 + 7) & 0xFFFFFFF8) + 16;
                        memmove(v32 + 4, Src, v52);
                      }
                      else
                      {
                        v34 = v57;
                      }
                      if ( *((_BYTE *)v6 + 56) )
                      {
                        v44 = (char *)v32 + v34;
                        *(_QWORD *)v44 = 24LL;
                        *((_DWORD *)v44 + 2) = *(_DWORD *)(a2 + 24);
                        *((_DWORD *)v44 + 3) = 14;
                        v34 += 24;
                        *((_DWORD *)v44 + 4) = 1;
                      }
                      v35 = (char *)v32 + v34;
                      *(_QWORD *)v35 = 24LL;
                      *((_DWORD *)v35 + 2) = *(_DWORD *)(a2 + 24);
                      *((_DWORD *)v35 + 3) = 21;
                      *((_DWORD *)v35 + 4) = *((unsigned __int8 *)v6 + 52);
                      *(_OWORD *)(v4 + 11) = *(_OWORD *)v66;
                      *(_OWORD *)(v4 + 13) = *(_OWORD *)(v66 + 16);
                      *((_OWORD *)v4 + 10) = *(_OWORD *)v6;
                      *((_OWORD *)v4 + 11) = *((_OWORD *)v6 + 1);
                      *((_OWORD *)v4 + 12) = *((_OWORD *)v6 + 2);
                      *((_OWORD *)v4 + 13) = *((_OWORD *)v6 + 3);
                      v4[28] = *((_QWORD *)v6 + 8);
                      *((_DWORD *)v4 + 30) = 259;
                      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17904));
                      if ( !IppFindEchoRequest(a2 + 17792, v37, v66) )
                      {
                        IppInsertEchoRequest(a2 + 17792, v38, v4);
                        _InterlockedAdd((volatile signed __int32 *)v4 + 2, 1u);
                        *((LARGE_INTEGER *)v4 + 10) = KeQueryPerformanceCounter(0LL);
                        v39 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                        KeAcquireSpinLockAtDpcLevel(SpinLock);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17920));
                        v40 = IppMillisecondsToTicks(v6[7]);
                        v41 = v39 / 0x1F4;
                        v4 = SpinLock;
                        IppStartEchoRequestTimer(a2, SpinLock, v41, v40);
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17920));
                        KeReleaseSpinLockFromDpcLevel(SpinLock);
                        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), v36);
                        v72[0] = v65;
                        LOBYTE(v72[27]) = 8;
                        LOWORD(v72[7]) = 1;
                        LODWORD(v72[19]) = v6[12];
                        v72[20] = v62;
                        v72[4] = v71[15];
                        v11 = (void *)v56;
                        v72[10] = v56;
                        LODWORD(v72[9]) = Size;
                        IppSendControl(0, a2, v72);
                        v48 = 0;
                        goto LABEL_69;
                      }
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), v36);
                      v48 = -1073741270;
                    }
                    else
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                      v48 = -1073741670;
                    }
                    v11 = (void *)v56;
                    goto LABEL_86;
                  }
                  v75 = 13;
                  goto LABEL_102;
                }
                goto LABEL_84;
              }
            }
          }
        }
LABEL_102:
        v11 = 0LL;
        goto LABEL_69;
      }
    }
LABEL_83:
    v48 = -1073741811;
LABEL_85:
    v11 = 0LL;
    goto LABEL_86;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  v48 = -1073741801;
  v11 = 0LL;
LABEL_69:
  if ( v48 >= 0 )
  {
    v42 = v55;
    goto LABEL_71;
  }
LABEL_86:
  if ( v65 )
  {
    *(_DWORD *)(v65 + 140) = v48;
    *((_DWORD *)v4 + 17) |= 2u;
    NetioDereferenceNetBufferList(v65, 0LL);
  }
  else
  {
    if ( v59 )
    {
      if ( v49 )
        MmUnlockPages(v59);
      IoFreeMdl(v59);
    }
    if ( v4 )
      IppDereferenceEchoRequest(v4);
  }
  v42 = v55;
  if ( (byte_1C020AC9A & 8) != 0 )
  {
    v45 = 0LL;
    v46 = 0LL;
    LOBYTE(v47) = 0;
    if ( v55 )
    {
      v45 = **(__int128 ***)(*v55 + 16LL);
      v46 = (__int128 *)v55[2];
    }
    else if ( v6 )
    {
      v45 = (__int128 *)(v6 + 15);
      v46 = (__int128 *)(v6 + 16);
    }
    if ( v67 )
      v47 = *v67;
    LogEtwIcmpDrop(a2, 0, 8, SBYTE1(v72[27]), v75, v48, v47, v45, v46);
  }
LABEL_71:
  if ( v42 )
  {
    *((_DWORD *)v42 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)v42 + 20) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v42);
      FsbFree(v42);
    }
  }
  if ( Mdl )
  {
    if ( v50 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v51 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v48;
}
