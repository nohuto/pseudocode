/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C01AA360
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C01AA1F0 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0016008 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0065E3C (IN6_IS_ADDR_UNSPECIFIED.c)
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
  __int64 v13; // rdx
  volatile signed __int32 *Compartment; // r12
  LARGE_INTEGER *PoolWithTag; // rax
  __int64 v16; // r8
  const wchar_t *v17; // r9
  KIRQL v18; // r11
  ULONG v19; // edx
  unsigned int v20; // ecx
  ULONG v21; // r9d
  unsigned int v22; // r8d
  unsigned int v23; // ecx
  unsigned int v24; // r10d
  unsigned int v25; // edx
  unsigned int v26; // r8d
  unsigned int v27; // edx
  __int64 NetBufferListForEcho; // rax
  __int64 v29; // r12
  unsigned int v30; // ecx
  unsigned __int32 v31; // ecx
  __int64 v32; // rcx
  char *v33; // rax
  char *v34; // r12
  unsigned int v35; // edx
  __int64 v36; // rcx
  char *v37; // rcx
  char *v38; // rcx
  _DWORD *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rdx
  unsigned __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rcx
  __int128 *v45; // rcx
  __int128 *v46; // rdx
  volatile signed __int32 v47; // r8d
  signed int v49; // [rsp+50h] [rbp-258h]
  char v50; // [rsp+54h] [rbp-254h]
  char v51; // [rsp+55h] [rbp-253h]
  char v52; // [rsp+56h] [rbp-252h]
  unsigned __int16 v53; // [rsp+58h] [rbp-250h]
  unsigned int v54; // [rsp+5Ch] [rbp-24Ch]
  struct _MDL *Mdl; // [rsp+70h] [rbp-238h]
  PMDL MemoryDescriptorList; // [rsp+78h] [rbp-230h]
  PMDL v57; // [rsp+80h] [rbp-228h]
  char *P; // [rsp+88h] [rbp-220h]
  __int64 v59; // [rsp+90h] [rbp-218h]
  __int64 v60; // [rsp+98h] [rbp-210h]
  int v61; // [rsp+A0h] [rbp-208h] BYREF
  int v62; // [rsp+A4h] [rbp-204h]
  void *Src; // [rsp+A8h] [rbp-200h]
  __int64 v64; // [rsp+B0h] [rbp-1F8h]
  _DWORD *v65; // [rsp+B8h] [rbp-1F0h]
  volatile signed __int32 *v66; // [rsp+C8h] [rbp-1E0h]
  PVOID v67; // [rsp+D0h] [rbp-1D8h]
  __int64 v68; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-1C8h]
  char v70[8]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v71[20]; // [rsp+F0h] [rbp-1B8h] BYREF
  __int64 v72[35]; // [rsp+190h] [rbp-118h] BYREF
  KIRQL NewIrql; // [rsp+2B0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2B0h] [rbp+8h]
  unsigned int v76; // [rsp+2C0h] [rbp+18h]
  char v77; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v51 = 0;
  v52 = 0;
  v50 = 0;
  MemoryDescriptorList = 0LL;
  v57 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  v54 = 0;
  v64 = 0LL;
  v53 = 0;
  v66 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  memset(v72, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v71, 0, 0x98uLL);
  v77 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_2;
  if ( !v6[7] )
    goto LABEL_2;
  v65 = *(_DWORD **)(a1 + 16);
  if ( v65[2] != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v49 = -1073741811;
    goto LABEL_80;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 echo data MDL (IPNG)");
      v49 = -1073741801;
      goto LABEL_80;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v51 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    v67 = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v49 = -1073741670;
      goto LABEL_80;
    }
  }
  v9 = *((_WORD *)v6 + 20);
  if ( v9 )
  {
    v57 = IoAllocateMdl(*((PVOID *)v6 + 4), v9, 0, 1u, 0LL);
    if ( !v57 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"IPv6 echo options MDL (IPNG)");
      v49 = -1073741801;
      goto LABEL_80;
    }
    MmProbeAndLockPages(v57, 1, IoReadAccess);
    v52 = 1;
    if ( (v57->MdlFlags & 5) != 0 )
      v11 = v57->MappedSystemVa;
    else
      v11 = MmMapLockedPagesSpecifyCache(v57, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v11;
    if ( !v11 )
    {
      v49 = -1073741670;
      goto LABEL_80;
    }
    v53 = *((_WORD *)v6 + 20);
    v54 = ((v53 + 7) & 0xFFFFFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv6 echo reply MDL (IPNG)");
    v49 = -1073741801;
    goto LABEL_80;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v50 = 1;
  LODWORD(v69) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v13);
  Compartment = IppGetCompartment(a2, (__int64)&v68);
  v66 = Compartment;
  if ( !Compartment )
  {
LABEL_2:
    v49 = -1073741811;
    goto LABEL_81;
  }
  PoolWithTag = (LARGE_INTEGER *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      goto LABEL_42;
    v17 = L"IPv6 echo request (IPNG)";
LABEL_41:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v16, v17);
LABEL_42:
    v49 = -1073741670;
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
  v18 = *((_BYTE *)v6 + 53);
  NewIrql = v18;
  if ( v18 )
    v54 += 40;
  v19 = *v6;
  v20 = *v6 + 8;
  v21 = -1;
  v22 = -1;
  if ( v20 >= *v6 )
    v22 = *v6 + 8;
  v49 = v20 < v19 ? 0xC0000095 : 0;
  if ( v20 < v19 )
    goto LABEL_80;
  v62 = v53 + 7;
  v23 = (v62 & 0xFFFFFFF8) + v22;
  v24 = -1;
  if ( v23 >= v22 )
    v24 = (v62 & 0xFFFFFFF8) + v22;
  v49 = v23 < v22 ? 0xC0000095 : 0;
  if ( v23 < v22 )
    goto LABEL_80;
  v25 = (v18 != 0 ? 0x18 : 0) + v24;
  v26 = -1;
  if ( v25 >= v24 )
    v26 = (v18 != 0 ? 0x18 : 0) + v24;
  v49 = v25 < v24 ? 0xC0000095 : 0;
  if ( v25 < v24 )
    goto LABEL_80;
  v27 = v26 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( v27 >= v26 )
    v21 = v26 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v49 = v27 < v26 ? 0xC0000095 : 0;
  if ( v27 < v26 )
  {
LABEL_80:
    if ( v49 >= 0 )
      goto LABEL_97;
    goto LABEL_81;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v21, (__int64)Ipv6SendEchoRequestComplete, (__int64)v4);
  v29 = NetBufferListForEcho;
  v64 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
    goto LABEL_42;
  if ( *v6 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v6 + 1),
      *(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v29 + 8) + 16LL),
      *v6,
      v70);
  }
  v30 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17932));
  if ( v30 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17932), 0x10000u);
    v30 += 0x10000;
  }
  v31 = _byteswap_ulong(v30);
  v4[8].LowPart = v31;
  HIDWORD(v72[27]) = v31;
  v59 = (__int64)(v6 + 18);
  v71[0] = v4[7].QuadPart;
  v71[8] = v6 + 18;
  LODWORD(v71[7]) = v6[12];
  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
  {
    LODWORD(v71[10]) = v6[11];
    v71[11] = v32;
  }
  v71[16] = *(_QWORD *)(a2 + 4256);
  v71[17] = 0LL;
  v49 = IppJoinPath(a2, (__int64)v71);
  if ( v49 < 0 )
  {
    v77 = 13;
    goto LABEL_80;
  }
  v5 = v71[15];
  v60 = v71[15];
  v33 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v54 + 24, 0x20653649u);
  v34 = v33;
  P = v33;
  if ( !v33 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      goto LABEL_42;
    v17 = L"IPv6 echo ancillary data (IPNG)";
    goto LABEL_41;
  }
  memset(v33, 0, v54 + 24);
  v35 = 0;
  v76 = 0;
  if ( NewIrql )
  {
    *(_QWORD *)v34 = NewIrql != 0 ? 40LL : 16LL;
    *((_DWORD *)v34 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v34 + 3) = 32;
    v76 = NewIrql != 0 ? 40 : 16;
    v34[17] = NewIrql != 0 ? 2 : -1;
    *((_WORD *)v34 + 9) = 256;
    *(_OWORD *)(v34 + 24) = *(_OWORD *)(v6 + 18);
    v36 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
    v59 = *(_QWORD *)v36;
    v61 = *(_DWORD *)(v36 + 8);
    IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)v59, &v61);
    v35 = v76;
  }
  if ( v53 )
  {
    v37 = &v34[v35];
    *(_QWORD *)v37 = (v62 & 0xFFFFFFF8) + 16LL;
    *((_DWORD *)v37 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v37 + 3) = 1;
    v76 = *(_DWORD *)v37 + v35;
    memmove(v37 + 16, Src, v53);
  }
  if ( *((_BYTE *)v6 + 52) )
  {
    v38 = &v34[v76];
    *(_QWORD *)v38 = 24LL;
    *((_DWORD *)v38 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v38 + 3) = 21;
    *((_DWORD *)v38 + 4) = *((unsigned __int8 *)v6 + 52);
  }
  v39 = v65;
  *(_OWORD *)&v4[11].LowPart = *(_OWORD *)v65;
  *(_OWORD *)&v4[13].LowPart = *((_OWORD *)v39 + 1);
  *(_OWORD *)&v4[21].LowPart = *(_OWORD *)v6;
  *(_OWORD *)&v4[23].LowPart = *((_OWORD *)v6 + 1);
  *(_OWORD *)&v4[25].LowPart = *((_OWORD *)v6 + 2);
  *(_OWORD *)&v4[27].LowPart = *((_OWORD *)v6 + 3);
  *(_OWORD *)&v4[29].LowPart = *((_OWORD *)v6 + 4);
  v4[31] = *(LARGE_INTEGER *)(v6 + 20);
  v4[15].LowPart = 259;
  NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17904));
  if ( !IppFindEchoRequest(a2 + 17792, v40, v65) )
  {
    IppInsertEchoRequest(a2 + 17792, v41, (__int64)v4);
    _InterlockedAdd((volatile signed __int32 *)&v4[1], 1u);
    v4[10] = KeQueryPerformanceCounter(0LL);
    v42 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v4->QuadPart);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17920));
    v43 = IppMillisecondsToTicks(v6[7]);
    IppStartEchoRequestTimer(a2, (__int64)v4, v42 / 0x1F4, v43);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17920));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17904));
    KeReleaseSpinLock((PKSPIN_LOCK)&v4->QuadPart, NewIrqla);
    v72[0] = v64;
    LOBYTE(v72[27]) = 0x80;
    LOWORD(v72[7]) = 58;
    LODWORD(v72[19]) = v6[12];
    v72[20] = v59;
    v72[4] = v71[15];
    v72[10] = (__int64)P;
    LODWORD(v72[9]) = v54 + 24;
    IppSendControl(0, a2, v72);
    v49 = 0;
    v5 = v60;
    goto LABEL_80;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), NewIrqla);
  v49 = -1073741270;
LABEL_81:
  v44 = v64;
  if ( v64 )
  {
    *(_DWORD *)(v64 + 140) = v49;
    v4[8].HighPart |= 2u;
    NetioDereferenceNetBufferList(v44, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v50 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest(v4);
  }
  if ( (byte_1C020ACBA & 8) != 0 )
  {
    v45 = 0LL;
    v46 = 0LL;
    LOBYTE(v47) = 0;
    if ( v5 )
    {
      v45 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v46 = *(__int128 **)(v5 + 16);
    }
    else if ( v6 )
    {
      v45 = (__int128 *)(v6 + 14);
      v46 = (__int128 *)(v6 + 18);
    }
    if ( v66 )
      v47 = *v66;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v72[27]), v77, v49, v47, v45, v46);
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
    if ( v51 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v57 )
  {
    if ( v52 )
      MmUnlockPages(v57);
    IoFreeMdl(v57);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v49;
}
