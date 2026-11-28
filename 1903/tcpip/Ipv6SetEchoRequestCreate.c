/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C01AA960
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C01AA7F0 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0006828 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  LARGE_INTEGER *v4; // r15
  __int64 v5; // rdi
  unsigned int *v6; // r14
  __int64 v7; // r8
  PVOID MappedSystemVa; // rax
  unsigned __int16 v9; // ax
  __int64 v10; // r8
  PVOID v11; // rax
  __int64 v12; // r8
  volatile signed __int32 *Compartment; // r12
  LARGE_INTEGER *PoolWithTag; // rax
  __int64 v15; // r8
  const wchar_t *v16; // r9
  KIRQL v17; // r11
  ULONG v18; // edx
  unsigned int v19; // ecx
  ULONG v20; // r9d
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // r10d
  unsigned int v24; // edx
  unsigned int v25; // r8d
  unsigned int v26; // edx
  __int64 NetBufferListForEcho; // rax
  __int64 v28; // r12
  unsigned int v29; // ecx
  unsigned __int32 v30; // ecx
  __int64 v31; // rcx
  char *v32; // rax
  char *v33; // r12
  unsigned int v34; // edx
  __int64 v35; // rcx
  char *v36; // rcx
  char *v37; // rcx
  _DWORD *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  unsigned __int64 v41; // rdi
  int v42; // eax
  __int64 v43; // rcx
  __int128 *v44; // rcx
  __int128 *v45; // rdx
  volatile signed __int32 v46; // r8d
  signed int v48; // [rsp+50h] [rbp-258h]
  char v49; // [rsp+54h] [rbp-254h]
  char v50; // [rsp+55h] [rbp-253h]
  char v51; // [rsp+56h] [rbp-252h]
  unsigned __int16 v52; // [rsp+58h] [rbp-250h]
  unsigned int v53; // [rsp+5Ch] [rbp-24Ch]
  struct _MDL *Mdl; // [rsp+70h] [rbp-238h]
  PMDL MemoryDescriptorList; // [rsp+78h] [rbp-230h]
  PMDL v56; // [rsp+80h] [rbp-228h]
  char *P; // [rsp+88h] [rbp-220h]
  __int64 v58; // [rsp+90h] [rbp-218h]
  __int64 v59; // [rsp+98h] [rbp-210h]
  int v60; // [rsp+A0h] [rbp-208h] BYREF
  int v61; // [rsp+A4h] [rbp-204h]
  void *Src; // [rsp+A8h] [rbp-200h]
  __int64 v63; // [rsp+B0h] [rbp-1F8h]
  _DWORD *v64; // [rsp+B8h] [rbp-1F0h]
  volatile signed __int32 *v65; // [rsp+C8h] [rbp-1E0h]
  PVOID v66; // [rsp+D0h] [rbp-1D8h]
  __int64 v67; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-1C8h]
  char v69[8]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v70[20]; // [rsp+F0h] [rbp-1B8h] BYREF
  __int64 v71[35]; // [rsp+190h] [rbp-118h] BYREF
  KIRQL NewIrql; // [rsp+2B0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2B0h] [rbp+8h]
  unsigned int v75; // [rsp+2C0h] [rbp+18h]
  char v76; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v50 = 0;
  v51 = 0;
  v49 = 0;
  MemoryDescriptorList = 0LL;
  v56 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  v53 = 0;
  v63 = 0LL;
  v52 = 0;
  v65 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  memset(v71, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v70, 0, 0x98uLL);
  v76 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_2;
  if ( !v6[7] )
    goto LABEL_2;
  v64 = *(_DWORD **)(a1 + 16);
  if ( v64[2] != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v48 = -1073741811;
    goto LABEL_80;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 echo data MDL (IPNG)");
      v48 = -1073741801;
      goto LABEL_80;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v50 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    v66 = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v48 = -1073741670;
      goto LABEL_80;
    }
  }
  v9 = *((_WORD *)v6 + 20);
  if ( v9 )
  {
    v56 = IoAllocateMdl(*((PVOID *)v6 + 4), v9, 0, 1u, 0LL);
    if ( !v56 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"IPv6 echo options MDL (IPNG)");
      v48 = -1073741801;
      goto LABEL_80;
    }
    MmProbeAndLockPages(v56, 1, IoReadAccess);
    v51 = 1;
    if ( (v56->MdlFlags & 5) != 0 )
      v11 = v56->MappedSystemVa;
    else
      v11 = MmMapLockedPagesSpecifyCache(v56, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v11;
    if ( !v11 )
    {
      v48 = -1073741670;
      goto LABEL_80;
    }
    v52 = *((_WORD *)v6 + 20);
    v53 = ((v52 + 7) & 0xFFFFFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv6 echo reply MDL (IPNG)");
    v48 = -1073741801;
    goto LABEL_80;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v49 = 1;
  LODWORD(v68) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, (__int64)&v67);
  v65 = Compartment;
  if ( !Compartment )
  {
LABEL_2:
    v48 = -1073741811;
    goto LABEL_81;
  }
  PoolWithTag = (LARGE_INTEGER *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      goto LABEL_42;
    v16 = L"IPv6 echo request (IPNG)";
LABEL_41:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, v16);
LABEL_42:
    v48 = -1073741670;
    goto LABEL_81;
  }
  memset(PoolWithTag, 0, 0x100uLL);
  v4[1].LowPart = 1;
  RtlInitializeTimerWheelEntry(0LL, &v4[4], 0LL, 0LL);
  v4[3].QuadPart = (LONGLONG)&v4[2];
  v4[2].QuadPart = (LONGLONG)&v4[2];
  KeInitializeSpinLock((PKSPIN_LOCK)&v4->QuadPart);
  v4[7].QuadPart = (LONGLONG)Compartment;
  v4[9].QuadPart = (LONGLONG)Mdl;
  v17 = *((_BYTE *)v6 + 53);
  NewIrql = v17;
  if ( v17 )
    v53 += 40;
  v18 = *v6;
  v19 = *v6 + 8;
  v20 = -1;
  v21 = -1;
  if ( v19 >= *v6 )
    v21 = *v6 + 8;
  v48 = v19 < v18 ? 0xC0000095 : 0;
  if ( v19 < v18 )
    goto LABEL_80;
  v61 = v52 + 7;
  v22 = (v61 & 0xFFFFFFF8) + v21;
  v23 = -1;
  if ( v22 >= v21 )
    v23 = (v61 & 0xFFFFFFF8) + v21;
  v48 = v22 < v21 ? 0xC0000095 : 0;
  if ( v22 < v21 )
    goto LABEL_80;
  v24 = (v17 != 0 ? 0x18 : 0) + v23;
  v25 = -1;
  if ( v24 >= v23 )
    v25 = (v17 != 0 ? 0x18 : 0) + v23;
  v48 = v24 < v23 ? 0xC0000095 : 0;
  if ( v24 < v23 )
    goto LABEL_80;
  v26 = v25 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( v26 >= v25 )
    v20 = v25 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v48 = v26 < v25 ? 0xC0000095 : 0;
  if ( v26 < v25 )
  {
LABEL_80:
    if ( v48 >= 0 )
      goto LABEL_97;
    goto LABEL_81;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v20, (__int64)Ipv6SendEchoRequestComplete, (__int64)v4);
  v28 = NetBufferListForEcho;
  v63 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
    goto LABEL_42;
  if ( *v6 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v6 + 1),
      *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v28 + 8) + 16LL),
      *v6,
      v69);
  }
  v29 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17932));
  if ( v29 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17932), 0x10000u);
    v29 += 0x10000;
  }
  v30 = _byteswap_ulong(v29);
  v4[8].LowPart = v30;
  HIDWORD(v71[27]) = v30;
  v58 = (__int64)(v6 + 18);
  v70[0] = v4[7].QuadPart;
  v70[8] = v6 + 18;
  LODWORD(v70[7]) = v6[12];
  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
  {
    LODWORD(v70[10]) = v6[11];
    v70[11] = v31;
  }
  v70[16] = *(_QWORD *)(a2 + 4256);
  v70[17] = 0LL;
  v48 = IppJoinPath(a2, (__int64)v70);
  if ( v48 < 0 )
  {
    v76 = 13;
    goto LABEL_80;
  }
  v5 = v70[15];
  v59 = v70[15];
  v32 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v53 + 24, 0x20653649u);
  v33 = v32;
  P = v32;
  if ( !v32 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      goto LABEL_42;
    v16 = L"IPv6 echo ancillary data (IPNG)";
    goto LABEL_41;
  }
  memset(v32, 0, v53 + 24);
  v34 = 0;
  v75 = 0;
  if ( NewIrql )
  {
    *(_QWORD *)v33 = NewIrql != 0 ? 40LL : 16LL;
    *((_DWORD *)v33 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v33 + 3) = 32;
    v75 = NewIrql != 0 ? 40 : 16;
    v33[17] = NewIrql != 0 ? 2 : -1;
    *((_WORD *)v33 + 9) = 256;
    *(_OWORD *)(v33 + 24) = *(_OWORD *)(v6 + 18);
    v35 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
    v58 = *(_QWORD *)v35;
    v60 = *(_DWORD *)(v35 + 8);
    IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)v58, &v60);
    v34 = v75;
  }
  if ( v52 )
  {
    v36 = &v33[v34];
    *(_QWORD *)v36 = (v61 & 0xFFFFFFF8) + 16LL;
    *((_DWORD *)v36 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v36 + 3) = 1;
    v75 = *(_DWORD *)v36 + v34;
    memmove(v36 + 16, Src, v52);
  }
  if ( *((_BYTE *)v6 + 52) )
  {
    v37 = &v33[v75];
    *(_QWORD *)v37 = 24LL;
    *((_DWORD *)v37 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v37 + 3) = 21;
    *((_DWORD *)v37 + 4) = *((unsigned __int8 *)v6 + 52);
  }
  v38 = v64;
  *(_OWORD *)&v4[11].LowPart = *(_OWORD *)v64;
  *(_OWORD *)&v4[13].LowPart = *((_OWORD *)v38 + 1);
  *(_OWORD *)&v4[21].LowPart = *(_OWORD *)v6;
  *(_OWORD *)&v4[23].LowPart = *((_OWORD *)v6 + 1);
  *(_OWORD *)&v4[25].LowPart = *((_OWORD *)v6 + 2);
  *(_OWORD *)&v4[27].LowPart = *((_OWORD *)v6 + 3);
  *(_OWORD *)&v4[29].LowPart = *((_OWORD *)v6 + 4);
  v4[31] = *(LARGE_INTEGER *)(v6 + 20);
  v4[15].LowPart = 259;
  NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17904));
  if ( !IppFindEchoRequest(a2 + 17792, v39, v64) )
  {
    IppInsertEchoRequest(a2 + 17792, v40, (__int64)v4);
    _InterlockedAdd((volatile signed __int32 *)&v4[1], 1u);
    v4[10] = KeQueryPerformanceCounter(0LL);
    v41 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v4->QuadPart);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17920));
    v42 = IppMillisecondsToTicks(v6[7]);
    IppStartEchoRequestTimer(a2, (__int64)v4, v41 / 0x1F4, v42);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17920));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17904));
    KeReleaseSpinLock((PKSPIN_LOCK)&v4->QuadPart, NewIrqla);
    v71[0] = v63;
    LOBYTE(v71[27]) = 0x80;
    LOWORD(v71[7]) = 58;
    LODWORD(v71[19]) = v6[12];
    v71[20] = v58;
    v71[4] = v70[15];
    v71[10] = (__int64)P;
    LODWORD(v71[9]) = v53 + 24;
    IppSendControl(0, a2, v71);
    v48 = 0;
    v5 = v59;
    goto LABEL_80;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), NewIrqla);
  v48 = -1073741270;
LABEL_81:
  v43 = v63;
  if ( v63 )
  {
    *(_DWORD *)(v63 + 140) = v48;
    v4[8].HighPart |= 2u;
    NetioDereferenceNetBufferList(v43, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v49 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest(v4);
  }
  if ( (byte_1C020AC9A & 8) != 0 )
  {
    v44 = 0LL;
    v45 = 0LL;
    LOBYTE(v46) = 0;
    if ( v5 )
    {
      v44 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v45 = *(__int128 **)(v5 + 16);
    }
    else if ( v6 )
    {
      v44 = (__int128 *)(v6 + 14);
      v45 = (__int128 *)(v6 + 18);
    }
    if ( v65 )
      v46 = *v65;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v71[27]), v76, v48, v46, v44, v45);
  }
LABEL_97:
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
  if ( MemoryDescriptorList )
  {
    if ( v50 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v56 )
  {
    if ( v51 )
      MmUnlockPages(v56);
    IoFreeMdl(v56);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v48;
}
