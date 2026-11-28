/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00775E0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6pUpdateSitePrefix @ 0x1C002CFB4 (Ipv6pUpdateSitePrefix.c)
 *     CopyPrefix @ 0x1C002D1A4 (CopyPrefix.c)
 *     Ipv6pPrefixCanBeShared @ 0x1C003B8D0 (Ipv6pPrefixCanBeShared.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     IppUpdateUnicastRoute @ 0x1C003BC40 (IppUpdateUnicastRoute.c)
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C004DA50 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C00788A0 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0078C2C (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00796D8 (IppCreateAndInitializeNeighbor.c)
 *     Ipv6AddressScope @ 0x1C007BA60 (Ipv6AddressScope.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0086998 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C0087038 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppMillisecondsToTicks @ 0x1C008706C (IppMillisecondsToTicks.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0087F0C (IppScheduleActiveReferenceProcessing.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0089DE4 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C008B5B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppNeighborReachableTicks @ 0x1C00A448C (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     IppTraceNeighborDiscovery @ 0x1C01631AC (IppTraceNeighborDiscovery.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0193730 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01942E0 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0194BF8 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0195A9C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195F90 (Ipv6pUpdateRDNSS.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // r13
  struct _NET_BUFFER *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // r12d
  __int64 result; // rax
  unsigned int v15; // r15d
  unsigned __int8 *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int8 *v18; // rdx
  unsigned int v19; // eax
  unsigned __int64 v20; // rbx
  unsigned __int8 v21; // cl
  unsigned int v22; // ecx
  int v23; // edx
  unsigned int v24; // r8d
  __int64 v25; // rax
  __int64 PotentialRouterUnderLock; // rax
  _DWORD *v27; // rdi
  __int64 v28; // r15
  __int64 NeighborUnderNSLock; // rax
  __int64 v30; // r9
  __int64 v31; // rcx
  int v32; // edx
  int v33; // r8d
  int v34; // r9d
  char v35; // al
  int v36; // r8d
  unsigned int v37; // r15d
  __int64 v38; // rcx
  unsigned __int8 *v39; // rcx
  unsigned __int8 v40; // al
  unsigned int v41; // ecx
  unsigned __int64 v42; // rax
  __int64 v43; // rbx
  unsigned int v44; // r15d
  unsigned int v45; // edi
  PMDL v46; // rax
  unsigned int v47; // edi
  unsigned int v48; // ecx
  unsigned int v49; // r13d
  unsigned __int8 *v50; // rax
  unsigned __int32 v51; // ecx
  unsigned int v52; // edi
  unsigned __int8 v53; // bl
  PVOID v54; // rdi
  unsigned __int32 v55; // edx
  unsigned int v56; // ebx
  unsigned __int32 v57; // ecx
  unsigned int v58; // edx
  unsigned int v59; // eax
  char v60; // r9
  bool v61; // zf
  char v62; // r8
  char v63; // dl
  __int64 v64; // r10
  int v65; // eax
  unsigned __int8 v66; // r9
  unsigned __int8 v67; // r10
  int v68; // r8d
  int v69; // r8d
  int v70; // r9d
  unsigned __int8 v71; // r10
  int v72; // edx
  unsigned int v73; // ecx
  __int64 v74; // rdx
  __int64 v75; // rax
  int v76; // r15d
  unsigned int v77; // r8d
  unsigned int v78; // ecx
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  char AlignOffseta; // [rsp+20h] [rbp-E0h]
  _WORD v81[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v82; // [rsp+54h] [rbp-ACh]
  char v83; // [rsp+55h] [rbp-ABh] BYREF
  _BYTE v84[2]; // [rsp+56h] [rbp-AAh] BYREF
  unsigned __int32 v85; // [rsp+58h] [rbp-A8h]
  __int64 v86; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int32 v87; // [rsp+68h] [rbp-98h]
  unsigned int v88; // [rsp+6Ch] [rbp-94h]
  __int64 v89; // [rsp+70h] [rbp-90h]
  PVOID v90; // [rsp+78h] [rbp-88h]
  unsigned __int64 v91; // [rsp+80h] [rbp-80h]
  __int64 updated; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v93; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int64 v95; // [rsp+B0h] [rbp-50h]
  _QWORD *v96; // [rsp+B8h] [rbp-48h]
  _QWORD v97[3]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v98[4]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v99; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v101; // [rsp+110h] [rbp+10h] BYREF
  __int128 v102; // [rsp+120h] [rbp+20h] BYREF
  __int128 Storage; // [rsp+130h] [rbp+30h] BYREF
  __int128 v104; // [rsp+140h] [rbp+40h] BYREF
  __int64 v105; // [rsp+150h] [rbp+50h]
  __int128 v106; // [rsp+158h] [rbp+58h] BYREF
  __int64 v107; // [rsp+168h] [rbp+68h]
  _OWORD v108[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v109[2]; // [rsp+190h] [rbp+90h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp+B0h]
  __m128i v111; // [rsp+1C0h] [rbp+C0h]
  char v112[32]; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = a2[1];
  v4 = a2[3];
  v5 = a2;
  v96 = a2;
  v89 = v4;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  v8 = a2[26];
  v90 = 0LL;
  v87 = 0;
  updated = 0LL;
  v9 = *(_QWORD *)(v8 + 8);
  Storage = 0LL;
  v83 = 0;
  v81[0] = 0;
  v10 = *(_QWORD *)(v9 + 48);
  v84[0] = 0;
  v82 = *(_BYTE *)(v10 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v100, 0, sizeof(v100));
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v5[27];
  v91 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  *a3 = 43;
  v95 = v12;
  if ( (v5[22] & 8) != 0 || (v13 = 1, (*((_BYTE *)v5 + 179) & 1) != 0) )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 42;
    return result;
  }
  if ( *(_BYTE *)(v5[34] + 7LL) != 0xFF )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 18;
    return result;
  }
  if ( (unsigned int)Ipv6AddressScope(v4) != 2 )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 19;
    return result;
  }
  v15 = 16;
  if ( v7->DataLength < 0x10 )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 0x10u, &Storage, 1u, 0);
  CurrentMdl = v7->CurrentMdl;
  v18 = DataBuffer;
  v93 = DataBuffer;
  v19 = v7->CurrentMdlOffset + 16;
  if ( v19 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
    v18 = v93;
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v19;
  }
  v20 = v18[5];
  v88 = (unsigned __int16)__ROR2__(*((_WORD *)v18 + 3), 8);
  v85 = _byteswap_ulong(*((_DWORD *)v18 + 2));
  while ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v83, v81) )
  {
    switch ( v83 )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 0x210) == 0x10 )
        {
          if ( v81[0] != v82 + 2LL )
          {
            *a3 = 21;
            goto LABEL_56;
          }
          v22 = v7->CurrentMdlOffset + 2;
          if ( v22 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, 2u, 0, 0LL);
          }
          else
          {
            v7->DataOffset += 2;
            v7->DataLength -= 2;
            v7->CurrentMdlOffset = v22;
          }
          v15 += 2;
          v81[0] -= 2;
          v90 = NdisGetDataBuffer(v7, v81[0], v112, 1u, 0);
        }
        break;
      case 3:
        memset(v108, 0, sizeof(v108));
        if ( v81[0] != 32 || *((_BYTE *)NdisGetDataBuffer(v7, 0x20u, v108, 1u, 0) + 2) > 0x80u )
        {
          *a3 = 23;
          goto LABEL_56;
        }
        break;
      case 5:
        v86 = 0LL;
        if ( v81[0] != 8 )
        {
          *a3 = 22;
          goto LABEL_56;
        }
        v87 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v7, 8u, &v86, 1u, 0) + 1));
        break;
      case 24:
        v104 = 0LL;
        v105 = 0LL;
        if ( v81[0] > 0x18u )
        {
          *a3 = 24;
          goto LABEL_56;
        }
        v21 = *((_BYTE *)NdisGetDataBuffer(v7, v81[0], &v104, 1u, 0) + 2);
        if ( v21 > 0x80u || v21 > 0x40u && v81[0] < 0x18u || v21 && v81[0] < 0x10u )
        {
          *a3 = 24;
          goto LABEL_56;
        }
        break;
      case 25:
        if ( (*(_BYTE *)(v9 + 412) & 0x40) != 0 && (v81[0] < 0x18u || ((LOBYTE(v81[0]) - 8) & 0xF) != 0) )
          *a3 = 25;
        break;
      default:
        if ( v83 == 31 && (*(_BYTE *)(v9 + 412) & 0x40) != 0 && v81[0] < 0x10u )
        {
          *a3 = 26;
          goto LABEL_56;
        }
        break;
    }
    if ( *a3 != 43 )
      break;
    v23 = v81[0];
    if ( v81[0] )
    {
      v24 = v81[0] + v7->CurrentMdlOffset;
      if ( v24 >= *(_DWORD *)(v7->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v7, v81[0], 0, 0LL);
      }
      else
      {
        v7->DataOffset += v81[0];
        v7->DataLength -= v23;
        v7->CurrentMdlOffset = v24;
      }
    }
    v15 += v81[0];
  }
LABEL_56:
  NetioRetreatNetBuffer(v7, v15, 0LL);
  if ( v7->DataLength != v15 )
  {
    if ( *a3 == 43 )
      *a3 = 27;
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( (byte_1C0208D85 & 2) != 0 )
    IppTraceNeighborDiscovery(v9, v89, **(_QWORD **)(v5[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
    ;
  if ( (*(_BYTE *)(v9 + 408) & 2) != 0 || (*(_BYTE *)(v9 + 409) & 8) == 0 )
    goto LABEL_183;
  v25 = *(_QWORD *)(v9 + 48);
  *(_BYTE *)(v9 + 496) = 1;
  if ( (*(_DWORD *)(v25 + 36) & 2) != 0 )
  {
    v27 = (_DWORD *)(v9 + 488);
    goto LABEL_71;
  }
  PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v9, v5[32]);
  if ( !PotentialRouterUnderLock )
  {
LABEL_183:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v5[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v61 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
  v27 = (_DWORD *)(PotentialRouterUnderLock + 16);
  *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
  if ( !v61 )
  {
    *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
    Ipv6NotifyPotentialRouterChange(v9, PotentialRouterUnderLock);
  }
LABEL_71:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 296), &v100);
  while ( *(_DWORD *)(v9 + 304) )
    ;
  v28 = v95;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v9, v95, v89);
  v86 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock
    || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v9, v28, v89, 1LL), (v86 = NeighborUnderNSLock) != 0) )
  {
    *(_BYTE *)(NeighborUnderNSLock + 69) |= 2u;
    LOBYTE(v30) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(NeighborUnderNSLock, v90, 0LL, v30, AlignOffset);
  }
  if ( v87 >= 0x500 && v87 <= *(_DWORD *)(*(_QWORD *)(v28 + 40) + 8LL) )
  {
    v31 = *(_QWORD *)(v28 + 8);
    *(_DWORD *)(v28 + 84) = v87;
    IppUpdateInterfaceMtuUnderLock(v31);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v100);
  v35 = *(_BYTE *)(v9 + 409);
  if ( (v35 & 4) != 0 )
  {
    *(_BYTE *)(v9 + 409) = v35 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v9, 8LL);
  }
  LOBYTE(v33) = (v20 & 0x40) != 0;
  LOBYTE(v32) = (unsigned __int8)v20 >> 7;
  LOBYTE(v34) = 1;
  IppUpdateInterfaceConfigurationFlags(v9, v32, v33, v34, 0);
  v37 = v88;
  if ( (v88 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0) && *v27 < 3u )
  {
    v27[1] = 0;
    *v27 = 0;
  }
  LOBYTE(v36) = 1;
  IppScheduleActiveReferenceProcessing(v9, 0, v36, 1, 2);
  if ( v85 && v85 != *(_DWORD *)(v9 + 448) )
  {
    v38 = v85;
    *(_DWORD *)(v9 + 448) = v85;
    *(_DWORD *)(v9 + 452) = IppNeighborReachableTicks(v38);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(&Ipv6Global, updated);
  v39 = v93;
  v40 = v93[4];
  if ( v40 )
    *(_BYTE *)(v9 + 464) = v40;
  v41 = *((_DWORD *)v39 + 3);
  if ( v41 )
    *(_DWORD *)(v9 + 456) = IppMillisecondsToTicks(_byteswap_ulong(v41));
  v42 = v20;
  v43 = v86;
  v44 = 2 * v37;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v45 = si128.m128i_u32[(v42 >> 3) & 3];
  if ( v45 == -1 )
    v45 = 256;
  v88 = v45;
  IppUpdateAutoConfiguredRoute(v9, v89, v86, (unsigned int)&in6addr_any, 0, v44, v45);
  v46 = v7->CurrentMdl;
  v47 = 16;
  v48 = v7->CurrentMdlOffset + 16;
  v85 = 16;
  if ( v48 >= v46->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v48;
  }
  if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v83, v81) )
  {
    v49 = v88;
    while ( v83 != 3 )
    {
      if ( v83 == 24 )
      {
        v107 = 0LL;
        v106 = 0LL;
        v102 = 0LL;
        v50 = (unsigned __int8 *)NdisGetDataBuffer(v7, v81[0], &v106, 1u, 0);
        v111 = _mm_load_si128((const __m128i *)&_xmm);
        v49 = v111.m128i_u32[((unsigned __int64)v50[3] >> 3) & 3];
        if ( v49 != -1 )
        {
          v51 = _byteswap_ulong(*((_DWORD *)v50 + 1));
          v52 = 2 * v51;
          if ( (2 * v51) >> 1 != v51 )
            v52 = -1;
          v53 = v50[2];
          CopyPrefix((__int64)&v102, (char *)v50 + 8, v53, 0x10u);
          AlignOffseta = v53;
          v43 = v86;
          IppUpdateAutoConfiguredRoute(v9, v89, v86, (unsigned int)&v102, AlignOffseta, v52, v49);
          if ( v44 <= v52 )
            v52 = v44;
          v44 = v52;
          v47 = v85;
          goto LABEL_160;
        }
LABEL_159:
        v43 = v86;
LABEL_160:
        v72 = v81[0];
        if ( v81[0] )
        {
          v73 = v81[0] + v7->CurrentMdlOffset;
          if ( v73 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, v81[0], 0, 0LL);
          }
          else
          {
            v7->DataOffset += v81[0];
            v7->DataLength -= v72;
            v7->CurrentMdlOffset = v73;
          }
        }
        goto LABEL_164;
      }
      if ( v83 == 25 )
      {
        if ( (*(_BYTE *)(v9 + 412) & 0x40) == 0 )
          goto LABEL_159;
        Ipv6pUpdateRDNSS(v9, v7, v89, (unsigned int)v91, v84);
      }
      else
      {
        if ( v83 != 31 || (*(_BYTE *)(v9 + 412) & 0x40) == 0 )
          goto LABEL_159;
        Ipv6pUpdateDNSSL(v9, v7, v89, (unsigned int)v91, v84);
      }
      v43 = v86;
LABEL_164:
      v47 += v81[0];
      v85 = v47;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v83, v81) )
      {
        v5 = v96;
        goto LABEL_166;
      }
    }
    memset(v109, 0, sizeof(v109));
    v101 = 0LL;
    v54 = NdisGetDataBuffer(v7, v81[0], v109, 1u, 0);
    v55 = _byteswap_ulong(*((_DWORD *)v54 + 1));
    v82 = *((_BYTE *)v54 + 2);
    LODWORD(v90) = v82;
    v56 = 2 * v55;
    v57 = _byteswap_ulong(*((_DWORD *)v54 + 2));
    if ( (2 * v55) >> 1 != v55 )
      v56 = -1;
    v58 = 2 * v57;
    if ( (2 * v57) >> 1 != v57 )
      v58 = -1;
    v88 = v58;
    v59 = v58;
    if ( v44 <= v58 )
      v59 = v44;
    v44 = v59;
    CopyPrefix((__int64)&v101, (char *)v54 + 16, v82, 0x10u);
    v60 = v101;
    if ( (_BYTE)v101 == 0xFE )
      v61 = (BYTE1(v101) & 0xC0) == 0x80;
    else
      v61 = (_BYTE)v101 == 0xFF;
    if ( v61 )
    {
LABEL_158:
      v47 = v85;
      goto LABEL_159;
    }
    v62 = *((_BYTE *)v54 + 3);
    if ( v62 < 0 && !(unsigned __int8)Ipv6pPrefixCanBeShared(v9, (unsigned int)v90) )
    {
      v99 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v65 = -1;
      v98[0] = -1;
      if ( v56 != -1 )
        v65 = v56 >> 1;
      v98[2] = v65;
      v98[1] = v65;
      v98[3] = v49;
      IppUpdateUnicastRoute(3 - (v56 != 0), v9, 0, (unsigned int)&v101, v63, v64, v64, 3, (__int64)v98, v64);
      v62 = *((_BYTE *)v54 + 3);
      v60 = v101;
    }
    if ( (v62 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute(v9, v89, v86, (unsigned int)&v101, v82, v56, v49);
      v62 = *((_BYTE *)v54 + 3);
      v60 = v101;
    }
    if ( v60 != -2 || (BYTE1(v101) & 0xC0) != 0xC0 )
    {
      if ( (v62 & 0x10) != 0 )
        v66 = *((_BYTE *)v54 + 15);
      else
        v66 = (v62 & 0x40) != 0 ? *(_BYTE *)(v9 + 466) : 0;
      if ( v66 )
      {
        v67 = v82;
        if ( v66 > v82 )
          goto LABEL_144;
        Ipv6pUpdateSitePrefix(0, (__int64 *)v9, (__int64)&v101, v66, v56, v88);
        v62 = *((_BYTE *)v54 + 3);
      }
    }
    v67 = v82;
LABEL_144:
    if ( (v62 & 0x40) != 0 )
    {
      if ( v88 <= v56 )
      {
        v68 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 48) + 11LL);
        if ( v68 + v67 == 128 )
        {
          if ( (unsigned __int8)Ipv6pPrefixCanBeShared(v9, v67) )
          {
            Ipv6pUpdateSitePrefix(1, (__int64 *)v9, (__int64)&v101, v71, v56, v70);
          }
          else
          {
            LOBYTE(v69) = v71;
            Ipv6pUpdateAutoConfiguredAddresses(v9, (unsigned int)&v101, v69, v56, v70, 0, v89);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_fbba86a3b05b3e4deddbfd06fa65fe67_Traceguids,
            v67,
            v68);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_fbba86a3b05b3e4deddbfd06fa65fe67_Traceguids);
      }
    }
    goto LABEL_158;
  }
LABEL_166:
  NetioRetreatNetBuffer(v7, v47, 0LL);
  if ( v84[0] )
  {
    v97[0] = 1LL;
    v97[1] = 0LL;
    v97[2] = 0LL;
    Ipv6pNotifyRouterInformationChange(v9, v74, v97);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
    ;
  if ( (*(_BYTE *)(v9 + 408) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0 )
  {
    v75 = Ipv6pFindPotentialRouterUnderLock(v9, v5[32]);
    if ( v75 )
    {
      if ( !*(_DWORD *)(v75 + 20) )
      {
        *(_DWORD *)(v75 + 16) = 3;
        if ( v44 >= 0xE10 )
          v76 = v44 >> 1;
        else
          v76 = 1800;
        v77 = v91;
        v78 = v76 + v91;
        *(_DWORD *)(v75 + 20) = v76 + v91;
        if ( v78 )
          v13 = v78;
        else
          *(_DWORD *)(v75 + 20) = 1;
        IppTimerUpdateNextExpirationTick(v77, v13);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v5[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v43 )
    return IppDereferenceNeighbor(v43);
  return result;
}
