/*
 * XREFs of IppCreateLocalAddress @ 0x1C008228C
 * Callers:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0087564 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008A310 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CCA0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01530A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C015AFFC (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C0031F1C (IppGetAddressEntrySize.c)
 *     IppGetEffectiveDadState @ 0x1C0032120 (IppGetEffectiveDadState.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     CarDisableCacheAwareReference @ 0x1C00824A0 (CarDisableCacheAwareReference.c)
 *     CarAllocateCacheAwareReference @ 0x1C00824F4 (CarAllocateCacheAwareReference.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0082604 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C0085B4C (IppDereferenceLocalAddressIdentifier.c)
 *     IppTraceAddressLifetimes @ 0x1C008CC54 (IppTraceAddressLifetimes.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0158D1C (McTemplateK0qsqqbqqbqq.c)
 *     IppTraceDadStateChangeEvent @ 0x1C015C4FC (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppCreateLocalAddress(
        __int64 a1,
        const void *a2,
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
  unsigned int AddressEntrySize; // eax
  size_t v16; // rsi
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  __int64 v20; // rcx
  void *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdi
  unsigned int ScopeId; // eax
  __int64 LocalAddressIdentifier; // rax
  __int64 v26; // rcx
  __int64 CacheAwareReference; // rax
  const wchar_t *v29; // r9
  unsigned int v30; // eax
  __int64 v31; // rdx
  unsigned __int64 v32; // rbx
  int v33; // ecx
  bool v34; // zf
  int EffectiveDadState; // eax
  int v36; // ecx
  const GUID *v37; // r8
  LPCGUID v38; // r9
  __int64 v39; // r9
  unsigned int v40; // [rsp+70h] [rbp-90h]
  int v41; // [rsp+74h] [rbp-8Ch] BYREF
  int v42; // [rsp+78h] [rbp-88h] BYREF
  int v43; // [rsp+7Ch] [rbp-84h] BYREF
  int v44; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+84h] [rbp-7Ch] BYREF
  int v46; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v47[32]; // [rsp+90h] [rbp-70h] BYREF
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *p_Data2; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  _QWORD *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  _BYTE *v53; // [rsp+F0h] [rbp-10h]
  _QWORD v54[13]; // [rsp+F8h] [rbp-8h] BYREF

  AddressEntrySize = IppGetAddressEntrySize(a3);
  v16 = AddressEntrySize;
  v40 = AddressEntrySize;
  v18 = v17 - 1;
  if ( v18 )
  {
    v19 = v18 - 2;
    if ( v19 )
    {
      if ( v19 == 1 )
        v20 = *(_QWORD *)(a1 + 18056);
      else
        v20 = *(_QWORD *)(a1 + 18072);
    }
    else
    {
      v20 = *(_QWORD *)(a1 + 18088);
    }
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 18040);
  }
  v21 = (void *)FsbAllocate(v20);
  v23 = (__int64)v21;
  if ( !v21 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 0LL;
    v29 = L"local address (IPNG)";
    goto LABEL_22;
  }
  memset(v21, 0, v16);
  ScopeId = IppGetScopeId(a4, a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*(_QWORD *)a4, a2, ScopeId);
  *(_QWORD *)(v23 + 16) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    FsbFree(v23);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 0LL;
    v29 = L"local address identifier (IPNG)";
    goto LABEL_22;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v26, 1919119433LL);
  *(_QWORD *)(v23 + 32) = CacheAwareReference;
  if ( CacheAwareReference )
  {
    *(_QWORD *)(v23 + 8) = a4;
    _InterlockedAdd(a4 + 36, 1u);
    memmove((void *)(v23 + v40), a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *(_BYTE *)(v23 + 60) = a5;
    *(_DWORD *)v23 = 1634496585;
    *(_DWORD *)(v23 + 4) = 1;
    *(_DWORD *)(v23 + 24) = a3;
    *(_QWORD *)(v23 + 80) = v23 + 72;
    *(_QWORD *)(v23 + 72) = v23 + 72;
    if ( a3 == 1 )
    {
      *(_BYTE *)(v23 + 138) = a11;
      if ( a11
        || *(_BYTE *)(v23 + 60) == 51
        || *(_DWORD *)(a1 + 24) == 41 && (unsigned int)(((int)(*(_DWORD *)(v23 + 60) << 28) >> 28) - 4) <= 1 )
      {
        *(_DWORD *)(v23 + 104) = 4;
        v30 = 4;
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(v23 + 8) + 400LL) & 1) != 0 )
      {
        v30 = 3;
        *(_DWORD *)(v23 + 104) = 3;
      }
      else
      {
        *(_DWORD *)(v23 + 104) = 1;
        v30 = 1;
      }
      IppTraceDadStateChangeEvent(v23, 0LL, v30);
      v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v32 = v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1);
      *(_QWORD *)(v23 + 112) = 0LL;
      *(_QWORD *)(v23 + 120) = 0LL;
      *(_QWORD *)(v23 + 128) = 0LL;
      v32 >>= 8;
      RtlInitializeTimerWheelEntry(0LL, v23 + 112, 0LL, 0LL);
      *(_DWORD *)(v23 + 140) = a7;
      *(_DWORD *)(v23 + 144) = a6;
      *(_DWORD *)(v23 + 156) = a8;
      *(_DWORD *)(v23 + 152) = v32;
      *(_DWORD *)(v23 + 148) = v32;
      IppTraceAddressLifetimes(v32, v23, 0, 0, 0);
      if ( a5 == 69 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
        *(_QWORD *)(v23 + 160) = a9;
        memmove(
          (void *)(v23 + 172),
          (const void *)(a9 + 172),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 40LL) + 16LL) + 6LL));
      }
    }
    else if ( a3 == 3 )
    {
      *(_QWORD *)(v23 + 112) = v23 + 104;
      *(_QWORD *)(v23 + 104) = v23 + 104;
      *(_QWORD *)(v23 + 136) = 0LL;
      *(_QWORD *)(v23 + 144) = 0LL;
      *(_QWORD *)(v23 + 152) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v23 + 136, 0LL, 0LL);
      *(_QWORD *)(v23 + 160) = 0LL;
      *(_QWORD *)(v23 + 168) = 0LL;
      *(_QWORD *)(v23 + 176) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v23 + 160, 0LL, 0LL);
      *(_QWORD *)(v23 + 184) = 0LL;
      *(_QWORD *)(v23 + 192) = 0LL;
      *(_QWORD *)(v23 + 200) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v23 + 184, 0LL, 0LL);
      *(_BYTE *)(v23 + 220) = 0;
    }
    if ( !a10 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v23 + 32), 1);
      CarDisableCacheAwareReference(*(_QWORD *)(v23 + 32));
    }
    if ( a3 == 1 )
    {
      if ( *(_DWORD *)(v23 + 104) != 1
        || (*(_BYTE *)(v23 + 60) & 0xF0) != 0x10
        || (*(_DWORD *)(v23 + 60) & 0xF) != 1
        || ((v33 = *(_DWORD *)(v23 + 156), *(int **)(*(_QWORD *)a4 + 40LL) != &Ipv4Global)
          ? (v34 = v33 == 128)
          : (v34 = v33 == 32),
            !v34) )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v23 + 8) + 40LL) + 28LL),
          (__int64)v47,
          **(__int128 ***)(v23 + 16),
          *(_DWORD *)(*(_QWORD *)(v23 + 16) + 8LL),
          0);
        if ( !IppIsServerSKU
          && hProvider > 5u
          && (qword_1C01E18A0 & 0x200000000000LL) != 0
          && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
        {
          v41 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(v23 + 8) + 40LL) + 28LL);
          EffectiveDadState = IppGetEffectiveDadState(v23);
          v36 = *(_DWORD *)(v23 + 60);
          v42 = EffectiveDadState;
          v43 = *(_DWORD *)(v23 + 156);
          v44 = (char)v36 >> 4;
          v45 = v36 << 28 >> 28;
          v46 = (unsigned __int8)v36;
          p_Data2 = &v37[3].Data2;
          v51 = v54;
          v53 = v47;
          v54[1] = &v41;
          v54[3] = &v42;
          v54[5] = &v43;
          v54[7] = &v44;
          v54[9] = &v45;
          v54[11] = &v46;
          v50 = 16LL;
          v52 = 2LL;
          v54[0] = 28LL;
          v54[2] = 4LL;
          v54[4] = 4LL;
          v54[6] = 4LL;
          v54[8] = 4LL;
          v54[10] = 4LL;
          v54[12] = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6DBF, v37, v38, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    if ( (dword_1C01E9F14 & 8) == 0 )
      return v23;
    v39 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
    if ( (int *)v39 == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || TcpipTraceFiltersExist && (a4[101] & 2) == 0 )
        return v23;
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || TcpipTraceFiltersExist && (a4[101] & 2) == 0 )
    {
      return v23;
    }
    McTemplateK0qsqqbqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_ADDED,
      *(_QWORD *)a4,
      *((_DWORD *)a4 + 2),
      *(_QWORD *)(v39 + 8));
    return v23;
  }
  IppDereferenceLocalAddressIdentifier(*(_QWORD *)a4, *(_QWORD *)(v23 + 16));
  FsbFree(v23);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    v29 = L"CAR object for local address (IPNG)";
LABEL_22:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v22, v29);
  }
  return 0LL;
}
