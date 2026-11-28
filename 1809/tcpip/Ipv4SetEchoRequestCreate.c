/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C00D2868
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00D27B0 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     IppStartEchoRequestTimer @ 0x1C00605AC (IppStartEchoRequestTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0060BC0 (IppMillisecondsToTicks.c)
 *     IppGetCompartment @ 0x1C0066714 (IppGetCompartment.c)
 *     IppSendControl @ 0x1C006FDE4 (IppSendControl.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C009B11C (IppAllocateNetBufferListForEcho.c)
 *     IppDereferenceEchoRequest @ 0x1C009B220 (IppDereferenceEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C009B280 (IppFindEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1C009B350 (IppInsertEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // r13
  unsigned int *v6; // r14
  struct _MDL *v7; // rax
  struct _MDL *v8; // r15
  unsigned __int16 v10; // ax
  int v11; // edi
  PVOID MappedSystemVa; // rax
  volatile signed __int32 *Compartment; // rax
  volatile signed __int32 *v14; // r15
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
  __int64 v26; // r15
  unsigned int v27; // ecx
  unsigned __int32 v28; // ecx
  __int64 v29; // r15
  unsigned int v30; // eax
  _DWORD *v31; // rax
  _DWORD *v32; // r13
  unsigned int v33; // r15d
  char *v34; // rcx
  KIRQL v35; // r13
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned __int64 v38; // rdi
  int v39; // eax
  unsigned __int64 v40; // r8
  _QWORD *v41; // rbx
  char *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  volatile signed __int32 v46; // r8d
  signed int v47; // [rsp+50h] [rbp-268h]
  char v48; // [rsp+54h] [rbp-264h]
  char v49; // [rsp+55h] [rbp-263h]
  char v50; // [rsp+56h] [rbp-262h]
  unsigned __int16 v51; // [rsp+58h] [rbp-260h]
  unsigned int Size; // [rsp+5Ch] [rbp-25Ch]
  unsigned int Size_4; // [rsp+60h] [rbp-258h]
  _QWORD *v54; // [rsp+68h] [rbp-250h]
  KSPIN_LOCK *SpinLock; // [rsp+70h] [rbp-248h]
  struct _MDL *v56; // [rsp+78h] [rbp-240h]
  struct _MDL *Mdl; // [rsp+80h] [rbp-238h]
  PMDL MemoryDescriptorList; // [rsp+88h] [rbp-230h]
  PVOID P; // [rsp+90h] [rbp-228h]
  unsigned __int64 v60; // [rsp+98h] [rbp-220h]
  unsigned int *v61; // [rsp+A0h] [rbp-218h]
  void *Src; // [rsp+A8h] [rbp-210h]
  __int64 v63; // [rsp+B8h] [rbp-200h]
  __int64 v64; // [rsp+C0h] [rbp-1F8h]
  __int64 v65; // [rsp+C8h] [rbp-1F0h]
  volatile signed __int32 *v66; // [rsp+D8h] [rbp-1E0h]
  __int64 v67; // [rsp+E8h] [rbp-1D0h] BYREF
  __int64 v68; // [rsp+F0h] [rbp-1C8h]
  char v69[8]; // [rsp+F8h] [rbp-1C0h] BYREF
  _QWORD v70[20]; // [rsp+100h] [rbp-1B8h] BYREF
  _QWORD v71[35]; // [rsp+1A0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2C0h] [rbp+8h]
  int v74; // [rsp+2D0h] [rbp+18h]

  v4 = 0LL;
  v49 = 0;
  v50 = 0;
  v48 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v56 = 0LL;
  Src = 0LL;
  P = 0LL;
  Size_4 = 0;
  v63 = 0LL;
  v51 = 0;
  v5 = 0;
  NewIrql = 0;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  memset(v71, 0, 0xE0uLL);
  v54 = 0LL;
  memset(v70, 0, 0x98uLL);
  v74 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_74;
  if ( !v6[7] )
    goto LABEL_74;
  v65 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v65 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_74;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v47 = -1073741811;
    goto LABEL_85;
  }
  if ( *v6 )
  {
    v7 = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    Mdl = v7;
    if ( !v7 )
    {
      v47 = -1073741801;
      v11 = a2;
      goto LABEL_60;
    }
    v8 = v7;
    MmProbeAndLockPages(v7, 1, IoReadAccess);
    v49 = 1;
    if ( !((v8->MdlFlags & 5) != 0
         ? v8->MappedSystemVa
         : MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      v47 = -1073741670;
      v11 = a2;
      goto LABEL_60;
    }
  }
  v10 = *((_WORD *)v6 + 20);
  if ( v10 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 4), v10, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v47 = -1073741801;
      v11 = a2;
      goto LABEL_60;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v50 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v47 = -1073741670;
      v11 = a2;
      goto LABEL_60;
    }
    v51 = *((_WORD *)v6 + 20);
    Size_4 = ((v51 + 7) & 0xFFFFFFF8) + 16;
  }
  v56 = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !v56 )
  {
    v47 = -1073741801;
    v11 = a2;
    goto LABEL_60;
  }
  MmProbeAndLockPages(v56, 1, IoWriteAccess);
  v48 = 1;
  LODWORD(v68) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, (__int64)&v67);
  v14 = Compartment;
  v66 = Compartment;
  if ( !Compartment )
    goto LABEL_74;
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
  v4 = (__int64)PoolWithTag;
  SpinLock = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_79;
  memset(PoolWithTag, 0, 0xE8uLL);
  *(_DWORD *)(v4 + 8) = 1;
  RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
  *(_QWORD *)(v4 + 24) = v4 + 16;
  *(_QWORD *)(v4 + 16) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v4);
  *(_QWORD *)(v4 + 56) = v14;
  *(_QWORD *)(v4 + 72) = v56;
  v64 = 0LL;
  if ( *((_BYTE *)v6 + 53) )
  {
    if ( !Src )
    {
      v5 = 8;
      NewIrql = 8;
      Size_4 += 24;
      v64 = 1LL;
      goto LABEL_29;
    }
LABEL_74:
    v47 = -1073741811;
    goto LABEL_76;
  }
LABEL_29:
  v16 = *v6;
  v17 = *v6 + 8;
  v18 = -1;
  v19 = -1;
  if ( v17 >= *v6 )
    v19 = *v6 + 8;
  v47 = v17 < v16 ? 0xC0000095 : 0;
  if ( v17 >= v16 )
  {
    v20 = v19 + ((v51 + 3) & 0xFFFFFFFC);
    v21 = -1;
    if ( v20 >= v19 )
      v21 = v19 + ((v51 + 3) & 0xFFFFFFFC);
    v47 = v20 < v19 ? 0xC0000095 : 0;
    if ( v20 >= v19 )
    {
      v22 = v21 + v5;
      v23 = -1;
      if ( v22 >= v21 )
        v23 = v21 + v5;
      v47 = v22 < v21 ? 0xC0000095 : 0;
      if ( v22 >= v21 )
      {
        v24 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
        if ( v24 >= v23 )
          v18 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
        v47 = v24 < v23 ? 0xC0000095 : 0;
        if ( v24 >= v23 )
        {
          NetBufferListForEcho = IppAllocateNetBufferListForEcho(v18, (__int64)Ipv6SendEchoRequestComplete, v4);
          v26 = NetBufferListForEcho;
          v63 = NetBufferListForEcho;
          if ( !NetBufferListForEcho )
            goto LABEL_79;
          if ( *v6 )
          {
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
            RtlCopyBufferToMdl(
              *((_QWORD *)v6 + 1),
              *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(v26 + 8) + 16LL),
              *v6,
              v69);
          }
          v27 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20036));
          if ( v27 < 0x10000 )
          {
            _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20036), 0x10000u);
            v27 += 0x10000;
          }
          v28 = _byteswap_ulong(v27);
          *(_DWORD *)(v4 + 64) = v28;
          HIDWORD(v71[27]) = v28;
          v61 = v6 + 16;
          v70[0] = *(_QWORD *)(v4 + 56);
          v70[8] = v6 + 16;
          LODWORD(v70[7]) = v6[12];
          if ( v6[15] )
          {
            LODWORD(v70[10]) = v6[11];
            v70[11] = v6 + 15;
          }
          v70[16] = *(_QWORD *)(a2 + 632);
          v70[17] = 0LL;
          v47 = IppJoinPath(a2, (__int64)v70);
          if ( v47 >= 0 )
          {
            v29 = v70[15];
            v54 = (_QWORD *)v70[15];
            v30 = Size_4 + 24;
            if ( !*((_BYTE *)v6 + 56) )
              v30 = Size_4;
            Size = v30 + 24;
            v31 = ExAllocatePoolWithTag((POOL_TYPE)512, v30 + 24, 0x20653449u);
            v32 = v31;
            P = v31;
            if ( v31 )
            {
              memset(v31, 0, Size);
              LODWORD(v60) = 0;
              if ( NewIrql )
              {
                v60 = ((NewIrql + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                *(_QWORD *)v32 = v60;
                v32[2] = *(_DWORD *)(a2 + 24);
                v32[3] = 1;
                v32[4] = 134710017;
                v32[v64 + 4] = v6[16];
                v61 = **(unsigned int ***)(*(_QWORD *)v29 + 16LL);
              }
              if ( v51 )
              {
                *(_QWORD *)v32 = ((v51 + 7) & 0xFFFFFFF8) + 16LL;
                v32[2] = *(_DWORD *)(a2 + 24);
                v32[3] = 1;
                v33 = ((v51 + 7) & 0xFFFFFFF8) + 16;
                memmove(v32 + 4, Src, v51);
              }
              else
              {
                v33 = v60;
              }
              if ( *((_BYTE *)v6 + 56) )
              {
                v43 = (char *)v32 + v33;
                *(_QWORD *)v43 = 24LL;
                *((_DWORD *)v43 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v43 + 3) = 14;
                v33 += 24;
                *((_DWORD *)v43 + 4) = 1;
              }
              v34 = (char *)v32 + v33;
              *(_QWORD *)v34 = 24LL;
              *((_DWORD *)v34 + 2) = *(_DWORD *)(a2 + 24);
              *((_DWORD *)v34 + 3) = 21;
              *((_DWORD *)v34 + 4) = *((unsigned __int8 *)v6 + 52);
              *(_OWORD *)(v4 + 88) = *(_OWORD *)v65;
              *(_OWORD *)(v4 + 104) = *(_OWORD *)(v65 + 16);
              *(_OWORD *)(v4 + 160) = *(_OWORD *)v6;
              *(_OWORD *)(v4 + 176) = *((_OWORD *)v6 + 1);
              *(_OWORD *)(v4 + 192) = *((_OWORD *)v6 + 2);
              *(_OWORD *)(v4 + 208) = *((_OWORD *)v6 + 3);
              *(_QWORD *)(v4 + 224) = *((_QWORD *)v6 + 8);
              *(_DWORD *)(v4 + 120) = 259;
              v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20008));
              if ( !IppFindEchoRequest(a2 + 19896, v36, (_DWORD *)v65) )
              {
                IppInsertEchoRequest(a2 + 19896, v37, v4);
                _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
                *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
                v38 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20024));
                v39 = IppMillisecondsToTicks(v6[7]);
                v40 = v38 / 0x1F4;
                v11 = a2;
                IppStartEchoRequestTimer(a2, (__int64)SpinLock, v40, v39);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20024));
                v4 = (__int64)SpinLock;
                KeReleaseSpinLockFromDpcLevel(SpinLock);
                KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20008), v35);
                v71[0] = v63;
                LOBYTE(v71[27]) = 8;
                LOWORD(v71[7]) = 1;
                LODWORD(v71[19]) = v6[12];
                v71[20] = v61;
                v71[4] = v70[15];
                v71[10] = P;
                LODWORD(v71[9]) = Size;
                IppSendControl(0, a2, (__int64)v71);
                v47 = 0;
                goto LABEL_60;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20008), v35);
              v47 = -1073741270;
LABEL_76:
              v11 = a2;
              goto LABEL_77;
            }
LABEL_79:
            v47 = -1073741670;
            goto LABEL_76;
          }
          v74 = 13;
        }
      }
    }
  }
LABEL_85:
  v11 = a2;
LABEL_60:
  if ( v47 >= 0 )
  {
    v41 = v54;
    goto LABEL_62;
  }
LABEL_77:
  if ( v63 )
  {
    *(_DWORD *)(v63 + 140) = v47;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v63, 0LL);
  }
  else
  {
    if ( v56 )
    {
      if ( v48 )
        MmUnlockPages(v56);
      IoFreeMdl(v56);
    }
    if ( v4 )
      IppDereferenceEchoRequest((PVOID)v4);
  }
  v41 = v54;
  if ( (byte_1C0206F3A & 8) != 0 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0;
    if ( v54 )
    {
      v44 = **(_QWORD **)(*v54 + 16LL);
      v45 = v54[2];
    }
    else if ( v6 )
    {
      v44 = (__int64)(v6 + 15);
      v45 = (__int64)(v6 + 16);
    }
    if ( v66 )
      v46 = *v66;
    LogEtwIcmpDrop(v11, 0, 8, BYTE1(v71[27]), v74, v47, v46, v44, v45);
  }
LABEL_62:
  if ( v41 )
  {
    *((_DWORD *)v41 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)v41 + 20) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v41);
      FsbFree(v41);
    }
  }
  if ( Mdl )
  {
    if ( v49 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v50 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v47;
}
