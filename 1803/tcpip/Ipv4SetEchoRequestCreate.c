/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C009261C
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C0092570 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     IppMillisecondsToTicks @ 0x1C0031AB0 (IppMillisecondsToTicks.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     IppDereferenceEchoRequest @ 0x1C0090878 (IppDereferenceEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1C0092FEC (IppStartEchoRequestTimer.c)
 *     IppInsertEchoRequest @ 0x1C0093084 (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C00930DC (IppFindEchoRequest.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C009314C (IppAllocateNetBufferListForEcho.c)
 *     IppGetCompartment @ 0x1C0093214 (IppGetCompartment.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v4; // rbx
  unsigned int *v5; // r14
  struct _MDL *v6; // rax
  struct _MDL *v7; // r15
  unsigned __int16 v9; // ax
  int v10; // edi
  PVOID MappedSystemVa; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 Compartment; // rax
  KSPIN_LOCK *PoolWithTag; // rax
  unsigned __int16 v16; // r10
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
  __int64 v27; // r15
  unsigned int v28; // ecx
  unsigned __int32 v29; // ecx
  __int64 v30; // r15
  __int16 v31; // dx
  _DWORD *v32; // rax
  _DWORD *v33; // r13
  unsigned int v34; // r15d
  char *v35; // rcx
  KIRQL v36; // r13
  __int64 v37; // rdx
  __int64 v38; // rdx
  unsigned __int64 v39; // rdi
  unsigned int v40; // eax
  unsigned __int64 v41; // r8
  _QWORD *v42; // rbx
  char *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // edx
  signed int v48; // [rsp+50h] [rbp-268h]
  char v49; // [rsp+54h] [rbp-264h]
  char v50; // [rsp+55h] [rbp-263h]
  char v51; // [rsp+56h] [rbp-262h]
  __int16 v52; // [rsp+58h] [rbp-260h]
  unsigned __int16 v53; // [rsp+5Ch] [rbp-25Ch]
  unsigned __int16 v54; // [rsp+60h] [rbp-258h]
  struct _MDL *v55; // [rsp+68h] [rbp-250h]
  _QWORD *v56; // [rsp+70h] [rbp-248h]
  struct _MDL *Mdl; // [rsp+78h] [rbp-240h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-238h]
  void *Src; // [rsp+88h] [rbp-230h]
  __int64 v60; // [rsp+90h] [rbp-228h]
  int *v61; // [rsp+98h] [rbp-220h]
  PVOID P; // [rsp+A0h] [rbp-218h]
  __int64 v63; // [rsp+A8h] [rbp-210h]
  KSPIN_LOCK *SpinLock; // [rsp+B0h] [rbp-208h]
  __int64 v65; // [rsp+B8h] [rbp-200h]
  size_t Size; // [rsp+C0h] [rbp-1F8h]
  __int64 v67; // [rsp+D0h] [rbp-1E8h]
  __int64 v68; // [rsp+E8h] [rbp-1D0h] BYREF
  __int64 v69; // [rsp+F0h] [rbp-1C8h]
  char v70[8]; // [rsp+F8h] [rbp-1C0h] BYREF
  _QWORD v71[20]; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v72[35]; // [rsp+1A0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2C0h] [rbp+8h]
  int v75; // [rsp+2D8h] [rbp+20h]

  v4 = 0LL;
  v50 = 0;
  v51 = 0;
  v49 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v55 = 0LL;
  Src = 0LL;
  P = 0LL;
  v52 = 0;
  v60 = 0LL;
  v53 = 0;
  v54 = 0;
  NewIrql = 0;
  v61 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  memset(v72, 0, 0xE0uLL);
  v56 = 0LL;
  memset(v71, 0, 0x98uLL);
  v75 = 0;
  v5 = *(unsigned int **)(a1 + 32);
  if ( !v5 )
    goto LABEL_75;
  if ( !v5[7] )
    goto LABEL_75;
  v67 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v67 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_75;
  if ( !*((_QWORD *)v5 + 2) || v5[6] > v5[1] )
  {
    v48 = -1073741811;
    goto LABEL_86;
  }
  if ( *v5 )
  {
    v6 = IoAllocateMdl(*((PVOID *)v5 + 1), *v5, 0, 1u, 0LL);
    Mdl = v6;
    if ( !v6 )
    {
      v48 = -1073741801;
      v10 = a2;
      goto LABEL_61;
    }
    v7 = v6;
    MmProbeAndLockPages(v6, 1, IoReadAccess);
    v50 = 1;
    if ( !((v7->MdlFlags & 5) != 0
         ? v7->MappedSystemVa
         : MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      v48 = -1073741670;
      v10 = a2;
      goto LABEL_61;
    }
  }
  v9 = *((_WORD *)v5 + 20);
  if ( v9 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v5 + 4), v9, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v48 = -1073741801;
      v10 = a2;
      goto LABEL_61;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v51 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v48 = -1073741670;
      v10 = a2;
      goto LABEL_61;
    }
    v53 = *((_WORD *)v5 + 20);
    v52 = ((v53 + 7) & 0xFFF8) + 16;
  }
  v55 = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
  if ( !v55 )
  {
    v48 = -1073741801;
    v10 = a2;
    goto LABEL_61;
  }
  MmProbeAndLockPages(v55, 1, IoWriteAccess);
  v49 = 1;
  LODWORD(v69) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v12, v13);
  Compartment = IppGetCompartment(a2, &v68);
  v61 = (int *)Compartment;
  if ( !Compartment )
    goto LABEL_75;
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
  v4 = PoolWithTag;
  SpinLock = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_80;
  memset(PoolWithTag, 0, 0xE8uLL);
  *((_DWORD *)v4 + 2) = 1;
  RtlInitializeTimerWheelEntry(0LL, v4 + 4, 0LL, 0LL);
  v4[3] = (KSPIN_LOCK)(v4 + 2);
  v4[2] = (KSPIN_LOCK)(v4 + 2);
  KeInitializeSpinLock(v4);
  v4[7] = (KSPIN_LOCK)v61;
  v4[9] = (KSPIN_LOCK)v55;
  if ( !*((_BYTE *)v5 + 53) )
  {
    v16 = 0;
    goto LABEL_30;
  }
  if ( Src )
  {
LABEL_75:
    v48 = -1073741811;
    goto LABEL_77;
  }
  v54 = 1;
  v16 = 8;
  NewIrql = 8;
  v52 += 24;
LABEL_30:
  v17 = *v5;
  v18 = *v5 + 8;
  v19 = -1;
  v20 = -1;
  if ( v18 >= *v5 )
    v20 = *v5 + 8;
  v48 = v18 < v17 ? 0xC0000095 : 0;
  if ( v18 >= v17 )
  {
    v21 = v20 + ((v53 + 3) & 0xFFFFFFFC);
    v22 = -1;
    if ( v21 >= v20 )
      v22 = v20 + ((v53 + 3) & 0xFFFFFFFC);
    v48 = v21 < v20 ? 0xC0000095 : 0;
    if ( v21 >= v20 )
    {
      v23 = v22 + v16;
      v24 = -1;
      if ( v23 >= v22 )
        v24 = v22 + v16;
      v48 = v23 < v22 ? 0xC0000095 : 0;
      if ( v23 >= v22 )
      {
        v25 = v24 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
        if ( v25 >= v24 )
          v19 = v24 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
        v48 = v25 < v24 ? 0xC0000095 : 0;
        if ( v25 >= v24 )
        {
          NetBufferListForEcho = IppAllocateNetBufferListForEcho(v19);
          v27 = NetBufferListForEcho;
          v60 = NetBufferListForEcho;
          if ( !NetBufferListForEcho )
            goto LABEL_80;
          if ( *v5 )
          {
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
            RtlCopyBufferToMdl(
              *((_QWORD *)v5 + 1),
              *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(v27 + 8) + 16LL),
              *v5,
              v70);
          }
          v28 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17940));
          if ( v28 < 0x10000 )
          {
            _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17940), 0x10000u);
            v28 += 0x10000;
          }
          v29 = _byteswap_ulong(v28);
          *((_DWORD *)v4 + 16) = v29;
          HIDWORD(v72[27]) = v29;
          v65 = (__int64)(v5 + 16);
          v71[0] = v4[7];
          v71[8] = v5 + 16;
          LODWORD(v71[7]) = v5[12];
          if ( v5[15] )
          {
            LODWORD(v71[10]) = v5[11];
            v71[11] = v5 + 15;
          }
          v71[16] = *(_QWORD *)(a2 + 624);
          v71[17] = 0LL;
          v48 = IppJoinPath(a2, (__int64)v71);
          if ( v48 >= 0 )
          {
            v30 = v71[15];
            v56 = (_QWORD *)v71[15];
            v31 = v52 + 24;
            if ( !*((_BYTE *)v5 + 56) )
              v31 = v52;
            Size = (unsigned __int16)(v31 + 24);
            v32 = ExAllocatePoolWithTag((POOL_TYPE)512, Size, 0x20653449u);
            v33 = v32;
            P = v32;
            if ( v32 )
            {
              memset(v32, 0, Size);
              LODWORD(v63) = 0;
              if ( NewIrql )
              {
                v63 = ((NewIrql + 7) & 0xFFFFFFF8) + 16LL;
                *(_QWORD *)v33 = v63;
                v33[2] = *(_DWORD *)(a2 + 24);
                v33[3] = 1;
                v33[4] = 134710017;
                v33[v54 + 4] = v5[16];
                v65 = **(_QWORD **)(*(_QWORD *)v30 + 16LL);
              }
              if ( v53 )
              {
                *(_QWORD *)v33 = ((v53 + 7) & 0xFFFFFFF8) + 16LL;
                v33[2] = *(_DWORD *)(a2 + 24);
                v33[3] = 1;
                v34 = ((v53 + 7) & 0xFFFFFFF8) + 16;
                memmove(v33 + 4, Src, v53);
              }
              else
              {
                v34 = v63;
              }
              if ( *((_BYTE *)v5 + 56) )
              {
                v44 = (char *)v33 + v34;
                *(_QWORD *)v44 = 24LL;
                *((_DWORD *)v44 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v44 + 3) = 14;
                v34 += 24;
                *((_DWORD *)v44 + 4) = 1;
              }
              v35 = (char *)v33 + v34;
              *(_QWORD *)v35 = 24LL;
              *((_DWORD *)v35 + 2) = *(_DWORD *)(a2 + 24);
              *((_DWORD *)v35 + 3) = 21;
              *((_DWORD *)v35 + 4) = *((unsigned __int8 *)v5 + 52);
              *(_OWORD *)(v4 + 11) = *(_OWORD *)v67;
              *(_OWORD *)(v4 + 13) = *(_OWORD *)(v67 + 16);
              *((_OWORD *)v4 + 10) = *(_OWORD *)v5;
              *((_OWORD *)v4 + 11) = *((_OWORD *)v5 + 1);
              *((_OWORD *)v4 + 12) = *((_OWORD *)v5 + 2);
              *((_OWORD *)v4 + 13) = *((_OWORD *)v5 + 3);
              v4[28] = *((_QWORD *)v5 + 8);
              *((_DWORD *)v4 + 30) = 259;
              v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17912));
              if ( !IppFindEchoRequest(a2 + 17800, v37, v67) )
              {
                IppInsertEchoRequest(a2 + 17800, v38, v4);
                _InterlockedAdd((volatile signed __int32 *)v4 + 2, 1u);
                *((LARGE_INTEGER *)v4 + 10) = KeQueryPerformanceCounter(0LL);
                v39 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                KeAcquireSpinLockAtDpcLevel(v4);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17928));
                v40 = IppMillisecondsToTicks(v5[7]);
                v41 = v39 / 0x1F4;
                v10 = a2;
                IppStartEchoRequestTimer(a2, SpinLock, v41, v40);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17928));
                v4 = SpinLock;
                KeReleaseSpinLockFromDpcLevel(SpinLock);
                KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17912), v36);
                v72[0] = v60;
                LOBYTE(v72[27]) = 8;
                LOWORD(v72[7]) = 1;
                LODWORD(v72[19]) = v5[12];
                v72[20] = v65;
                v72[4] = v71[15];
                v72[10] = (__int64)P;
                LODWORD(v72[9]) = (unsigned __int16)Size;
                IppSendControl(0, a2, v72);
                v48 = 0;
                goto LABEL_61;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17912), v36);
              v48 = -1073741270;
LABEL_77:
              v10 = a2;
              goto LABEL_78;
            }
LABEL_80:
            v48 = -1073741670;
            goto LABEL_77;
          }
          v75 = 13;
        }
      }
    }
  }
LABEL_86:
  v10 = a2;
LABEL_61:
  if ( v48 >= 0 )
  {
    v42 = v56;
    goto LABEL_63;
  }
LABEL_78:
  if ( v60 )
  {
    *(_DWORD *)(v60 + 140) = v48;
    *((_DWORD *)v4 + 17) |= 2u;
    NetioDereferenceNetBufferList(v60, 0LL);
  }
  else
  {
    if ( v55 )
    {
      if ( v49 )
        MmUnlockPages(v55);
      IoFreeMdl(v55);
    }
    if ( v4 )
      IppDereferenceEchoRequest(v4);
  }
  v42 = v56;
  if ( (dword_1C01E9F18 & 0x100000) != 0 )
  {
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0;
    if ( v56 )
    {
      v45 = **(_QWORD **)(*v56 + 16LL);
      v46 = v56[2];
    }
    else if ( v5 )
    {
      v45 = (__int64)(v5 + 15);
      v46 = (__int64)(v5 + 16);
    }
    if ( v61 )
      v47 = *v61;
    LogEtwIcmpDrop(v10, 0, 8, BYTE1(v72[27]), v75, v48, v47, v45, v46);
  }
LABEL_63:
  if ( v42 )
  {
    *((_DWORD *)v42 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)v42 + 34) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 34, 0xFFFFFFFF) == 1 )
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
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v48;
}
