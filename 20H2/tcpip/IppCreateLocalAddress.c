/*
 * XREFs of IppCreateLocalAddress @ 0x1C008E8EC
 * Callers:
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0043C10 (IppDispatchReceivePacketHelper.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0095C44 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097B50 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098154 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015D4E4 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0165C28 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     IppGetAddressEntrySize @ 0x1C003A800 (IppGetAddressEntrySize.c)
 *     IppTraceAddressLifetimes @ 0x1C004E288 (IppTraceAddressLifetimes.c)
 *     IppGetScopeId @ 0x1C0075960 (IppGetScopeId.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C0087D5C (IppDereferenceLocalAddressIdentifier.c)
 *     CarDisableCacheAwareReference @ 0x1C008EB28 (CarDisableCacheAwareReference.c)
 *     CarAllocateCacheAwareReference @ 0x1C008EB7C (CarAllocateCacheAwareReference.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008ECC0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetEffectiveDadState @ 0x1C00986E4 (IppGetEffectiveDadState.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0163770 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0167164 (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppCreateLocalAddress(
        __int64 a1,
        const void *a2,
        int a3,
        __int64 *a4,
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
  __int64 v35; // rcx
  int EffectiveDadState; // eax
  int v37; // ecx
  __int64 v38; // r9
  unsigned int v39; // [rsp+70h] [rbp-90h]
  int v40; // [rsp+74h] [rbp-8Ch] BYREF
  int v41; // [rsp+78h] [rbp-88h] BYREF
  int v42; // [rsp+7Ch] [rbp-84h] BYREF
  int v43; // [rsp+80h] [rbp-80h] BYREF
  int v44; // [rsp+84h] [rbp-7Ch] BYREF
  int v45; // [rsp+88h] [rbp-78h] BYREF
  __int128 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h]
  int v48; // [rsp+A8h] [rbp-58h]
  _BYTE v49[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  _QWORD *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  __int128 *v54; // [rsp+F0h] [rbp-10h]
  _QWORD v55[13]; // [rsp+F8h] [rbp-8h] BYREF

  AddressEntrySize = IppGetAddressEntrySize(a3);
  v16 = AddressEntrySize;
  v39 = AddressEntrySize;
  v18 = v17 - 1;
  if ( v18 )
  {
    v19 = v18 - 2;
    if ( v19 )
    {
      if ( v19 == 1 )
        v20 = *(_QWORD *)(a1 + 20152);
      else
        v20 = *(_QWORD *)(a1 + 20168);
    }
    else
    {
      v20 = *(_QWORD *)(a1 + 20184);
    }
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 20136);
  }
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0;
  v21 = (void *)FsbAllocate(v20);
  v23 = (__int64)v21;
  if ( !v21 )
  {
    if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
      return 0LL;
    v29 = L"local address (IPNG)";
    goto LABEL_28;
  }
  memset(v21, 0, v16);
  ScopeId = IppGetScopeId((__int64)a4, (__int64)a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*a4, a2, ScopeId);
  *(_QWORD *)(v23 + 16) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    FsbFree(v23);
    if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
      return 0LL;
    v29 = L"local address identifier (IPNG)";
    goto LABEL_28;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v26, 1919119433LL);
  *(_QWORD *)(v23 + 32) = CacheAwareReference;
  if ( CacheAwareReference )
  {
    *(_QWORD *)(v23 + 8) = a4;
    _InterlockedAdd((volatile signed __int32 *)a4 + 38, 1u);
    memmove((void *)(v23 + v39), a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *(_BYTE *)(v23 + 60) = a5;
    *(_QWORD *)(v23 + 80) = v23 + 72;
    *(_QWORD *)(v23 + 72) = v23 + 72;
    *(_DWORD *)v23 = 1634496585;
    *(_DWORD *)(v23 + 4) = 1;
    *(_DWORD *)(v23 + 24) = a3;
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
      else if ( (*(_BYTE *)(*(_QWORD *)(v23 + 8) + 408LL) & 1) != 0 )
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
      *(_OWORD *)(v23 + 112) = 0LL;
      *(_QWORD *)(v23 + 128) = 0LL;
      v32 >>= 8;
      RtlInitializeTimerWheelEntry(0LL, v23 + 112, 0LL, 0LL);
      *(_DWORD *)(v23 + 144) = a7;
      *(_DWORD *)(v23 + 148) = a6;
      *(_DWORD *)(v23 + 160) = a8;
      *(_DWORD *)(v23 + 156) = v32;
      *(_DWORD *)(v23 + 152) = v32;
      IppTraceAddressLifetimes(v32, v23, 0, 0, 0);
      if ( a5 == 69 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
        *(_QWORD *)(v23 + 168) = a9;
        memmove(
          (void *)(v23 + 180),
          (const void *)(a9 + 180),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a4 + 40) + 16LL) + 6LL));
      }
    }
    else if ( a3 == 3 )
    {
      *(_QWORD *)(v23 + 112) = v23 + 104;
      *(_QWORD *)(v23 + 104) = v23 + 104;
      *(_OWORD *)(v23 + 136) = 0LL;
      *(_QWORD *)(v23 + 152) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v23 + 136, 0LL, 0LL);
      *(_OWORD *)(v23 + 160) = 0LL;
      *(_QWORD *)(v23 + 176) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v23 + 160, 0LL, 0LL);
      *(_OWORD *)(v23 + 184) = 0LL;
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
        || ((v33 = *(_DWORD *)(v23 + 160), *(char **)(*a4 + 40) != Ipv4Global) ? (v34 = v33 == 128) : (v34 = v33 == 32),
            !v34) )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v23 + 8) + 40LL) + 28LL),
          (__int64)&v46,
          **(__int128 ***)(v23 + 16),
          *(_DWORD *)(*(_QWORD *)(v23 + 16) + 8LL),
          0);
        if ( !TcpipIsServerSKU
          && (unsigned int)dword_1C0200D50 > 5
          && tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) )
        {
          v35 = *(_QWORD *)(v23 + 8);
          v51 = 16LL;
          v53 = 2LL;
          v55[0] = 28LL;
          v50 = v35 + 60;
          v52 = v55;
          v54 = &v46;
          v40 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v35 + 40LL) + 28LL);
          v55[1] = &v40;
          v55[2] = 4LL;
          EffectiveDadState = IppGetEffectiveDadState(v23);
          v37 = *(_DWORD *)(v23 + 60);
          v41 = EffectiveDadState;
          v55[4] = 4LL;
          v55[3] = &v41;
          v42 = *(_DWORD *)(v23 + 160);
          v55[5] = &v42;
          v43 = (char)v37 >> 4;
          v55[7] = &v43;
          v55[9] = &v44;
          v45 = *(unsigned __int8 *)(v23 + 60);
          v55[11] = &v45;
          v44 = v37 << 28 >> 28;
          v55[6] = 4LL;
          v55[8] = 4LL;
          v55[10] = 4LL;
          v55[12] = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (int)&dword_1C0200D50,
            (int)&dword_1C01D0EC9,
            0,
            0,
            0xBu,
            (PEVENT_DATA_DESCRIPTOR)v49);
        }
      }
    }
    if ( (byte_1C0208D84 & 8) == 0 )
      return v23;
    v38 = *(_QWORD *)(*a4 + 40);
    if ( (char *)v38 == Ipv4Global )
    {
      if ( dword_1C0200D24 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)a4 + 412) & 2) == 0 )
        return v23;
    }
    else if ( dword_1C0200D24 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)a4 + 412) & 2) == 0 )
    {
      return v23;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_ADDED,
      *a4,
      *((_DWORD *)a4 + 2),
      *(_QWORD *)(v38 + 8));
    return v23;
  }
  IppDereferenceLocalAddressIdentifier(*a4, *(_QWORD *)(v23 + 16));
  FsbFree(v23);
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
  {
    v29 = L"CAR object for local address (IPNG)";
LABEL_28:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v22, v29);
  }
  return 0LL;
}
