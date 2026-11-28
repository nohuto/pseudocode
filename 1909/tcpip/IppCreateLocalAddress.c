/*
 * XREFs of IppCreateLocalAddress @ 0x1C009C744
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0077530 (IppDispatchReceivePacketHelper.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0095C84 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009C248 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009DB34 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C0180580 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0186A58 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     IppGetEffectiveDadState @ 0x1C009169C (IppGetEffectiveDadState.c)
 *     CarAllocateCacheAwareReference @ 0x1C009CD34 (CarAllocateCacheAwareReference.c)
 *     IppTraceAddressLifetimes @ 0x1C009CE78 (IppTraceAddressLifetimes.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C77F8 (IppTraceDadStateChangeEvent.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C0186714 (IppDereferenceLocalAddressIdentifier.c)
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
  __int64 v14; // r15
  size_t v15; // rbx
  __int64 v16; // rcx
  void *v17; // rax
  __int64 v18; // rdi
  char v19; // al
  int InterfaceScopeZoneInline; // eax
  int v21; // r8d
  __int64 v22; // rcx
  size_t v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 CacheAwareReference; // rax
  _QWORD *v28; // rbx
  unsigned int v29; // ecx
  __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r10
  unsigned int v35; // r9d
  unsigned int v36; // ecx
  int v37; // edx
  __int64 v38; // rax
  int v40; // ecx
  bool v41; // zf
  void *v42; // rdx
  size_t v43; // r8
  _QWORD *v44; // r8
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  _QWORD *v47; // rdx
  __int64 v48; // r10
  int EffectiveDadState; // eax
  int v50; // ecx
  const GUID *v51; // r8
  LPCGUID v52; // r9
  _DWORD *v53; // r8
  __int64 v54; // r9
  int pData; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+74h] [rbp-8Ch] BYREF
  size_t Size; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v59; // [rsp+80h] [rbp-80h] BYREF
  int v60; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v61; // [rsp+90h] [rbp-70h] BYREF
  __int64 v62; // [rsp+98h] [rbp-68h] BYREF
  void *Buf2; // [rsp+A0h] [rbp-60h]
  _QWORD *v64; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-50h]
  __int64 v66; // [rsp+B8h] [rbp-48h]
  _QWORD v67[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v68; // [rsp+D8h] [rbp-28h]
  char v69[32]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *p_Data2; // [rsp+100h] [rbp+0h]
  __int64 v71; // [rsp+108h] [rbp+8h]
  _QWORD *v72; // [rsp+110h] [rbp+10h]
  __int64 v73; // [rsp+118h] [rbp+18h]
  _QWORD *v74; // [rsp+120h] [rbp+20h]
  _QWORD v75[13]; // [rsp+128h] [rbp+28h] BYREF

  Buf2 = a2;
  v64 = a1;
  v66 = a9;
  switch ( a3 )
  {
    case 1:
      v14 = 208LL;
      goto LABEL_5;
    case 2:
      goto LABEL_52;
    case 3:
      v14 = 224LL;
LABEL_5:
      v15 = v14;
      break;
    case 4:
LABEL_52:
      v15 = 104LL;
      v14 = 104LL;
      break;
    default:
      v14 = 0LL;
      v15 = 0LL;
      break;
  }
  switch ( a3 )
  {
    case 1:
      v16 = a1[2254];
      break;
    case 3:
      v16 = a1[2260];
      break;
    case 4:
      v16 = a1[2256];
      break;
    default:
      v16 = a1[2258];
      break;
  }
  memset(v67, 0, sizeof(v67));
  v68 = 0;
  v17 = (void *)FsbAllocate(v16);
  v18 = (__int64)v17;
  if ( !v17 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      return 0LL;
LABEL_72:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  memset(v17, 0, v15);
  v19 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(*a4 + 40LL) + 152LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)a4, v19 & 0xF);
  v61 = (_QWORD *)*a4;
  v57 = v21 | InterfaceScopeZoneInline & 0xFFFFFFF;
  v62 = v61[5];
  v22 = *(_QWORD *)(v62 + 16);
  SpinLock = v61 + 85;
  Size = *(unsigned __int16 *)(v22 + 6);
  NewIrql = KeAcquireSpinLockRaiseToDpc(v61 + 85);
  v23 = (unsigned int)Size;
  v24 = (_QWORD *)v61[86];
  v59 = v24;
  if ( v24 == v61 + 86 )
  {
LABEL_48:
    v25 = FsbAllocate(*(_QWORD *)(v62 + 18016));
    if ( v25 )
    {
      v42 = Buf2;
      *(_QWORD *)(v25 + 12) = 0LL;
      *(_QWORD *)(v25 + 20) = 0LL;
      *(_DWORD *)(v25 + 28) = 0;
      v43 = Size;
      *(_DWORD *)(v25 + 8) = v57;
      *(_QWORD *)(v25 + 32) = 1LL;
      *(_QWORD *)v25 = v25 + 40;
      memmove((void *)(v25 + 40), v42, v43);
      v44 = v61;
      v45 = (_QWORD *)(v25 + 16);
      v46 = v61 + 86;
      v47 = (_QWORD *)v61[87];
      if ( (_QWORD *)*v47 != v61 + 86 )
        __fastfail(3u);
      *v45 = v46;
      *(_QWORD *)(v25 + 24) = v47;
      *v47 = v45;
      v46[1] = v45;
      ++*((_DWORD *)v44 + 176);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  else
  {
    while ( 1 )
    {
      v25 = (__int64)(v24 - 2);
      if ( !memcmp((const void *)*(v24 - 2), Buf2, v23) && *(_DWORD *)(v25 + 8) == v57 )
        break;
      v24 = (_QWORD *)*v59;
      v59 = v24;
      if ( v24 == v61 + 86 )
        goto LABEL_48;
      v23 = Size;
    }
    _InterlockedAdd((volatile signed __int32 *)(v25 + 32), 1u);
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  *(_QWORD *)(v18 + 16) = v25;
  if ( !v25 )
  {
    FsbFree(v18);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      return 0LL;
    goto LABEL_72;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v26, 1919119433LL);
  *(_QWORD *)(v18 + 32) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppDereferenceLocalAddressIdentifier(*a4, *(_QWORD *)(v18 + 16));
    FsbFree(v18);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
      return 0LL;
    goto LABEL_72;
  }
  *(_QWORD *)(v18 + 8) = a4;
  _InterlockedAdd((volatile signed __int32 *)a4 + 36, 1u);
  v28 = v64;
  memmove((void *)(v14 + v18), Buf2, *(unsigned __int16 *)(v64[2] + 6LL));
  *(_BYTE *)(v18 + 60) = a5;
  v29 = 4;
  *(_DWORD *)v18 = 1634496585;
  *(_DWORD *)(v18 + 4) = 1;
  *(_DWORD *)(v18 + 24) = a3;
  *(_QWORD *)(v18 + 80) = v18 + 72;
  *(_QWORD *)(v18 + 72) = v18 + 72;
  if ( a3 == 1 )
  {
    *(_BYTE *)(v18 + 138) = a11;
    if ( !a11
      && *(_BYTE *)(v18 + 60) != 51
      && (*((_DWORD *)v28 + 6) != 41 || (unsigned int)(((int)(*(_DWORD *)(v18 + 60) << 28) >> 28) - 4) > 1) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v18 + 8) + 400LL) & 1) == 0 )
      {
        *(_DWORD *)(v18 + 104) = 1;
        v29 = 1;
LABEL_26:
        IppTraceDadStateChangeEvent(v18, 0LL, v29);
        v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v31 = v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1);
        *(_QWORD *)(v18 + 112) = 0LL;
        *(_QWORD *)(v18 + 120) = 0LL;
        *(_QWORD *)(v18 + 128) = 0LL;
        v31 >>= 8;
        RtlInitializeTimerWheelEntry(0LL, v18 + 112, 0LL, 0LL);
        *(_DWORD *)(v18 + 140) = a7;
        *(_DWORD *)(v18 + 144) = a6;
        *(_DWORD *)(v18 + 156) = a8;
        *(_DWORD *)(v18 + 152) = v31;
        *(_DWORD *)(v18 + 148) = v31;
        IppTraceAddressLifetimes(v31, 0);
        if ( a5 == 69 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v66 + 32), 1);
          *(_QWORD *)(v18 + 160) = v48;
          memmove(
            (void *)(v18 + 172),
            (const void *)(v48 + 172),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a4 + 40LL) + 16LL) + 6LL));
        }
        v28 = v64;
        goto LABEL_29;
      }
      v29 = 3;
    }
    *(_DWORD *)(v18 + 104) = v29;
    goto LABEL_26;
  }
  if ( a3 == 3 )
  {
    *(_QWORD *)(v18 + 112) = v18 + 104;
    *(_QWORD *)(v18 + 104) = v18 + 104;
    *(_QWORD *)(v18 + 136) = 0LL;
    *(_QWORD *)(v18 + 144) = 0LL;
    *(_QWORD *)(v18 + 152) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v18 + 136, 0LL, 0LL);
    *(_QWORD *)(v18 + 160) = 0LL;
    *(_QWORD *)(v18 + 168) = 0LL;
    *(_QWORD *)(v18 + 176) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v18 + 160, 0LL, 0LL);
    *(_QWORD *)(v18 + 184) = 0LL;
    *(_QWORD *)(v18 + 192) = 0LL;
    *(_QWORD *)(v18 + 200) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v18 + 184, 0LL, 0LL);
    *(_BYTE *)(v18 + 220) = 0;
  }
LABEL_29:
  if ( !a10 )
  {
    v32 = *(_QWORD *)(v18 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v32
                                      + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
    v33 = *(_QWORD *)(v18 + 32);
    v34 = 0LL;
    v35 = 0;
    v36 = *(_DWORD *)(v33 + 20);
    if ( v36 )
    {
      do
      {
        v37 = v35 % v36;
        ++v35;
        v38 = _InterlockedExchange64(
                (volatile __int64 *)(*(_QWORD *)v33 + (unsigned int)(*(_DWORD *)(v33 + 16) * v37)),
                1LL);
        v36 = *(_DWORD *)(v33 + 20);
        v34 += v38;
      }
      while ( v35 < v36 );
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), v34 - 1);
  }
  if ( a3 == 1 )
  {
    if ( *(_DWORD *)(v18 + 104) != 1
      || (*(_BYTE *)(v18 + 60) & 0xF0) != 0x10
      || (*(_DWORD *)(v18 + 60) & 0xF) != 1
      || ((v40 = *(_DWORD *)(v18 + 156), *(char **)(*a4 + 40LL) != Ipv4Global) ? (v41 = v40 == 128) : (v41 = v40 == 32),
          !v41) )
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 8) + 40LL) + 28LL),
        (__int64)v67,
        **(__int128 ***)(v18 + 16),
        *(_DWORD *)(*(_QWORD *)(v18 + 16) + 8LL),
        0);
      if ( !IppIsServerSKU && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v57 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(v18 + 8) + 40LL) + 28LL);
        EffectiveDadState = IppGetEffectiveDadState(v18);
        v50 = *(_DWORD *)(v18 + 60);
        v60 = EffectiveDadState;
        LODWORD(v61) = *(_DWORD *)(v18 + 156);
        LODWORD(v62) = (char)v50 >> 4;
        LODWORD(v59) = *(unsigned __int8 *)(v18 + 60);
        p_Data2 = &v51[3].Data2;
        v72 = v75;
        v74 = v67;
        v75[1] = &v57;
        v75[3] = &v60;
        v75[5] = &v61;
        v75[7] = &v62;
        v75[9] = &Size;
        v75[11] = &v59;
        LODWORD(Size) = v50 << 28 >> 28;
        v71 = 16LL;
        v73 = 2LL;
        v75[0] = 28LL;
        v75[2] = 4LL;
        v75[4] = 4LL;
        v75[6] = 4LL;
        v75[8] = 4LL;
        v75[10] = 4LL;
        v75[12] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2DBA, v51, v52, 0xBu, (EVENT_DATA_DESCRIPTOR *)v69);
      }
    }
  }
  if ( (byte_1C020ACB4 & 8) != 0 )
  {
    v53 = (_DWORD *)*a4;
    v54 = *(_QWORD *)(*a4 + 40LL);
    if ( (char *)v54 == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v54 + 8),
          pData,
          0,
          0LL,
          0,
          ***(_DWORD ***)(v18 + 16),
          0LL,
          4,
          *v53);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v54 + 8),
        pData,
        0,
        0LL,
        *(unsigned __int16 *)(v28[2] + 6LL),
        0,
        **(_QWORD **)(v18 + 16),
        6,
        *v53);
    }
  }
  return v18;
}
