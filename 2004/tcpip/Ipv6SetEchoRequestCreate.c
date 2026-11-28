/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C01969F4
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0196880 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0020494 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C003E440 (IppJoinPath.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0056C54 (IppSendControl.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppGetCompartment @ 0x1C007CB28 (IppGetCompartment.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C007E03C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppMillisecondsToTicks @ 0x1C007FF2C (IppMillisecondsToTicks.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppStartEchoRequestTimer @ 0x1C0167D94 (IppStartEchoRequestTimer.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C017B5CC (IppAllocateNetBufferListForEcho.c)
 *     IppDereferenceEchoRequest @ 0x1C017B98C (IppDereferenceEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C017C288 (LogEtwIcmpDrop.c)
 *     IppInsertEchoRequest @ 0x1C018A460 (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C018CDD4 (IppFindEchoRequest.c)
 */

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned int *v6; // r14
  __int64 v7; // r8
  PVOID MappedSystemVa; // rax
  __int64 v9; // r8
  PVOID v10; // rax
  __int64 v11; // r8
  __int64 Compartment; // r12
  PVOID PoolWithTag; // rax
  __int64 v14; // r8
  const wchar_t *v15; // r9
  KIRQL v16; // r10
  ULONG v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  unsigned int v22; // edx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  ULONG v25; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v27; // r12
  unsigned int v28; // ecx
  unsigned __int32 v29; // ecx
  __int64 v30; // rcx
  char *v31; // rax
  char *v32; // r12
  int v33; // r11d
  char *v34; // rcx
  char *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned __int64 v38; // rdi
  int v39; // eax
  __int128 *v40; // rcx
  __int128 *v41; // rdx
  int v42; // r8d
  _DWORD *v43; // rcx
  unsigned int v44; // edx
  __int64 v45; // rax
  _DWORD *v46; // rcx
  void *v47; // rcx
  signed int v49; // [rsp+50h] [rbp-248h]
  char v50; // [rsp+54h] [rbp-244h]
  char v51; // [rsp+55h] [rbp-243h]
  char v52; // [rsp+56h] [rbp-242h]
  unsigned __int16 v53; // [rsp+58h] [rbp-240h]
  unsigned int Size_4; // [rsp+60h] [rbp-238h]
  unsigned int v55; // [rsp+68h] [rbp-230h]
  struct _MDL *Mdl; // [rsp+70h] [rbp-228h]
  PMDL MemoryDescriptorList; // [rsp+78h] [rbp-220h]
  PMDL v58; // [rsp+80h] [rbp-218h]
  char *P; // [rsp+88h] [rbp-210h]
  __int128 *v60; // [rsp+90h] [rbp-208h]
  int v61; // [rsp+9Ch] [rbp-1FCh]
  void *Src; // [rsp+A0h] [rbp-1F8h]
  __int64 v63; // [rsp+A8h] [rbp-1F0h]
  __int64 v64; // [rsp+B0h] [rbp-1E8h]
  int *v65; // [rsp+C8h] [rbp-1D0h]
  __int64 v66; // [rsp+D8h] [rbp-1C0h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-1B8h] BYREF
  _QWORD v68[20]; // [rsp+F0h] [rbp-1A8h] BYREF
  __int64 v69[33]; // [rsp+190h] [rbp-108h] BYREF
  KIRQL NewIrql; // [rsp+2A0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2A0h] [rbp+8h]
  char v73; // [rsp+2B0h] [rbp+18h]

  v2 = a2;
  v4 = 0LL;
  v51 = 0;
  v52 = 0;
  v50 = 0;
  MemoryDescriptorList = 0LL;
  v58 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  Size_4 = 0;
  v63 = 0LL;
  v53 = 0;
  v66 = 0LL;
  v65 = 0LL;
  v67 = 0LL;
  memset(v69, 0, 0xD0uLL);
  v5 = 0LL;
  memset(v68, 0, 0x98uLL);
  v73 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_2;
  if ( !v6[7] )
    goto LABEL_2;
  v64 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v64 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v49 = -1073741811;
    goto LABEL_81;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 echo data MDL (IPNG)");
      v49 = -1073741801;
      goto LABEL_81;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v51 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v49 = -1073741670;
      goto LABEL_81;
    }
    v2 = a2;
  }
  if ( *((_WORD *)v6 + 20) )
  {
    v58 = IoAllocateMdl(*((PVOID *)v6 + 4), *((unsigned __int16 *)v6 + 20), 0, 1u, 0LL);
    if ( !v58 )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv6 echo options MDL (IPNG)");
      v49 = -1073741801;
      goto LABEL_81;
    }
    MmProbeAndLockPages(v58, 1, IoReadAccess);
    v52 = 1;
    if ( (v58->MdlFlags & 5) != 0 )
      v10 = v58->MappedSystemVa;
    else
      v10 = MmMapLockedPagesSpecifyCache(v58, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v10;
    if ( !v10 )
    {
      v49 = -1073741670;
      goto LABEL_81;
    }
    v53 = *((_WORD *)v6 + 20);
    Size_4 = ((v53 + 7) & 0xFFFFFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv6 echo reply MDL (IPNG)");
    v49 = -1073741801;
    goto LABEL_81;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v50 = 1;
  DWORD2(v67) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(v2, (__int64)&v67);
  v65 = (int *)Compartment;
  if ( !Compartment )
  {
LABEL_2:
    v49 = -1073741811;
    goto LABEL_82;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      goto LABEL_43;
    v15 = L"IPv6 echo request (IPNG)";
LABEL_42:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v15);
LABEL_43:
    v49 = -1073741670;
    goto LABEL_82;
  }
  memset(PoolWithTag, 0, 0x100uLL);
  *(_DWORD *)(v4 + 8) = 1;
  RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
  *(_QWORD *)(v4 + 24) = v4 + 16;
  *(_QWORD *)(v4 + 16) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v4);
  *(_QWORD *)(v4 + 56) = Compartment;
  *(_QWORD *)(v4 + 72) = Mdl;
  v16 = *((_BYTE *)v6 + 53);
  NewIrql = v16;
  if ( v16 )
    Size_4 += 40;
  v17 = *v6;
  v18 = *v6 + 8;
  v19 = -1;
  if ( v18 >= *v6 )
    v19 = *v6 + 8;
  v49 = v18 < v17 ? 0xC0000095 : 0;
  if ( v18 < v17 )
    goto LABEL_81;
  v61 = v53 + 7;
  v20 = (v61 & 0xFFFFFFF8) + v19;
  v21 = -1;
  if ( v20 >= v19 )
    v21 = (v61 & 0xFFFFFFF8) + v19;
  v49 = v20 < v19 ? 0xC0000095 : 0;
  if ( v20 < v19 )
    goto LABEL_81;
  v22 = (v16 != 0 ? 0x18 : 0) + v21;
  v23 = -1;
  if ( v22 >= v21 )
    v23 = (v16 != 0 ? 0x18 : 0) + v21;
  v49 = v22 < v21 ? 0xC0000095 : 0;
  if ( v22 < v21 )
    goto LABEL_81;
  v24 = v23 + *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 8LL);
  v25 = -1;
  if ( v24 >= v23 )
    v25 = v23 + *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 8LL);
  v49 = v24 < v23 ? 0xC0000095 : 0;
  if ( v24 < v23 )
  {
LABEL_81:
    if ( v49 >= 0 )
      goto LABEL_98;
    goto LABEL_82;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v25, (__int64)Ipv6SendEchoRequestComplete, v4);
  v27 = NetBufferListForEcho;
  v63 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
    goto LABEL_43;
  if ( *v6 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v6 + 1),
      *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v27 + 8) + 16LL),
      *v6,
      &v66);
  }
  v28 = _InterlockedIncrement((volatile signed __int32 *)(v2 + 17932));
  if ( v28 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 17932), 0x10000u);
    v28 += 0x10000;
  }
  v29 = _byteswap_ulong(v28);
  *(_DWORD *)(v4 + 64) = v29;
  HIDWORD(v69[25]) = v29;
  v60 = (__int128 *)(v6 + 18);
  v68[0] = *(_QWORD *)(v4 + 56);
  v68[8] = v6 + 18;
  LODWORD(v68[7]) = v6[12];
  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
  {
    LODWORD(v68[10]) = v6[11];
    v68[11] = v30;
  }
  v68[16] = *(_QWORD *)(v2 + 4256);
  v68[17] = 0LL;
  v49 = IppJoinPath(v2, (__int64)v68);
  if ( v49 < 0 )
  {
    v73 = 13;
    goto LABEL_81;
  }
  v5 = v68[15];
  v31 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, Size_4 + 24, 0x20653649u);
  v32 = v31;
  P = v31;
  if ( !v31 )
  {
    if ( dword_1C01FECA4 != 1 || (byte_1C0206D43 & 8) == 0 )
      goto LABEL_43;
    v15 = L"IPv6 echo ancillary data (IPNG)";
    goto LABEL_42;
  }
  memset(v31, 0, Size_4 + 24);
  v33 = 0;
  v55 = 0;
  if ( NewIrql )
  {
    *(_QWORD *)v32 = NewIrql != 0 ? 40LL : 16LL;
    *((_DWORD *)v32 + 2) = *(_DWORD *)(v2 + 24);
    *((_DWORD *)v32 + 3) = 32;
    v55 = NewIrql != 0 ? 40 : 16;
    v32[17] = NewIrql != 0 ? 2 : -1;
    *((_WORD *)v32 + 9) = 256;
    *(_OWORD *)(v32 + 24) = *(_OWORD *)(v6 + 18);
    v60 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
    IN6_UNCANONICALIZE_SCOPE_ID(v60);
  }
  if ( v53 )
  {
    v34 = &v32[v33];
    *(_QWORD *)v34 = (v61 & 0xFFFFFFF8) + 16LL;
    *((_DWORD *)v34 + 2) = *(_DWORD *)(v2 + 24);
    *((_DWORD *)v34 + 3) = 1;
    v55 = *(_DWORD *)v34 + v33;
    memmove(v34 + 16, Src, v53);
  }
  if ( *((_BYTE *)v6 + 52) )
  {
    v35 = &v32[v55];
    *(_QWORD *)v35 = 24LL;
    *((_DWORD *)v35 + 2) = *(_DWORD *)(v2 + 24);
    *((_DWORD *)v35 + 3) = 21;
    *((_DWORD *)v35 + 4) = *((unsigned __int8 *)v6 + 52);
  }
  *(_OWORD *)(v4 + 88) = *(_OWORD *)v64;
  *(_OWORD *)(v4 + 104) = *(_OWORD *)(v64 + 16);
  *(_OWORD *)(v4 + 168) = *(_OWORD *)v6;
  *(_OWORD *)(v4 + 184) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(v4 + 200) = *((_OWORD *)v6 + 2);
  *(_OWORD *)(v4 + 216) = *((_OWORD *)v6 + 3);
  *(_OWORD *)(v4 + 232) = *((_OWORD *)v6 + 4);
  *(_QWORD *)(v4 + 248) = *((_QWORD *)v6 + 10);
  *(_DWORD *)(v4 + 120) = 259;
  NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 17904));
  if ( !IppFindEchoRequest(v2 + 17792, v36, (_DWORD *)v64) )
  {
    IppInsertEchoRequest(v2 + 17792, v37, v4);
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
    v38 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17920));
    v39 = IppMillisecondsToTicks(v6[7]);
    IppStartEchoRequestTimer(a2, v4, v38 / 0x1F4, v39);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17920));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17904));
    KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrqla);
    v69[0] = v63;
    LOBYTE(v69[25]) = 0x80;
    LOWORD(v69[7]) = 58;
    LODWORD(v69[17]) = v6[12];
    v69[18] = (__int64)v60;
    v69[4] = v68[15];
    v69[10] = (__int64)P;
    LODWORD(v69[9]) = Size_4 + 24;
    IppSendControl(0, a2, v69);
    v49 = 0;
    goto LABEL_81;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 17904), NewIrqla);
  v49 = -1073741270;
LABEL_82:
  if ( v63 )
  {
    *(_DWORD *)(v63 + 140) = v49;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v63, 0LL);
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
      IppDereferenceEchoRequest((PVOID)v4);
  }
  if ( (byte_1C0206D4A & 8) != 0 )
  {
    v40 = 0LL;
    v41 = 0LL;
    LOBYTE(v42) = 0;
    if ( v5 )
    {
      v40 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v41 = *(__int128 **)(v5 + 16);
    }
    else if ( v6 )
    {
      v40 = (__int128 *)(v6 + 14);
      v41 = (__int128 *)(v6 + 18);
    }
    if ( v65 )
      v42 = *v65;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v69[25]), v73, v49, v42, v40, v41);
  }
LABEL_98:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v5 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 80), 0xFFFFFFFF) == 1 )
    {
      v43 = *(_DWORD **)(v5 + 160);
      if ( v43 )
      {
        v44 = *(_DWORD *)(v5 + 152);
        if ( v44 )
        {
          v45 = *(_QWORD *)(v5 + 160);
          if ( !*(_BYTE *)(v5 + 72) && !v43[29] && v44 > v43[30] )
          {
            --v43[33];
            v45 = *(_QWORD *)(v5 + 160);
          }
          --*(_DWORD *)(v45 + 124);
          v43 = *(_DWORD **)(v5 + 160);
        }
        IppDereferenceRoute((__int64)v43);
        *(_QWORD *)(v5 + 160) = 0LL;
      }
      v46 = *(_DWORD **)(v5 + 168);
      if ( v46 )
      {
        if ( *v46 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v46);
        }
        else if ( *v46 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v46);
        }
        *(_QWORD *)(v5 + 168) = 0LL;
      }
      if ( *(_QWORD *)v5 )
        IppDereferenceLocalAddress(*(_QWORD *)v5);
      v47 = *(void **)(v5 + 176);
      if ( v47 )
        ExFreePoolWithTag(v47, 0x676E7049u);
      FsbFree(v5);
    }
  }
  if ( MemoryDescriptorList )
  {
    if ( v51 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v58 )
  {
    if ( v52 )
      MmUnlockPages(v58);
    IoFreeMdl(v58);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v49;
}
