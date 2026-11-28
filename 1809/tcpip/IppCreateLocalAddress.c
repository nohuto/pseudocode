/*
 * XREFs of IppCreateLocalAddress @ 0x1C00A1698
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009FF2C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A2960 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017F1F8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01851D8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     IppGetEffectiveDadState @ 0x1C00AD450 (IppGetEffectiveDadState.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00B1938 (IppDereferenceLocalAddressIdentifier.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0184104 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     McTemplateK0qbr0qqqqq @ 0x1C0185F08 (McTemplateK0qbr0qqqqq.c)
 *     McTemplateK0qsqqbr2qqqqqqqq @ 0x1C0186268 (McTemplateK0qsqqbr2qqqqqqqq.c)
 */

char *__fastcall IppCreateLocalAddress(
        _QWORD *a1,
        void *a2,
        int a3,
        volatile signed __int32 *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  __int64 v13; // r12
  size_t v14; // rbx
  __int64 v15; // rcx
  char *v16; // rax
  char *v17; // rsi
  int v18; // eax
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rcx
  int v21; // ebx
  unsigned int v22; // edi
  volatile signed __int32 *v23; // r13
  size_t v24; // rcx
  volatile signed __int32 *v25; // rax
  char *v26; // rdi
  _QWORD *PoolWithTag; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // r13d
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned int v32; // edx
  __int64 v33; // rdi
  PVOID v34; // rax
  unsigned int v35; // r8d
  int v36; // edx
  _QWORD *v37; // rdi
  int v38; // r12d
  char v39; // r13
  char v40; // di
  char v41; // bl
  __int64 v42; // rdx
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // rbx
  __int64 v45; // r8
  __int64 v46; // r8
  __int64 v47; // r10
  unsigned int v48; // r9d
  unsigned int v49; // ecx
  int v50; // edx
  __int64 v51; // rax
  int v52; // ecx
  bool v53; // zf
  char *v55; // rax
  size_t v56; // r8
  void *v57; // rdx
  volatile signed __int32 **v58; // rcx
  volatile signed __int32 **v59; // rax
  __int16 v60; // r13
  UCHAR v61; // al
  _DWORD *v62; // rdx
  __int64 v63; // r8
  _BYTE *v64; // rdx
  __int64 v65; // r8
  int v66; // r10d
  char v67; // r9
  int v68; // r11d
  __int64 v69; // rcx
  __int64 v70; // r10
  int EffectiveDadState; // eax
  int v72; // ecx
  const GUID *v73; // r8
  LPCGUID v74; // r9
  volatile signed __int32 *v75; // r8
  __int64 v76; // r9
  int pData; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+80h] [rbp-80h]
  size_t Size; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 **v80; // [rsp+90h] [rbp-70h] BYREF
  int v81; // [rsp+98h] [rbp-68h]
  int v82; // [rsp+9Ch] [rbp-64h] BYREF
  int v83; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v84; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v85; // [rsp+B0h] [rbp-50h] BYREF
  void *Buf2; // [rsp+B8h] [rbp-48h]
  _QWORD *v87; // [rsp+C0h] [rbp-40h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-38h]
  __int64 v89; // [rsp+D0h] [rbp-30h]
  _BYTE v90[40]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v91[128]; // [rsp+100h] [rbp+0h] BYREF
  char v92[32]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *p_Data2; // [rsp+1A0h] [rbp+A0h]
  __int64 v94; // [rsp+1A8h] [rbp+A8h]
  _QWORD *v95; // [rsp+1B0h] [rbp+B0h]
  __int64 v96; // [rsp+1B8h] [rbp+B8h]
  _BYTE *v97; // [rsp+1C0h] [rbp+C0h]
  _QWORD v98[13]; // [rsp+1C8h] [rbp+C8h] BYREF

  Buf2 = a2;
  v81 = a3;
  v87 = a1;
  v89 = a9;
  switch ( a3 )
  {
    case 1:
      v13 = 216LL;
LABEL_3:
      v14 = v13;
      break;
    case 2:
      goto LABEL_59;
    case 3:
      v13 = 224LL;
      goto LABEL_3;
    case 4:
LABEL_59:
      v14 = 104LL;
      v13 = 104LL;
      break;
    default:
      v13 = 0LL;
      v14 = 0LL;
      break;
  }
  switch ( a3 )
  {
    case 1:
      v15 = a1[2517];
      break;
    case 3:
      v15 = a1[2523];
      break;
    case 4:
      v15 = a1[2519];
      break;
    default:
      v15 = a1[2521];
      break;
  }
  v16 = (char *)FsbAllocate(v15);
  v17 = v16;
  if ( !v16 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 0LL;
LABEL_92:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  memset(v16, 0, v14);
  v18 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)a4 + 40LL) + 160LL))(a2);
  v19 = v18 & 0xF;
  if ( (unsigned int)v19 <= 1 )
  {
    v20 = a4 + 2;
  }
  else if ( (unsigned int)v19 < 0xE )
  {
    v20 = &a4[v19 + 192];
  }
  else
  {
    v20 = *(volatile signed __int32 **)a4;
  }
  v21 = (v18 << 28) | *v20 & 0xFFFFFFF;
  v84 = *(volatile signed __int32 **)a4;
  v85 = *((_QWORD *)v84 + 5);
  v22 = *(unsigned __int16 *)(*(_QWORD *)(v85 + 16) + 6LL);
  SpinLock = (PKSPIN_LOCK)(v84 + 170);
  v23 = v84 + 172;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v84 + 85);
  v24 = v22;
  Size = v22;
  v25 = (volatile signed __int32 *)*((_QWORD *)v84 + 86);
  v80 = (volatile signed __int32 **)v25;
  if ( v25 == v84 + 172 )
  {
LABEL_65:
    v55 = (char *)FsbAllocate(*(_QWORD *)(v85 + 20120));
    v26 = v55;
    if ( v55 )
    {
      memset(v55, 0, 0x28uLL);
      v56 = Size;
      v57 = Buf2;
      *(_QWORD *)v26 = v26 + 40;
      *((_DWORD *)v26 + 2) = v21;
      *((_DWORD *)v26 + 8) = 1;
      memmove(v26 + 40, v57, v56);
      v58 = (volatile signed __int32 **)*((_QWORD *)v23 + 1);
      v59 = (volatile signed __int32 **)(v26 + 16);
      if ( *v58 != v23 )
        __fastfail(3u);
      *v59 = v23;
      *((_QWORD *)v26 + 3) = v58;
      *v58 = (volatile signed __int32 *)v59;
      *((_QWORD *)v23 + 1) = v59;
      ++*((_DWORD *)v84 + 176);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  else
  {
    while ( 1 )
    {
      v26 = (char *)(v25 - 4);
      if ( !memcmp(*((const void **)v25 - 2), Buf2, v24) && *((_DWORD *)v26 + 2) == v21 )
        break;
      v25 = *v80;
      v80 = (volatile signed __int32 **)v25;
      if ( v25 == v23 )
        goto LABEL_65;
      v24 = Size;
    }
    _InterlockedAdd((volatile signed __int32 *)v26 + 8, 1u);
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  *((_QWORD *)v17 + 2) = v26;
  if ( !v26 )
  {
    FsbFree(v17);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 0LL;
    goto LABEL_92;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x72637049u);
  if ( !PoolWithTag )
    goto LABEL_28;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *((_DWORD *)PoolWithTag + 5) = MaximumProcessorCount;
  if ( MaximumProcessorCount <= 1 )
  {
    RecommendedSharedDataAlignment = 8;
  }
  else
  {
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
    MaximumProcessorCount = *((_DWORD *)PoolWithTag + 5);
  }
  *((_DWORD *)PoolWithTag + 4) = RecommendedSharedDataAlignment;
  v30 = (unsigned __int64)ExAllocatePoolWithTag(
                            (POOL_TYPE)512,
                            RecommendedSharedDataAlignment * MaximumProcessorCount,
                            0x72637049u);
  v31 = v30;
  if ( !v30 )
    goto LABEL_89;
  v32 = *((_DWORD *)PoolWithTag + 5);
  if ( v32 <= 1 )
    goto LABEL_25;
  v33 = RecommendedSharedDataAlignment - 1;
  if ( (v30 & v33) == 0 )
    goto LABEL_25;
  ExFreePoolWithTag((PVOID)v30, 0);
  v34 = ExAllocatePoolWithTag(
          (POOL_TYPE)512,
          RecommendedSharedDataAlignment * (*((_DWORD *)PoolWithTag + 5) + 1),
          0x72637049u);
  v31 = (unsigned __int64)v34;
  if ( !v34 )
  {
LABEL_89:
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    goto LABEL_28;
  }
  v32 = *((_DWORD *)PoolWithTag + 5);
  v30 = ~v33 & ((unsigned __int64)v34 + v33);
LABEL_25:
  PoolWithTag[1] = v31;
  v35 = 0;
  *PoolWithTag = v30;
  if ( v32 )
  {
    do
    {
      v36 = v35 % *((_DWORD *)PoolWithTag + 5);
      ++v35;
      *(_QWORD *)((unsigned int)(*((_DWORD *)PoolWithTag + 4) * v36) + *PoolWithTag) = 0LL;
    }
    while ( v35 < *((_DWORD *)PoolWithTag + 5) );
  }
  PoolWithTag[3] = 1LL;
LABEL_28:
  *((_QWORD *)v17 + 4) = PoolWithTag;
  if ( !PoolWithTag )
  {
    IppDereferenceLocalAddressIdentifier(*(_QWORD *)a4, *((_QWORD *)v17 + 2));
    FsbFree(v17);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 0LL;
    goto LABEL_92;
  }
  *((_QWORD *)v17 + 1) = a4;
  _InterlockedAdd(a4 + 36, 1u);
  v37 = v87;
  memmove(&v17[v13], Buf2, *(unsigned __int16 *)(v87[2] + 6LL));
  v38 = v81;
  v39 = a5;
  v17[60] = a5;
  *(_DWORD *)v17 = 1634496585;
  *((_DWORD *)v17 + 1) = 1;
  *((_DWORD *)v17 + 6) = v38;
  *((_QWORD *)v17 + 10) = v17 + 72;
  *((_QWORD *)v17 + 9) = v17 + 72;
  if ( v38 == 1 )
  {
    v17[138] = a11;
    if ( a11
      || v17[60] == 51
      || *((_DWORD *)v37 + 6) == 41 && (unsigned int)(((int)(*((_DWORD *)v17 + 15) << 28) >> 28) - 4) <= 1 )
    {
      *((_DWORD *)v17 + 26) = 4;
      v40 = 2;
      v41 = 4;
    }
    else if ( (*(_BYTE *)(*((_QWORD *)v17 + 1) + 400LL) & 1) != 0 )
    {
      v41 = 3;
      *((_DWORD *)v17 + 26) = 3;
      v40 = 6;
    }
    else
    {
      *((_DWORD *)v17 + 26) = 1;
      v40 = 1;
      v41 = 1;
    }
    if ( (byte_1C0206F34 & 2) != 0 )
    {
      v60 = *(_WORD *)(*(_QWORD *)(**((_QWORD **)v17 + 1) + 40LL) + 28LL);
      INETADDR_SETSOCKADDR(v60, (__int64)v91, **((__int128 ***)v17 + 2), scopeid_unspecified.Value, 0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 2) != 0 )
      {
        v61 = SOCKADDR_SIZE(v60);
        McTemplateK0qbr0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)v62,
          v63,
          v61,
          (__int64)v91,
          *(_DWORD *)(v63 + 8),
          *v62,
          0,
          v41,
          v40);
      }
      v39 = a5;
    }
    v42 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v43 = v42 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v42) >> 1);
    *((_QWORD *)v17 + 14) = 0LL;
    *((_QWORD *)v17 + 15) = 0LL;
    *((_QWORD *)v17 + 16) = 0LL;
    v44 = v43 >> 8;
    RtlInitializeTimerWheelEntry(0LL, v17 + 112, 0LL, 0LL);
    *((_DWORD *)v17 + 37) = a6;
    *((_DWORD *)v17 + 40) = a8;
    *((_DWORD *)v17 + 36) = a7;
    *((_DWORD *)v17 + 39) = v44;
    *((_DWORD *)v17 + 38) = v44;
    if ( (byte_1C0206F34 & 2) != 0 )
    {
      v64 = (_BYTE *)*((_QWORD *)v17 + 1);
      v65 = *(_QWORD *)(*(_QWORD *)v64 + 40LL);
      if ( (char *)v65 == &Ipv4Global )
      {
        v66 = 0;
        v67 = 4;
        v68 = ***((_DWORD ***)v17 + 2);
        v69 = 0LL;
      }
      else
      {
        v67 = 6;
        v66 = *(unsigned __int16 *)(*(_QWORD *)(v65 + 16) + 6LL);
        LOBYTE(v68) = 0;
        v69 = **((_QWORD **)v17 + 2);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v64[404] & 2) != 0) )
        McTemplateK0qsqqbr2qqqqqqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v65 + 8),
          v66,
          v68,
          v69,
          v67,
          v44,
          0,
          0,
          0,
          v44,
          a7,
          a6);
    }
    if ( v39 == 69 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v89 + 32), 1);
      *((_QWORD *)v17 + 21) = v70;
      memmove(
        v17 + 180,
        (const void *)(v70 + 180),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 40LL) + 16LL) + 6LL));
    }
    v37 = v87;
  }
  else if ( v38 == 3 )
  {
    *((_QWORD *)v17 + 14) = v17 + 104;
    *((_QWORD *)v17 + 13) = v17 + 104;
    *((_QWORD *)v17 + 17) = 0LL;
    *((_QWORD *)v17 + 18) = 0LL;
    *((_QWORD *)v17 + 19) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v17 + 136, 0LL, 0LL);
    *((_QWORD *)v17 + 20) = 0LL;
    *((_QWORD *)v17 + 21) = 0LL;
    *((_QWORD *)v17 + 22) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v17 + 160, 0LL, 0LL);
    *((_QWORD *)v17 + 23) = 0LL;
    *((_QWORD *)v17 + 24) = 0LL;
    *((_QWORD *)v17 + 25) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v17 + 184, 0LL, 0LL);
    v17[220] = 0;
  }
  if ( !a10 )
  {
    v45 = *((_QWORD *)v17 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v45
                                      + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
    v46 = *((_QWORD *)v17 + 4);
    v47 = 0LL;
    v48 = 0;
    v49 = *(_DWORD *)(v46 + 20);
    if ( v49 )
    {
      do
      {
        v50 = v48 % v49;
        ++v48;
        v51 = _InterlockedExchange64(
                (volatile __int64 *)(*(_QWORD *)v46 + (unsigned int)(*(_DWORD *)(v46 + 16) * v50)),
                1LL);
        v49 = *(_DWORD *)(v46 + 20);
        v47 += v51;
      }
      while ( v48 < v49 );
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 24), v47 - 1);
  }
  if ( v38 == 1 )
  {
    if ( *((_DWORD *)v17 + 26) != 1
      || (v17[60] & 0xF0) != 0x10
      || (*((_DWORD *)v17 + 15) & 0xF) != 1
      || ((v52 = *((_DWORD *)v17 + 40), *(char **)(*(_QWORD *)a4 + 40LL) != &Ipv4Global)
        ? (v53 = v52 == 128)
        : (v53 = v52 == 32),
          !v53) )
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(**((_QWORD **)v17 + 1) + 40LL) + 28LL),
        (__int64)v90,
        **((__int128 ***)v17 + 2),
        *(_DWORD *)(*((_QWORD *)v17 + 2) + 8LL),
        0);
      if ( !IppIsServerSKU && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v82 = *(unsigned __int16 *)(*(_QWORD *)(**((_QWORD **)v17 + 1) + 40LL) + 28LL);
        EffectiveDadState = IppGetEffectiveDadState(v17);
        v72 = *((_DWORD *)v17 + 15);
        v83 = EffectiveDadState;
        LODWORD(v84) = *((_DWORD *)v17 + 40);
        LODWORD(v85) = (char)v72 >> 4;
        LODWORD(Size) = v72 << 28 >> 28;
        LODWORD(v80) = (unsigned __int8)v72;
        p_Data2 = &v73[3].Data2;
        v95 = v98;
        v97 = v90;
        v98[1] = &v82;
        v98[3] = &v83;
        v98[5] = &v84;
        v98[7] = &v85;
        v98[9] = &Size;
        v98[11] = &v80;
        v94 = 16LL;
        v96 = 2LL;
        v98[0] = 28LL;
        v98[2] = 4LL;
        v98[4] = 4LL;
        v98[6] = 4LL;
        v98[8] = 4LL;
        v98[10] = 4LL;
        v98[12] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D07E2, v73, v74, 0xBu, (EVENT_DATA_DESCRIPTOR *)v92);
      }
    }
  }
  if ( (byte_1C0206F34 & 8) != 0 )
  {
    v75 = *(volatile signed __int32 **)a4;
    v76 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
    if ( (char *)v76 == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (a4[101] & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v76 + 8),
          pData,
          0,
          0LL,
          0,
          ***((_DWORD ***)v17 + 2),
          0LL,
          4,
          *v75);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (a4[101] & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v76 + 8),
        pData,
        0,
        0LL,
        *(unsigned __int16 *)(v37[2] + 6LL),
        0,
        **((_QWORD **)v17 + 2),
        6,
        *v75);
    }
  }
  return v17;
}
