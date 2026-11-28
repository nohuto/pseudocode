/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C00CD9F8
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00CD940 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     LogEtwIcmpDrop @ 0x1C0066D10 (LogEtwIcmpDrop.c)
 *     IppGetCompartment @ 0x1C006F7F0 (IppGetCompartment.c)
 *     IppJoinPath @ 0x1C0070F00 (IppJoinPath.c)
 *     IppSendControl @ 0x1C007D510 (IppSendControl.c)
 *     IppMillisecondsToTicks @ 0x1C009BC70 (IppMillisecondsToTicks.c)
 *     IppDereferenceEchoRequest @ 0x1C00BF0B0 (IppDereferenceEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1C00CE4D0 (IppStartEchoRequestTimer.c)
 *     IppInsertEchoRequest @ 0x1C00CE578 (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C00CE5D0 (IppFindEchoRequest.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C00CE640 (IppAllocateNetBufferListForEcho.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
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
  __int64 v13; // rdx
  volatile signed __int32 *Compartment; // rax
  volatile signed __int32 *v15; // rbx
  KSPIN_LOCK *PoolWithTag; // rax
  ULONG v17; // edx
  unsigned int v18; // ecx
  ULONG v19; // r9d
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // ecx
  unsigned int v24; // r8d
  unsigned int v25; // edx
  __int64 NetBufferListForEcho; // rax
  __int64 v27; // rbx
  unsigned int v28; // ecx
  unsigned __int32 v29; // ecx
  __int64 v30; // r12
  unsigned int v31; // eax
  unsigned int *v32; // rax
  unsigned int *v33; // rbx
  _DWORD *v34; // r9
  unsigned int v35; // r12d
  char *v36; // rcx
  KIRQL v37; // r12
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned __int64 v40; // rdi
  unsigned int v41; // eax
  unsigned __int64 v42; // r8
  _QWORD *v43; // rdi
  char *v45; // rcx
  __int128 *v46; // rax
  __int128 *v47; // rcx
  volatile signed __int32 v48; // r8d
  signed int v49; // [rsp+50h] [rbp-268h]
  char v50; // [rsp+54h] [rbp-264h]
  char v51; // [rsp+55h] [rbp-263h]
  char v52; // [rsp+56h] [rbp-262h]
  unsigned __int16 v53; // [rsp+58h] [rbp-260h]
  unsigned int Size; // [rsp+5Ch] [rbp-25Ch]
  unsigned int Size_4; // [rsp+60h] [rbp-258h]
  _QWORD *v56; // [rsp+68h] [rbp-250h]
  __int64 v57; // [rsp+70h] [rbp-248h]
  unsigned int v58; // [rsp+78h] [rbp-240h]
  KSPIN_LOCK *SpinLock; // [rsp+80h] [rbp-238h]
  struct _MDL *v60; // [rsp+88h] [rbp-230h]
  struct _MDL *Mdl; // [rsp+90h] [rbp-228h]
  PMDL MemoryDescriptorList; // [rsp+98h] [rbp-220h]
  __int64 v63; // [rsp+A0h] [rbp-218h]
  void *Src; // [rsp+A8h] [rbp-210h]
  __int64 v65; // [rsp+B0h] [rbp-208h]
  __int64 v66; // [rsp+C0h] [rbp-1F8h]
  __int64 v67; // [rsp+C8h] [rbp-1F0h]
  volatile signed __int32 *v68; // [rsp+D0h] [rbp-1E8h]
  __int64 v69; // [rsp+E0h] [rbp-1D8h] BYREF
  __int64 v70; // [rsp+E8h] [rbp-1D0h]
  char v71[16]; // [rsp+F0h] [rbp-1C8h] BYREF
  _QWORD v72[20]; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v73[35]; // [rsp+1A0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2C0h] [rbp+8h]
  char v76; // [rsp+2D0h] [rbp+18h]

  v4 = 0LL;
  v51 = 0;
  v52 = 0;
  v50 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v60 = 0LL;
  Src = 0LL;
  Size_4 = 0;
  v66 = 0LL;
  v53 = 0;
  v5 = 0;
  NewIrql = 0;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  memset(v73, 0, 0xE0uLL);
  v56 = 0LL;
  memset(v72, 0, 0x98uLL);
  v76 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_83;
  if ( !v6[7] )
    goto LABEL_83;
  v67 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v67 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_83;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v49 = -1073741811;
    goto LABEL_102;
  }
  if ( *v6 )
  {
    v7 = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    Mdl = v7;
    if ( !v7 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      v49 = -1073741801;
      v11 = 0LL;
      goto LABEL_69;
    }
    v8 = v7;
    MmProbeAndLockPages(v7, 1, IoReadAccess);
    v51 = 1;
    if ( (v8->MdlFlags & 5) != 0 )
      MappedSystemVa = v8->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v49 = -1073741670;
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      v49 = -1073741801;
      v11 = 0LL;
      goto LABEL_69;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v52 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      v12 = MemoryDescriptorList->MappedSystemVa;
    else
      v12 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v12;
    if ( !v12 )
    {
      v49 = -1073741670;
      v11 = 0LL;
      goto LABEL_69;
    }
    v53 = *((_WORD *)v6 + 20);
    Size_4 = ((v53 + 7) & 0xFFFFFFF8) + 16;
  }
  v60 = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( v60 )
  {
    MmProbeAndLockPages(v60, 1, IoWriteAccess);
    v50 = 1;
    LODWORD(v70) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v13);
    Compartment = IppGetCompartment(a2, (__int64)&v69);
    v15 = Compartment;
    v68 = Compartment;
    if ( Compartment )
    {
      PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
      v4 = PoolWithTag;
      SpinLock = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_84:
        v49 = -1073741670;
        goto LABEL_85;
      }
      memset(PoolWithTag, 0, 0xE8uLL);
      *((_DWORD *)v4 + 2) = 1;
      RtlInitializeTimerWheelEntry(0LL, v4 + 4, 0LL, 0LL);
      v4[3] = (KSPIN_LOCK)(v4 + 2);
      v4[2] = (KSPIN_LOCK)(v4 + 2);
      KeInitializeSpinLock(v4);
      v4[7] = (KSPIN_LOCK)v15;
      v4[9] = (KSPIN_LOCK)v60;
      v65 = 0LL;
      if ( !*((_BYTE *)v6 + 53) )
        goto LABEL_38;
      if ( !Src )
      {
        v5 = 8;
        NewIrql = 8;
        Size_4 += 24;
        v65 = 1LL;
LABEL_38:
        v17 = *v6;
        v18 = *v6 + 8;
        v19 = -1;
        v20 = -1;
        if ( v18 >= *v6 )
          v20 = *v6 + 8;
        v49 = v18 < v17 ? 0xC0000095 : 0;
        if ( v18 >= v17 )
        {
          v21 = v20 + ((v53 + 3) & 0xFFFFFFFC);
          v22 = -1;
          if ( v21 >= v20 )
            v22 = v20 + ((v53 + 3) & 0xFFFFFFFC);
          v49 = v21 < v20 ? 0xC0000095 : 0;
          if ( v21 >= v20 )
          {
            v23 = v22 + v5;
            v24 = -1;
            if ( v23 >= v22 )
              v24 = v22 + v5;
            v49 = v23 < v22 ? 0xC0000095 : 0;
            if ( v23 >= v22 )
            {
              v25 = v24 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              if ( v25 >= v24 )
                v19 = v24 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              v49 = v25 < v24 ? 0xC0000095 : 0;
              if ( v25 >= v24 )
              {
                NetBufferListForEcho = IppAllocateNetBufferListForEcho(v19);
                v27 = NetBufferListForEcho;
                v66 = NetBufferListForEcho;
                if ( NetBufferListForEcho )
                {
                  if ( *v6 )
                  {
                    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
                    RtlCopyBufferToMdl(
                      *((_QWORD *)v6 + 1),
                      *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
                      *(unsigned int *)(*(_QWORD *)(v27 + 8) + 16LL),
                      *v6,
                      v71);
                  }
                  v28 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17932));
                  if ( v28 < 0x10000 )
                  {
                    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17932), 0x10000u);
                    v28 += 0x10000;
                  }
                  v29 = _byteswap_ulong(v28);
                  *((_DWORD *)v4 + 16) = v29;
                  HIDWORD(v73[27]) = v29;
                  v63 = (__int64)(v6 + 16);
                  v72[0] = v4[7];
                  v72[8] = v6 + 16;
                  LODWORD(v72[7]) = v6[12];
                  if ( v6[15] )
                  {
                    LODWORD(v72[10]) = v6[11];
                    v72[11] = v6 + 15;
                  }
                  v72[16] = *(_QWORD *)(a2 + 608);
                  v72[17] = 0LL;
                  v49 = IppJoinPath(a2, (__int64)v72);
                  if ( v49 >= 0 )
                  {
                    v30 = v72[15];
                    v56 = (_QWORD *)v72[15];
                    v31 = Size_4 + 24;
                    if ( !*((_BYTE *)v6 + 56) )
                      v31 = Size_4;
                    Size = v31 + 24;
                    v32 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v31 + 24, 0x20653449u);
                    v33 = v32;
                    v57 = (__int64)v32;
                    if ( v32 )
                    {
                      memset(v32, 0, Size);
                      v58 = 0;
                      v34 = v33 + 4;
                      if ( NewIrql )
                      {
                        *(_QWORD *)v33 = ((NewIrql + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                        v33[2] = *(_DWORD *)(a2 + 24);
                        v33[3] = 1;
                        v58 = *v33;
                        *v34 = 134710017;
                        v34[v65] = v6[16];
                        v63 = **(_QWORD **)(*(_QWORD *)v30 + 16LL);
                      }
                      if ( v53 )
                      {
                        *(_QWORD *)v33 = ((v53 + 7) & 0xFFFFFFF8) + 16LL;
                        v33[2] = *(_DWORD *)(a2 + 24);
                        v33[3] = 1;
                        v35 = ((v53 + 7) & 0xFFFFFFF8) + 16;
                        memmove(v33 + 4, Src, v53);
                      }
                      else
                      {
                        v35 = v58;
                      }
                      if ( *((_BYTE *)v6 + 56) )
                      {
                        v45 = (char *)v33 + v35;
                        *(_QWORD *)v45 = 24LL;
                        *((_DWORD *)v45 + 2) = *(_DWORD *)(a2 + 24);
                        *((_DWORD *)v45 + 3) = 14;
                        v35 += 24;
                        *((_DWORD *)v45 + 4) = 1;
                      }
                      v36 = (char *)v33 + v35;
                      *(_QWORD *)v36 = 24LL;
                      *((_DWORD *)v36 + 2) = *(_DWORD *)(a2 + 24);
                      *((_DWORD *)v36 + 3) = 21;
                      *((_DWORD *)v36 + 4) = *((unsigned __int8 *)v6 + 52);
                      *(_OWORD *)(v4 + 11) = *(_OWORD *)v67;
                      *(_OWORD *)(v4 + 13) = *(_OWORD *)(v67 + 16);
                      *((_OWORD *)v4 + 10) = *(_OWORD *)v6;
                      *((_OWORD *)v4 + 11) = *((_OWORD *)v6 + 1);
                      *((_OWORD *)v4 + 12) = *((_OWORD *)v6 + 2);
                      *((_OWORD *)v4 + 13) = *((_OWORD *)v6 + 3);
                      v4[28] = *((_QWORD *)v6 + 8);
                      *((_DWORD *)v4 + 30) = 259;
                      v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17904));
                      if ( !IppFindEchoRequest(a2 + 17792, v38, v67) )
                      {
                        IppInsertEchoRequest(a2 + 17792, v39, v4);
                        _InterlockedAdd((volatile signed __int32 *)v4 + 2, 1u);
                        *((LARGE_INTEGER *)v4 + 10) = KeQueryPerformanceCounter(0LL);
                        v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                        KeAcquireSpinLockAtDpcLevel(SpinLock);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17920));
                        v41 = IppMillisecondsToTicks(v6[7]);
                        v42 = v40 / 0x1F4;
                        v4 = SpinLock;
                        IppStartEchoRequestTimer(a2, SpinLock, v42, v41);
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17920));
                        KeReleaseSpinLockFromDpcLevel(SpinLock);
                        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), v37);
                        v73[0] = v66;
                        LOBYTE(v73[27]) = 8;
                        LOWORD(v73[7]) = 1;
                        LODWORD(v73[19]) = v6[12];
                        v73[20] = v63;
                        v73[4] = v72[15];
                        v11 = (void *)v57;
                        v73[10] = v57;
                        LODWORD(v73[9]) = Size;
                        IppSendControl(0, a2, v73);
                        v49 = 0;
                        goto LABEL_69;
                      }
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), v37);
                      v49 = -1073741270;
                    }
                    else
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                      v49 = -1073741670;
                    }
                    v11 = (void *)v57;
                    goto LABEL_86;
                  }
                  v76 = 13;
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
    v49 = -1073741811;
LABEL_85:
    v11 = 0LL;
    goto LABEL_86;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  v49 = -1073741801;
  v11 = 0LL;
LABEL_69:
  if ( v49 >= 0 )
  {
    v43 = v56;
    goto LABEL_71;
  }
LABEL_86:
  if ( v66 )
  {
    *(_DWORD *)(v66 + 140) = v49;
    *((_DWORD *)v4 + 17) |= 2u;
    NetioDereferenceNetBufferList(v66, 0LL);
  }
  else
  {
    if ( v60 )
    {
      if ( v50 )
        MmUnlockPages(v60);
      IoFreeMdl(v60);
    }
    if ( v4 )
      IppDereferenceEchoRequest(v4);
  }
  v43 = v56;
  if ( (byte_1C020ACBA & 8) != 0 )
  {
    v46 = 0LL;
    v47 = 0LL;
    LOBYTE(v48) = 0;
    if ( v56 )
    {
      v46 = **(__int128 ***)(*v56 + 16LL);
      v47 = (__int128 *)v56[2];
    }
    else if ( v6 )
    {
      v46 = (__int128 *)(v6 + 15);
      v47 = (__int128 *)(v6 + 16);
    }
    if ( v68 )
      v48 = *v68;
    LogEtwIcmpDrop(a2, 0, 8, SBYTE1(v73[27]), v76, v49, v48, v46, v47);
  }
LABEL_71:
  if ( v43 )
  {
    *((_DWORD *)v43 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)v43 + 20) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v43 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v43);
      FsbFree(v43);
    }
  }
  if ( Mdl )
  {
    if ( v51 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v52 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v49;
}
