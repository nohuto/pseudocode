/*
 * XREFs of IppCreateLocalAddress @ 0x1C009B074
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00766A0 (IppDispatchReceivePacketHelper.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00945B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009AB78 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009C464 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B914C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C0180B90 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0187068 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     IppGetEffectiveDadState @ 0x1C008FFCC (IppGetEffectiveDadState.c)
 *     CarAllocateCacheAwareReference @ 0x1C009B664 (CarAllocateCacheAwareReference.c)
 *     IppTraceAddressLifetimes @ 0x1C009B7A8 (IppTraceAddressLifetimes.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C5148 (IppTraceDadStateChangeEvent.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C0186D24 (IppDereferenceLocalAddressIdentifier.c)
 */

__int64 __fastcall IppCreateLocalAddress(
        _QWORD *a1,
        void *a2,
        int a3,
        _QWORD *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  __int64 v14; // rdx
  __int64 v15; // r15
  size_t v16; // rbx
  __int64 v17; // rcx
  void *v18; // rax
  __int64 v19; // rdi
  char v20; // al
  int InterfaceScopeZoneInline; // eax
  int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rdx
  size_t v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 CacheAwareReference; // rax
  _QWORD *v30; // rbx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  unsigned __int64 v33; // rbx
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r10
  unsigned int v37; // r9d
  unsigned int v38; // ecx
  int v39; // edx
  __int64 v40; // rax
  int v42; // ecx
  bool v43; // zf
  void *v44; // rdx
  size_t v45; // r8
  _QWORD *v46; // r8
  _QWORD *v47; // rcx
  _QWORD *v48; // rax
  _QWORD *v49; // rdx
  __int64 v50; // r10
  int EffectiveDadState; // eax
  int v52; // ecx
  const GUID *v53; // r8
  LPCGUID v54; // r9
  _DWORD *v55; // r8
  __int64 v56; // r9
  int pData; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  int v59; // [rsp+74h] [rbp-8Ch] BYREF
  size_t Size; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v61; // [rsp+80h] [rbp-80h] BYREF
  int v62; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v63; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64; // [rsp+98h] [rbp-68h] BYREF
  void *Buf2; // [rsp+A0h] [rbp-60h]
  _QWORD *v66; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  _QWORD v69[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v70; // [rsp+D8h] [rbp-28h]
  char v71[32]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *p_Data2; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  _QWORD *v74; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  _QWORD *v76; // [rsp+120h] [rbp+20h]
  _QWORD v77[13]; // [rsp+128h] [rbp+28h] BYREF

  Buf2 = a2;
  v66 = a1;
  v68 = a9;
  v14 = (unsigned int)(a3 - 1);
  if ( a3 == 1 )
  {
    v15 = 208LL;
    goto LABEL_5;
  }
  v14 = (unsigned int)(a3 - 2);
  if ( a3 == 2 )
    goto LABEL_52;
  v14 = (unsigned int)(a3 - 3);
  if ( a3 == 3 )
  {
    v15 = 224LL;
LABEL_5:
    v16 = v15;
    goto LABEL_6;
  }
  if ( a3 == 4 )
  {
LABEL_52:
    v16 = 104LL;
    v15 = 104LL;
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
  }
LABEL_6:
  switch ( a3 )
  {
    case 1:
      v17 = a1[2254];
      break;
    case 3:
      v17 = a1[2260];
      break;
    case 4:
      v17 = a1[2256];
      break;
    default:
      v17 = a1[2258];
      break;
  }
  memset(v69, 0, sizeof(v69));
  v70 = 0;
  v18 = (void *)FsbAllocate(v17, v14);
  v19 = (__int64)v18;
  if ( !v18 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return 0LL;
LABEL_72:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  memset(v18, 0, v16);
  v20 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*a4 + 40LL) + 152LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)a4, v20 & 0xF);
  v63 = (_QWORD *)*a4;
  v59 = v22 | InterfaceScopeZoneInline & 0xFFFFFFF;
  v64 = v63[5];
  v23 = *(_QWORD *)(v64 + 16);
  SpinLock = v63 + 85;
  Size = *(unsigned __int16 *)(v23 + 6);
  NewIrql = KeAcquireSpinLockRaiseToDpc(v63 + 85);
  v25 = (unsigned int)Size;
  v26 = (_QWORD *)v63[86];
  v61 = v26;
  if ( v26 == v63 + 86 )
  {
LABEL_48:
    v27 = FsbAllocate(*(_QWORD *)(v64 + 18016), v24);
    if ( v27 )
    {
      v44 = Buf2;
      *(_QWORD *)(v27 + 12) = 0LL;
      *(_QWORD *)(v27 + 20) = 0LL;
      *(_DWORD *)(v27 + 28) = 0;
      v45 = Size;
      *(_DWORD *)(v27 + 8) = v59;
      *(_QWORD *)(v27 + 32) = 1LL;
      *(_QWORD *)v27 = v27 + 40;
      memmove((void *)(v27 + 40), v44, v45);
      v46 = v63;
      v47 = (_QWORD *)(v27 + 16);
      v48 = v63 + 86;
      v49 = (_QWORD *)v63[87];
      if ( (_QWORD *)*v49 != v63 + 86 )
        __fastfail(3u);
      *v47 = v48;
      *(_QWORD *)(v27 + 24) = v49;
      *v49 = v47;
      v48[1] = v47;
      ++*((_DWORD *)v46 + 176);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  else
  {
    while ( 1 )
    {
      v27 = (__int64)(v26 - 2);
      if ( !memcmp((const void *)*(v26 - 2), Buf2, v25) && *(_DWORD *)(v27 + 8) == v59 )
        break;
      v26 = (_QWORD *)*v61;
      v61 = v26;
      if ( v26 == v63 + 86 )
        goto LABEL_48;
      v25 = Size;
    }
    _InterlockedAdd((volatile signed __int32 *)(v27 + 32), 1u);
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  *(_QWORD *)(v19 + 16) = v27;
  if ( !v27 )
  {
    FsbFree(v19);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return 0LL;
    goto LABEL_72;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v28, 1919119433LL);
  *(_QWORD *)(v19 + 32) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppDereferenceLocalAddressIdentifier(*a4, *(_QWORD *)(v19 + 16));
    FsbFree(v19);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return 0LL;
    goto LABEL_72;
  }
  *(_QWORD *)(v19 + 8) = a4;
  _InterlockedAdd((volatile signed __int32 *)a4 + 36, 1u);
  v30 = v66;
  memmove((void *)(v15 + v19), Buf2, *(unsigned __int16 *)(v66[2] + 6LL));
  *(_BYTE *)(v19 + 60) = a5;
  v31 = 4;
  *(_DWORD *)v19 = 1634496585;
  *(_DWORD *)(v19 + 4) = 1;
  *(_DWORD *)(v19 + 24) = a3;
  *(_QWORD *)(v19 + 80) = v19 + 72;
  *(_QWORD *)(v19 + 72) = v19 + 72;
  if ( a3 == 1 )
  {
    *(_BYTE *)(v19 + 138) = a11;
    if ( !a11
      && *(_BYTE *)(v19 + 60) != 51
      && (*((_DWORD *)v30 + 6) != 41 || (unsigned int)(((int)(*(_DWORD *)(v19 + 60) << 28) >> 28) - 4) > 1) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v19 + 8) + 400LL) & 1) == 0 )
      {
        *(_DWORD *)(v19 + 104) = 1;
        v31 = 1;
LABEL_26:
        IppTraceDadStateChangeEvent(v19, 0LL, v31);
        v32 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v33 = v32 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v32) >> 1);
        *(_QWORD *)(v19 + 112) = 0LL;
        *(_QWORD *)(v19 + 120) = 0LL;
        *(_QWORD *)(v19 + 128) = 0LL;
        v33 >>= 8;
        RtlInitializeTimerWheelEntry(0LL, v19 + 112, 0LL, 0LL);
        *(_DWORD *)(v19 + 140) = a7;
        *(_DWORD *)(v19 + 144) = a6;
        *(_DWORD *)(v19 + 156) = a8;
        *(_DWORD *)(v19 + 152) = v33;
        *(_DWORD *)(v19 + 148) = v33;
        IppTraceAddressLifetimes(v33, 0);
        if ( a5 == 69 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v68 + 32), 1);
          *(_QWORD *)(v19 + 160) = v50;
          memmove(
            (void *)(v19 + 172),
            (const void *)(v50 + 172),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a4 + 40LL) + 16LL) + 6LL));
        }
        v30 = v66;
        goto LABEL_29;
      }
      v31 = 3;
    }
    *(_DWORD *)(v19 + 104) = v31;
    goto LABEL_26;
  }
  if ( a3 == 3 )
  {
    *(_QWORD *)(v19 + 112) = v19 + 104;
    *(_QWORD *)(v19 + 104) = v19 + 104;
    *(_QWORD *)(v19 + 136) = 0LL;
    *(_QWORD *)(v19 + 144) = 0LL;
    *(_QWORD *)(v19 + 152) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v19 + 136, 0LL, 0LL);
    *(_QWORD *)(v19 + 160) = 0LL;
    *(_QWORD *)(v19 + 168) = 0LL;
    *(_QWORD *)(v19 + 176) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v19 + 160, 0LL, 0LL);
    *(_QWORD *)(v19 + 184) = 0LL;
    *(_QWORD *)(v19 + 192) = 0LL;
    *(_QWORD *)(v19 + 200) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v19 + 184, 0LL, 0LL);
    *(_BYTE *)(v19 + 220) = 0;
  }
LABEL_29:
  if ( !a10 )
  {
    v34 = *(_QWORD *)(v19 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v34
                                      + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
    v35 = *(_QWORD *)(v19 + 32);
    v36 = 0LL;
    v37 = 0;
    v38 = *(_DWORD *)(v35 + 20);
    if ( v38 )
    {
      do
      {
        v39 = v37 % v38;
        ++v37;
        v40 = _InterlockedExchange64(
                (volatile __int64 *)(*(_QWORD *)v35 + (unsigned int)(*(_DWORD *)(v35 + 16) * v39)),
                1LL);
        v38 = *(_DWORD *)(v35 + 20);
        v36 += v40;
      }
      while ( v37 < v38 );
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), v36 - 1);
  }
  if ( a3 == 1 )
  {
    if ( *(_DWORD *)(v19 + 104) != 1
      || (*(_BYTE *)(v19 + 60) & 0xF0) != 0x10
      || (*(_DWORD *)(v19 + 60) & 0xF) != 1
      || ((v42 = *(_DWORD *)(v19 + 156), *(char **)(*a4 + 40LL) != Ipv4Global) ? (v43 = v42 == 128) : (v43 = v42 == 32),
          !v43) )
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 8) + 40LL) + 28LL),
        (__int64)v69,
        **(__int128 ***)(v19 + 16),
        *(_DWORD *)(*(_QWORD *)(v19 + 16) + 8LL),
        0);
      if ( !IppIsServerSKU && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v59 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(v19 + 8) + 40LL) + 28LL);
        EffectiveDadState = IppGetEffectiveDadState(v19);
        v52 = *(_DWORD *)(v19 + 60);
        v62 = EffectiveDadState;
        LODWORD(v63) = *(_DWORD *)(v19 + 156);
        LODWORD(v64) = (char)v52 >> 4;
        LODWORD(v61) = *(unsigned __int8 *)(v19 + 60);
        p_Data2 = &v53[3].Data2;
        v74 = v77;
        v76 = v69;
        v77[1] = &v59;
        v77[3] = &v62;
        v77[5] = &v63;
        v77[7] = &v64;
        v77[9] = &Size;
        v77[11] = &v61;
        LODWORD(Size) = v52 << 28 >> 28;
        v73 = 16LL;
        v75 = 2LL;
        v77[0] = 28LL;
        v77[2] = 4LL;
        v77[4] = 4LL;
        v77[6] = 4LL;
        v77[8] = 4LL;
        v77[10] = 4LL;
        v77[12] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D292A, v53, v54, 0xBu, (EVENT_DATA_DESCRIPTOR *)v71);
      }
    }
  }
  if ( (byte_1C020AC94 & 8) != 0 )
  {
    v55 = (_DWORD *)*a4;
    v56 = *(_QWORD *)(*a4 + 40LL);
    if ( (char *)v56 == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v56 + 8),
          pData,
          0,
          0LL,
          0,
          ***(_DWORD ***)(v19 + 16),
          0LL,
          4,
          *v55);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v56 + 8),
        pData,
        0,
        0LL,
        *(unsigned __int16 *)(v30[2] + 6LL),
        0,
        **(_QWORD **)(v19 + 16),
        6,
        *v55);
    }
  }
  return v19;
}
