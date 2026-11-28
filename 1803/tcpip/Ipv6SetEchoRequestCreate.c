/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C0186F9C
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0186E70 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     IppMillisecondsToTicks @ 0x1C0031AB0 (IppMillisecondsToTicks.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // r15
  __int64 v5; // rdi
  unsigned int *v6; // r14
  PVOID MappedSystemVa; // rax
  unsigned __int16 v8; // ax
  PVOID v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r8
  PVOID PoolWithTag; // rax
  KIRQL v14; // al
  unsigned __int16 v15; // r10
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
  __int64 v26; // r12
  unsigned int v27; // ecx
  unsigned __int32 v28; // ecx
  __int64 v29; // rcx
  char *v30; // rax
  char *v31; // r12
  unsigned int v32; // r8d
  __int64 v33; // rcx
  char *v34; // rdx
  __int64 v35; // rcx
  char *v36; // rcx
  _DWORD *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned __int64 v40; // rdi
  int v41; // eax
  __int128 *v42; // rax
  __int128 *v43; // rcx
  int v44; // r8d
  signed int v46; // [rsp+50h] [rbp-268h]
  char v47; // [rsp+54h] [rbp-264h]
  char v48; // [rsp+55h] [rbp-263h]
  char v49; // [rsp+56h] [rbp-262h]
  __int16 v50; // [rsp+58h] [rbp-260h]
  unsigned __int16 v51; // [rsp+5Ch] [rbp-25Ch]
  char v52; // [rsp+60h] [rbp-258h]
  __int64 v53; // [rsp+68h] [rbp-250h]
  struct _MDL *Mdl; // [rsp+70h] [rbp-248h]
  PMDL MemoryDescriptorList; // [rsp+78h] [rbp-240h]
  PMDL v56; // [rsp+80h] [rbp-238h]
  __int64 v57; // [rsp+88h] [rbp-230h]
  int *Compartment; // [rsp+90h] [rbp-228h]
  char *P; // [rsp+98h] [rbp-220h]
  IN6_ADDR *v60; // [rsp+A0h] [rbp-218h]
  size_t Size; // [rsp+A8h] [rbp-210h]
  int v62; // [rsp+B0h] [rbp-208h]
  int v63; // [rsp+B4h] [rbp-204h] BYREF
  int v64; // [rsp+B8h] [rbp-200h]
  void *Src; // [rsp+C0h] [rbp-1F8h]
  __int64 v66; // [rsp+C8h] [rbp-1F0h]
  _DWORD *v67; // [rsp+D0h] [rbp-1E8h]
  PVOID v68; // [rsp+D8h] [rbp-1E0h]
  __int64 v69; // [rsp+E0h] [rbp-1D8h] BYREF
  __int64 v70; // [rsp+E8h] [rbp-1D0h]
  char v71[16]; // [rsp+F0h] [rbp-1C8h] BYREF
  _QWORD v72[20]; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v73[35]; // [rsp+1A0h] [rbp-118h] BYREF
  KIRQL NewIrql; // [rsp+2C0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2C0h] [rbp+8h]
  unsigned __int16 v77; // [rsp+2D0h] [rbp+18h]

  v2 = a2;
  v4 = 0LL;
  v48 = 0;
  v49 = 0;
  v47 = 0;
  MemoryDescriptorList = 0LL;
  v56 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  v50 = 0;
  v57 = 0LL;
  v51 = 0;
  Compartment = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  memset(v73, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v72, 0, 0x98uLL);
  v52 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_2;
  if ( !v6[7] )
    goto LABEL_2;
  v67 = *(_DWORD **)(a1 + 16);
  if ( v67[2] != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v46 = -1073741811;
    goto LABEL_65;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v46 = -1073741801;
      goto LABEL_65;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v48 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    v68 = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v46 = -1073741670;
      goto LABEL_65;
    }
    v2 = a2;
  }
  v8 = *((_WORD *)v6 + 20);
  if ( v8 )
  {
    v56 = IoAllocateMdl(*((PVOID *)v6 + 4), v8, 0, 1u, 0LL);
    if ( !v56 )
    {
      v46 = -1073741801;
      goto LABEL_65;
    }
    MmProbeAndLockPages(v56, 1, IoReadAccess);
    v49 = 1;
    if ( (v56->MdlFlags & 5) != 0 )
      v9 = v56->MappedSystemVa;
    else
      v9 = MmMapLockedPagesSpecifyCache(v56, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v9;
    if ( !v9 )
    {
      v46 = -1073741670;
      goto LABEL_65;
    }
    v51 = *((_WORD *)v6 + 20);
    v50 = ((v51 + 7) & 0xFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    v46 = -1073741801;
    goto LABEL_65;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v47 = 1;
  LODWORD(v70) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v10, v11);
  Compartment = (int *)IppGetCompartment(v2, (__int64)&v69, v12);
  if ( !Compartment )
  {
LABEL_2:
    v46 = -1073741811;
    goto LABEL_66;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x100uLL);
    *(_DWORD *)(v4 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
    *(_QWORD *)(v4 + 24) = v4 + 16;
    *(_QWORD *)(v4 + 16) = v4 + 16;
    KeInitializeSpinLock((PKSPIN_LOCK)v4);
    *(_QWORD *)(v4 + 56) = Compartment;
    *(_QWORD *)(v4 + 72) = Mdl;
    v14 = *((_BYTE *)v6 + 53);
    NewIrql = v14;
    if ( v14 )
      v50 += 40;
    v15 = v14 != 0 ? 0x18 : 0;
    v77 = v15;
    v16 = *v6;
    v17 = *v6 + 8;
    v18 = -1;
    v19 = -1;
    if ( v17 >= *v6 )
      v19 = *v6 + 8;
    v46 = v17 < v16 ? 0xC0000095 : 0;
    if ( v17 >= v16 )
    {
      v64 = v51 + 7;
      v20 = (v64 & 0xFFFFFFF8) + v19;
      v21 = -1;
      if ( v20 >= v19 )
        v21 = (v64 & 0xFFFFFFF8) + v19;
      v46 = v20 < v19 ? 0xC0000095 : 0;
      if ( v20 >= v19 )
      {
        v62 = v15;
        v22 = v15 + v21;
        v23 = -1;
        if ( v22 >= v21 )
          v23 = v15 + v21;
        v46 = v22 < v21 ? 0xC0000095 : 0;
        if ( v22 >= v21 )
        {
          v24 = v23 + *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 8LL);
          if ( v24 >= v23 )
            v18 = v23 + *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 8LL);
          v46 = v24 < v23 ? 0xC0000095 : 0;
          if ( v24 >= v23 )
          {
            NetBufferListForEcho = IppAllocateNetBufferListForEcho(v18, (__int64)Ipv6SendEchoRequestComplete, v4);
            v26 = NetBufferListForEcho;
            v57 = NetBufferListForEcho;
            if ( !NetBufferListForEcho )
              goto LABEL_30;
            if ( *v6 )
            {
              NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
              RtlCopyBufferToMdl(
                *((_QWORD *)v6 + 1),
                *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL),
                *(unsigned int *)(*(_QWORD *)(v26 + 8) + 16LL),
                *v6,
                v71);
            }
            v27 = _InterlockedIncrement((volatile signed __int32 *)(v2 + 17940));
            if ( v27 < 0x10000 )
            {
              _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 17940), 0x10000u);
              v27 += 0x10000;
            }
            v28 = _byteswap_ulong(v27);
            *(_DWORD *)(v4 + 64) = v28;
            HIDWORD(v73[27]) = v28;
            v60 = (IN6_ADDR *)(v6 + 18);
            v72[0] = *(_QWORD *)(v4 + 56);
            v72[8] = v6 + 18;
            LODWORD(v72[7]) = v6[12];
            if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
            {
              LODWORD(v72[10]) = v6[11];
              v72[11] = v29;
            }
            v72[16] = *(_QWORD *)(v2 + 4272);
            v72[17] = 0LL;
            v46 = IppJoinPath(v2, (__int64)v72);
            if ( v46 >= 0 )
            {
              v5 = v72[15];
              v66 = v72[15];
              Size = (unsigned __int16)(v50 + 24);
              v30 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, Size, 0x20653649u);
              v31 = v30;
              P = v30;
              if ( !v30 )
                goto LABEL_30;
              memset(v30, 0, Size);
              v32 = 0;
              LODWORD(v53) = 0;
              if ( NewIrql )
              {
                v53 = ((v62 + 7) & 0xFFFFFFF8) + 16LL;
                *(_QWORD *)v31 = v53;
                *((_DWORD *)v31 + 2) = *(_DWORD *)(v2 + 24);
                *((_DWORD *)v31 + 3) = 32;
                v31[17] = (v77 >> 3) - 1;
                *((_WORD *)v31 + 9) = 256;
                *(_OWORD *)(v31 + 24) = *(_OWORD *)(v6 + 18);
                v33 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
                v60 = *(IN6_ADDR **)v33;
                v63 = *(_DWORD *)(v33 + 8);
                IN6_UNCANONICALIZE_SCOPE_ID(v60, &v63);
                v32 = ((v62 + 7) & 0xFFFFFFF8) + 16;
              }
              if ( v51 )
              {
                v34 = &v31[v32];
                v35 = (v64 & 0xFFFFFFF8) + 16LL;
                *(_QWORD *)v34 = v35;
                *((_DWORD *)v34 + 2) = *(_DWORD *)(v2 + 24);
                *((_DWORD *)v34 + 3) = 1;
                LODWORD(v53) = v35 + v32;
                memmove(v34 + 16, Src, v51);
              }
              if ( *((_BYTE *)v6 + 52) )
              {
                v36 = &v31[(unsigned int)v53];
                *(_QWORD *)v36 = 24LL;
                *((_DWORD *)v36 + 2) = *(_DWORD *)(v2 + 24);
                *((_DWORD *)v36 + 3) = 21;
                *((_DWORD *)v36 + 4) = *((unsigned __int8 *)v6 + 52);
              }
              v37 = v67;
              *(_OWORD *)(v4 + 88) = *(_OWORD *)v67;
              *(_OWORD *)(v4 + 104) = *((_OWORD *)v37 + 1);
              *(_OWORD *)(v4 + 168) = *(_OWORD *)v6;
              *(_OWORD *)(v4 + 184) = *((_OWORD *)v6 + 1);
              *(_OWORD *)(v4 + 200) = *((_OWORD *)v6 + 2);
              *(_OWORD *)(v4 + 216) = *((_OWORD *)v6 + 3);
              *(_OWORD *)(v4 + 232) = *((_OWORD *)v6 + 4);
              *(_QWORD *)(v4 + 248) = *((_QWORD *)v6 + 10);
              *(_DWORD *)(v4 + 120) = 259;
              NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 17912));
              if ( IppFindEchoRequest(v2 + 17800, v38, v67) )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 17912), NewIrqla);
                v46 = -1073741270;
                goto LABEL_66;
              }
              IppInsertEchoRequest(v2 + 17800, v39, v4);
              _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
              *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
              v40 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 17928));
              v41 = IppMillisecondsToTicks(v6[7]);
              IppStartEchoRequestTimer(a2, v4, v40 / 0x1F4, v41);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 17928));
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17912));
              KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrqla);
              v73[0] = v57;
              LOBYTE(v73[27]) = 0x80;
              LOWORD(v73[7]) = 58;
              LODWORD(v73[19]) = v6[12];
              v73[20] = (__int64)v60;
              v73[4] = v72[15];
              v73[10] = (__int64)P;
              LODWORD(v73[9]) = (unsigned __int16)Size;
              IppSendControl(0, a2, v73);
              v46 = 0;
              v5 = v66;
            }
            else
            {
              v52 = 13;
            }
          }
        }
      }
    }
LABEL_65:
    if ( v46 >= 0 )
      goto LABEL_82;
    goto LABEL_66;
  }
LABEL_30:
  v46 = -1073741670;
LABEL_66:
  if ( v57 )
  {
    *(_DWORD *)(v57 + 140) = v46;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v57, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v47 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest((PVOID)v4);
  }
  if ( (dword_1C01E9F18 & 0x100000) != 0 )
  {
    v42 = 0LL;
    v43 = 0LL;
    LOBYTE(v44) = 0;
    if ( v5 )
    {
      v42 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v43 = *(__int128 **)(v5 + 16);
    }
    else if ( v6 )
    {
      v42 = (__int128 *)(v6 + 14);
      v43 = (__int128 *)(v6 + 18);
    }
    if ( Compartment )
      v44 = *Compartment;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v73[27]), v52, v46, v44, v42, v43);
  }
LABEL_82:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v5 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 136), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v5);
      FsbFree();
    }
  }
  if ( MemoryDescriptorList )
  {
    if ( v48 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v56 )
  {
    if ( v49 )
      MmUnlockPages(v56);
    IoFreeMdl(v56);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v46;
}
