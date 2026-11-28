/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C00010C8
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0001010 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppStartEchoRequestTimer @ 0x1C00605AC (IppStartEchoRequestTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0060BC0 (IppMillisecondsToTicks.c)
 *     IppGetCompartment @ 0x1C0066714 (IppGetCompartment.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  char *v4; // r15
  __int64 v5; // rdi
  unsigned int *v6; // r14
  struct _MDL *v7; // rax
  struct _MDL *v8; // r12
  unsigned __int16 v10; // ax
  PVOID MappedSystemVa; // rax
  __int64 Compartment; // rax
  __int64 v13; // r12
  char *PoolWithTag; // rax
  KIRQL v15; // r11
  ULONG v16; // edx
  unsigned int v17; // ecx
  ULONG v18; // r9d
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // r10d
  unsigned int v22; // edx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  __int64 NetBufferListForEcho; // rax
  __int64 v26; // r12
  __int64 v27; // rdx
  unsigned int v28; // ecx
  unsigned __int32 v29; // ecx
  __int64 v30; // rcx
  char *v31; // rax
  char *v32; // r12
  unsigned int v33; // r8d
  char *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  unsigned __int64 v37; // rdi
  unsigned int v38; // eax
  char *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  int v44; // r8d
  signed int v45; // [rsp+50h] [rbp-258h]
  char v46; // [rsp+54h] [rbp-254h]
  char v47; // [rsp+55h] [rbp-253h]
  char v48; // [rsp+56h] [rbp-252h]
  unsigned __int16 v49; // [rsp+58h] [rbp-250h]
  unsigned int Size_4; // [rsp+60h] [rbp-248h]
  __int64 v51; // [rsp+68h] [rbp-240h]
  struct _MDL *v52; // [rsp+70h] [rbp-238h]
  struct _MDL *Mdl; // [rsp+78h] [rbp-230h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-228h]
  char *P; // [rsp+88h] [rbp-220h]
  IN6_ADDR *v56; // [rsp+90h] [rbp-218h]
  __int64 v57; // [rsp+98h] [rbp-210h]
  int v58; // [rsp+A4h] [rbp-204h]
  void *Src; // [rsp+A8h] [rbp-200h]
  __int64 v60; // [rsp+B0h] [rbp-1F8h]
  __int64 v61; // [rsp+B8h] [rbp-1F0h]
  int *v62; // [rsp+C8h] [rbp-1E0h]
  __int64 v63; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v64; // [rsp+E0h] [rbp-1C8h]
  char v65[8]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v66[20]; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v67[35]; // [rsp+190h] [rbp-118h] BYREF
  KIRQL NewIrql; // [rsp+2B0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2B0h] [rbp+8h]
  int v71; // [rsp+2C0h] [rbp+18h]

  v4 = 0LL;
  v47 = 0;
  v48 = 0;
  v46 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v52 = 0LL;
  Src = 0LL;
  P = 0LL;
  Size_4 = 0;
  v60 = 0LL;
  v49 = 0;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  memset(v67, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v66, 0, 0x98uLL);
  v71 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_72;
  if ( !v6[7] )
    goto LABEL_72;
  v61 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v61 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_72;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v45 = -1073741811;
    goto LABEL_59;
  }
  if ( *v6 )
  {
    v7 = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    Mdl = v7;
    if ( !v7 )
    {
      v45 = -1073741801;
      goto LABEL_59;
    }
    v8 = v7;
    MmProbeAndLockPages(v7, 1, IoReadAccess);
    v47 = 1;
    if ( !((v8->MdlFlags & 5) != 0
         ? v8->MappedSystemVa
         : MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      v45 = -1073741670;
      goto LABEL_59;
    }
  }
  v10 = *((_WORD *)v6 + 20);
  if ( v10 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 4), v10, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v45 = -1073741801;
      goto LABEL_59;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v48 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v45 = -1073741670;
      goto LABEL_59;
    }
    v49 = *((_WORD *)v6 + 20);
    Size_4 = ((v49 + 7) & 0xFFFFFFF8) + 16;
  }
  v52 = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !v52 )
  {
    v45 = -1073741801;
    goto LABEL_59;
  }
  MmProbeAndLockPages(v52, 1, IoWriteAccess);
  v46 = 1;
  LODWORD(v64) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, &v63);
  v13 = Compartment;
  v62 = (int *)Compartment;
  if ( !Compartment )
  {
LABEL_72:
    v45 = -1073741811;
    goto LABEL_74;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_76:
    v45 = -1073741670;
    goto LABEL_74;
  }
  memset(PoolWithTag, 0, 0x100uLL);
  *((_DWORD *)v4 + 2) = 1;
  RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
  *((_QWORD *)v4 + 3) = v4 + 16;
  *((_QWORD *)v4 + 2) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v4);
  *((_QWORD *)v4 + 7) = v13;
  *((_QWORD *)v4 + 9) = v52;
  v15 = *((_BYTE *)v6 + 53);
  NewIrql = v15;
  if ( v15 )
    Size_4 += 40;
  v16 = *v6;
  v17 = *v6 + 8;
  v18 = -1;
  v19 = -1;
  if ( v17 >= *v6 )
    v19 = *v6 + 8;
  v45 = v17 < v16 ? 0xC0000095 : 0;
  if ( v17 < v16 )
    goto LABEL_59;
  v58 = v49 + 7;
  v20 = (v58 & 0xFFFFFFF8) + v19;
  v21 = -1;
  if ( v20 >= v19 )
    v21 = (v58 & 0xFFFFFFF8) + v19;
  v45 = v20 < v19 ? 0xC0000095 : 0;
  if ( v20 < v19 )
    goto LABEL_59;
  v22 = (v15 != 0 ? 0x18 : 0) + v21;
  v23 = -1;
  if ( v22 >= v21 )
    v23 = (v15 != 0 ? 0x18 : 0) + v21;
  v45 = v22 < v21 ? 0xC0000095 : 0;
  if ( v22 < v21 )
    goto LABEL_59;
  v24 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( v24 >= v23 )
    v18 = v23 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v45 = v24 < v23 ? 0xC0000095 : 0;
  if ( v24 < v23 )
  {
LABEL_59:
    if ( v45 >= 0 )
      goto LABEL_60;
    goto LABEL_74;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v18);
  v26 = NetBufferListForEcho;
  v60 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
    goto LABEL_76;
  v27 = *v6;
  if ( (_DWORD)v27 )
  {
    NetioRetreatNetBuffer(*(_QWORD *)(NetBufferListForEcho + 8), v27, 0LL);
    RtlCopyBufferToMdl(
      *((_QWORD *)v6 + 1),
      *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v26 + 8) + 16LL),
      *v6,
      v65);
  }
  v28 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20036));
  if ( v28 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 20036), 0x10000u);
    v28 += 0x10000;
  }
  v29 = _byteswap_ulong(v28);
  *((_DWORD *)v4 + 16) = v29;
  HIDWORD(v67[27]) = v29;
  v56 = (IN6_ADDR *)(v6 + 18);
  v66[0] = *((_QWORD *)v4 + 7);
  v66[8] = v6 + 18;
  LODWORD(v66[7]) = v6[12];
  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
  {
    LODWORD(v66[10]) = v6[11];
    v66[11] = v30;
  }
  v66[16] = *(_QWORD *)(a2 + 4736);
  v66[17] = 0LL;
  v45 = IppJoinPath(a2, v66);
  if ( v45 < 0 )
  {
    v71 = 13;
    goto LABEL_59;
  }
  v5 = v66[15];
  v57 = v66[15];
  v31 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, Size_4 + 24, 0x20653649u);
  v32 = v31;
  P = v31;
  if ( !v31 )
    goto LABEL_76;
  memset(v31, 0, Size_4 + 24);
  v33 = 0;
  LODWORD(v51) = 0;
  if ( NewIrql )
  {
    v51 = NewIrql != 0 ? 40LL : 16LL;
    *(_QWORD *)v32 = v51;
    *((_DWORD *)v32 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v32 + 3) = 32;
    v32[17] = NewIrql != 0 ? 2 : -1;
    *((_WORD *)v32 + 9) = 256;
    *(_OWORD *)(v32 + 24) = *(_OWORD *)(v6 + 18);
    v56 = **(IN6_ADDR ***)(*(_QWORD *)v5 + 16LL);
    IN6_UNCANONICALIZE_SCOPE_ID(v56);
    v33 = NewIrql != 0 ? 40 : 16;
  }
  if ( v49 )
  {
    v40 = &v32[v33];
    v41 = (v58 & 0xFFFFFFF8) + 16LL;
    *(_QWORD *)v40 = v41;
    *((_DWORD *)v40 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v40 + 3) = 1;
    LODWORD(v51) = v41 + v33;
    memmove(v40 + 16, Src, v49);
  }
  if ( *((_BYTE *)v6 + 52) )
  {
    v34 = &v32[(unsigned int)v51];
    *(_QWORD *)v34 = 24LL;
    *((_DWORD *)v34 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v34 + 3) = 21;
    *((_DWORD *)v34 + 4) = *((unsigned __int8 *)v6 + 52);
  }
  *(_OWORD *)(v4 + 88) = *(_OWORD *)v61;
  *(_OWORD *)(v4 + 104) = *(_OWORD *)(v61 + 16);
  *(_OWORD *)(v4 + 168) = *(_OWORD *)v6;
  *(_OWORD *)(v4 + 184) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(v4 + 200) = *((_OWORD *)v6 + 2);
  *(_OWORD *)(v4 + 216) = *((_OWORD *)v6 + 3);
  *(_OWORD *)(v4 + 232) = *((_OWORD *)v6 + 4);
  *((_QWORD *)v4 + 31) = *((_QWORD *)v6 + 10);
  *((_DWORD *)v4 + 30) = 259;
  NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20008));
  if ( !IppFindEchoRequest(a2 + 19896, v35, v61) )
  {
    IppInsertEchoRequest(a2 + 19896, v36, v4);
    _InterlockedAdd((volatile signed __int32 *)v4 + 2, 1u);
    *((LARGE_INTEGER *)v4 + 10) = KeQueryPerformanceCounter(0LL);
    v37 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20024));
    v38 = IppMillisecondsToTicks(v6[7]);
    IppStartEchoRequestTimer(a2, v4, v37 / 0x1F4, v38);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20024));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20008));
    KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrqla);
    v67[0] = v60;
    LOBYTE(v67[27]) = 0x80;
    LOWORD(v67[7]) = 58;
    LODWORD(v67[19]) = v6[12];
    v67[20] = v56;
    v67[4] = v66[15];
    v67[10] = P;
    LODWORD(v67[9]) = Size_4 + 24;
    IppSendControl(0LL, a2, v67);
    v45 = 0;
    v5 = v57;
    goto LABEL_59;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20008), NewIrqla);
  v45 = -1073741270;
LABEL_74:
  if ( v60 )
  {
    *(_DWORD *)(v60 + 140) = v45;
    *((_DWORD *)v4 + 17) |= 2u;
    NetioDereferenceNetBufferList(v60, 0LL);
  }
  else
  {
    if ( v52 )
    {
      if ( v46 )
        MmUnlockPages(v52);
      IoFreeMdl(v52);
    }
    if ( v4 )
      IppDereferenceEchoRequest(v4);
  }
  if ( (byte_1C0206F3A & 8) != 0 )
  {
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0;
    if ( v5 )
    {
      v42 = **(_QWORD **)(*(_QWORD *)v5 + 16LL);
      v43 = *(_QWORD *)(v5 + 16);
    }
    else if ( v6 )
    {
      v42 = (__int64)(v6 + 14);
      v43 = (__int64)(v6 + 18);
    }
    if ( v62 )
      v44 = *v62;
    LogEtwIcmpDrop(a2, 0, 128, BYTE1(v67[27]), v71, v45, v44, v42, v43);
  }
LABEL_60:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v5 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v5);
      FsbFree(v5);
    }
  }
  if ( Mdl )
  {
    if ( v47 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v48 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v45;
}
