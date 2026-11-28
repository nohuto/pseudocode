/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C002DF64
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00587C0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6pUpdateSitePrefix @ 0x1C0020E04 (Ipv6pUpdateSitePrefix.c)
 *     CopyPrefix @ 0x1C0020FF4 (CopyPrefix.c)
 *     Ipv6pPrefixCanBeShared @ 0x1C002ED44 (Ipv6pPrefixCanBeShared.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     IppUpdateUnicastRoute @ 0x1C002FD38 (IppUpdateUnicastRoute.c)
 *     IppFragmentPackets @ 0x1C0036E50 (IppFragmentPackets.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0041570 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0059A68 (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005A518 (IppCreateAndInitializeNeighbor.c)
 *     Ipv6AddressScope @ 0x1C0073680 (Ipv6AddressScope.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007E4D8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C007FEF8 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppMillisecondsToTicks @ 0x1C007FF2C (IppMillisecondsToTicks.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0080C3C (IppScheduleActiveReferenceProcessing.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C00831C4 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0084954 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppNeighborReachableTicks @ 0x1C009D38C (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     IppTraceNeighborDiscovery @ 0x1C016253C (IppTraceNeighborDiscovery.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0192930 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01934C4 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0193D20 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0194D2C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195210 (Ipv6pUpdateRDNSS.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  void *v4; // r9
  _QWORD *v5; // r13
  struct _NET_BUFFER *v7; // rsi
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 result; // rax
  unsigned int v17; // r15d
  unsigned int v18; // r12d
  unsigned __int8 *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  unsigned __int8 *v21; // rdx
  unsigned int v22; // eax
  unsigned __int64 v23; // rbx
  unsigned __int8 v24; // cl
  unsigned int v25; // ecx
  int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rax
  __int64 PotentialRouterUnderLock; // rax
  _DWORD *v30; // rdi
  __int64 v31; // r15
  __int64 NeighborUnderNSLock; // rax
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // edx
  int v36; // r8d
  int v37; // r9d
  char v38; // al
  int v39; // r8d
  unsigned int v40; // r15d
  __int64 v41; // rcx
  unsigned __int8 *v42; // rcx
  unsigned __int8 v43; // al
  unsigned int v44; // ecx
  unsigned __int64 v45; // rax
  __int64 v46; // rbx
  unsigned int v47; // r15d
  unsigned int v48; // edi
  PMDL v49; // rax
  unsigned int v50; // edi
  unsigned int v51; // ecx
  unsigned int v52; // r13d
  unsigned __int8 *v53; // rax
  unsigned __int32 v54; // ecx
  unsigned int v55; // edi
  unsigned __int8 v56; // bl
  PVOID v57; // rdi
  unsigned __int32 v58; // edx
  unsigned int v59; // ebx
  unsigned __int32 v60; // ecx
  unsigned int v61; // edx
  unsigned int v62; // eax
  char v63; // r9
  bool v64; // zf
  char v65; // r8
  char v66; // dl
  __int64 v67; // r10
  int v68; // eax
  unsigned __int8 v69; // r9
  unsigned __int8 v70; // r10
  int v71; // r8d
  int v72; // r8d
  int v73; // r9d
  unsigned __int8 v74; // r10
  int v75; // edx
  unsigned int v76; // ecx
  __int64 v77; // rdx
  __int64 v78; // rax
  int v79; // r15d
  unsigned int v80; // r8d
  unsigned int v81; // ecx
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  char AlignOffseta; // [rsp+20h] [rbp-E0h]
  _WORD v84[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v85; // [rsp+54h] [rbp-ACh]
  char v86; // [rsp+55h] [rbp-ABh] BYREF
  _BYTE v87[2]; // [rsp+56h] [rbp-AAh] BYREF
  unsigned __int32 v88; // [rsp+58h] [rbp-A8h]
  __int64 v89; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int32 v90; // [rsp+68h] [rbp-98h]
  unsigned int v91; // [rsp+6Ch] [rbp-94h]
  void *v92; // [rsp+70h] [rbp-90h]
  PVOID v93; // [rsp+78h] [rbp-88h]
  unsigned __int64 v94; // [rsp+80h] [rbp-80h]
  __int64 updated; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v96; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int64 v98; // [rsp+B0h] [rbp-50h]
  _QWORD *v99; // [rsp+B8h] [rbp-48h]
  _QWORD v100[3]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v101[4]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v102; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE v103; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v104; // [rsp+110h] [rbp+10h] BYREF
  __int128 v105; // [rsp+120h] [rbp+20h] BYREF
  __int128 Storage; // [rsp+130h] [rbp+30h] BYREF
  __int128 v107; // [rsp+140h] [rbp+40h] BYREF
  __int64 v108; // [rsp+150h] [rbp+50h]
  __int128 v109; // [rsp+158h] [rbp+58h] BYREF
  __int64 v110; // [rsp+168h] [rbp+68h]
  _OWORD v111[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v112[2]; // [rsp+190h] [rbp+90h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp+B0h]
  __m128i v114; // [rsp+1C0h] [rbp+C0h]
  char v115[32]; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = a2[1];
  v4 = (void *)a2[3];
  v5 = a2;
  v99 = a2;
  v92 = v4;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  v9 = a2[26];
  v93 = 0LL;
  v90 = 0;
  updated = 0LL;
  v10 = *(_QWORD *)(v9 + 8);
  Storage = 0LL;
  v86 = 0;
  v84[0] = 0;
  v11 = *(_QWORD *)(v10 + 48);
  v87[0] = 0;
  v85 = *(_BYTE *)(v11 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v103, 0, sizeof(v103));
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = v5[27];
  v14 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1;
  *a3 = 28;
  v98 = v13;
  v15 = v5[34];
  v94 = (v12 + v14) >> 8;
  if ( *(_BYTE *)(v15 + 7) != 0xFF )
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
  v17 = 16;
  if ( v7->DataLength < 0x10 )
  {
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    *a3 = 20;
    return result;
  }
  v18 = 1;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 0x10u, &Storage, 1u, 0);
  CurrentMdl = v7->CurrentMdl;
  v21 = DataBuffer;
  v96 = DataBuffer;
  v22 = v7->CurrentMdlOffset + 16;
  if ( v22 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
    v21 = v96;
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v22;
  }
  v23 = v21[5];
  v91 = (unsigned __int16)__ROR2__(*((_WORD *)v21 + 3), 8);
  v88 = _byteswap_ulong(*((_DWORD *)v21 + 2));
  if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v86, v84) )
  {
    while ( 1 )
    {
      switch ( v86 )
      {
        case 1:
          if ( (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 0x210) == 0x10 )
          {
            if ( v84[0] != v85 + 2LL )
            {
              *a3 = 21;
              goto LABEL_54;
            }
            v25 = v7->CurrentMdlOffset + 2;
            if ( v25 >= *(_DWORD *)(v7->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v7, 2u, 0, 0LL);
            }
            else
            {
              v7->DataOffset += 2;
              v7->DataLength -= 2;
              v7->CurrentMdlOffset = v25;
            }
            v17 += 2;
            v84[0] -= 2;
            v93 = NdisGetDataBuffer(v7, v84[0], v115, 1u, 0);
          }
          break;
        case 3:
          memset(v111, 0, sizeof(v111));
          if ( v84[0] != 32 || *((_BYTE *)NdisGetDataBuffer(v7, 0x20u, v111, 1u, 0) + 2) > 0x80u )
          {
            *a3 = 23;
            goto LABEL_54;
          }
          break;
        case 5:
          v89 = 0LL;
          if ( v84[0] != 8 )
          {
            *a3 = 22;
            goto LABEL_54;
          }
          v90 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v7, 8u, &v89, 1u, 0) + 1));
          break;
        case 24:
          v107 = 0LL;
          v108 = 0LL;
          if ( v84[0] > 0x18u )
          {
            *a3 = 24;
            goto LABEL_54;
          }
          v24 = *((_BYTE *)NdisGetDataBuffer(v7, v84[0], &v107, 1u, 0) + 2);
          if ( v24 > 0x80u || v24 > 0x40u && v84[0] < 0x18u || v24 && v84[0] < 0x10u )
          {
            *a3 = 24;
            goto LABEL_54;
          }
          break;
        case 25:
          if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 && (v84[0] < 0x18u || ((LOBYTE(v84[0]) - 8) & 0xF) != 0) )
            *a3 = 25;
          break;
        default:
          if ( v86 == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 && v84[0] < 0x10u )
          {
            *a3 = 26;
            goto LABEL_54;
          }
          break;
      }
      if ( *a3 == 28 )
      {
        v26 = v84[0];
        if ( v84[0] )
        {
          v27 = v84[0] + v7->CurrentMdlOffset;
          if ( v27 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, v84[0], 0, 0LL);
          }
          else
          {
            v7->DataOffset += v84[0];
            v7->DataLength -= v26;
            v7->CurrentMdlOffset = v27;
          }
        }
        v17 += v84[0];
        if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v86, v84) )
          continue;
      }
      break;
    }
  }
LABEL_54:
  NetioRetreatNetBuffer(v7, v17, 0LL);
  if ( v7->DataLength != v17 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    result = v5[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( (byte_1C0206D45 & 2) != 0 )
    IppTraceNeighborDiscovery(v10, v92, **(_QWORD **)(v5[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  if ( (*(_BYTE *)(v10 + 408) & 2) != 0 || (*(_BYTE *)(v10 + 409) & 8) == 0 )
    goto LABEL_181;
  v28 = *(_QWORD *)(v10 + 48);
  *(_BYTE *)(v10 + 496) = 1;
  if ( (*(_DWORD *)(v28 + 36) & 2) != 0 )
  {
    v30 = (_DWORD *)(v10 + 488);
    goto LABEL_69;
  }
  PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v10, v5[32]);
  if ( !PotentialRouterUnderLock )
  {
LABEL_181:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v5[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v64 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
  v30 = (_DWORD *)(PotentialRouterUnderLock + 16);
  *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
  if ( !v64 )
  {
    *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
    Ipv6NotifyPotentialRouterChange(v10, PotentialRouterUnderLock);
  }
LABEL_69:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 296), &v103);
  while ( *(_DWORD *)(v10 + 304) )
    ;
  v31 = v98;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(v10, v98, v92);
  v89 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock
    || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(v10, v31, v92, 1LL), (v89 = NeighborUnderNSLock) != 0) )
  {
    *(_BYTE *)(NeighborUnderNSLock + 69) |= 2u;
    LOBYTE(v33) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(NeighborUnderNSLock, v93, 0LL, v33, AlignOffset);
  }
  if ( v90 >= 0x500 && v90 <= *(_DWORD *)(*(_QWORD *)(v31 + 40) + 8LL) )
  {
    v34 = *(_QWORD *)(v31 + 8);
    *(_DWORD *)(v31 + 84) = v90;
    IppUpdateInterfaceMtuUnderLock(v34);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v103);
  v38 = *(_BYTE *)(v10 + 409);
  if ( (v38 & 4) != 0 )
  {
    *(_BYTE *)(v10 + 409) = v38 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v10, 8LL);
  }
  LOBYTE(v36) = (v23 & 0x40) != 0;
  LOBYTE(v35) = (unsigned __int8)v23 >> 7;
  LOBYTE(v37) = 1;
  IppUpdateInterfaceConfigurationFlags(v10, v35, v36, v37, 0);
  v40 = v91;
  if ( (v91 || (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0) && *v30 < 3u )
  {
    v30[1] = 0;
    *v30 = 0;
  }
  LOBYTE(v39) = 1;
  IppScheduleActiveReferenceProcessing(v10, 0, v39, 1, 2);
  if ( v88 && v88 != *(_DWORD *)(v10 + 448) )
  {
    v41 = v88;
    *(_DWORD *)(v10 + 448) = v88;
    *(_DWORD *)(v10 + 452) = IppNeighborReachableTicks(v41);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(&Ipv6Global, updated);
  v42 = v96;
  v43 = v96[4];
  if ( v43 )
    *(_BYTE *)(v10 + 464) = v43;
  v44 = *((_DWORD *)v42 + 3);
  if ( v44 )
    *(_DWORD *)(v10 + 456) = IppMillisecondsToTicks(_byteswap_ulong(v44));
  v45 = v23;
  v46 = v89;
  v47 = 2 * v40;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v48 = si128.m128i_u32[(v45 >> 3) & 3];
  if ( v48 == -1 )
    v48 = 256;
  v91 = v48;
  IppUpdateAutoConfiguredRoute(v10, (_DWORD)v92, v89, (unsigned int)&in6addr_any, 0, v47, v48);
  v49 = v7->CurrentMdl;
  v50 = 16;
  v51 = v7->CurrentMdlOffset + 16;
  v88 = 16;
  if ( v51 >= v49->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v7, 0x10u, 0, 0LL);
  }
  else
  {
    v7->DataOffset += 16;
    v7->DataLength -= 16;
    v7->CurrentMdlOffset = v51;
  }
  if ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v86, v84) )
  {
    v52 = v91;
    while ( v86 != 3 )
    {
      if ( v86 == 24 )
      {
        v110 = 0LL;
        v109 = 0LL;
        v105 = 0LL;
        v53 = (unsigned __int8 *)NdisGetDataBuffer(v7, v84[0], &v109, 1u, 0);
        v114 = _mm_load_si128((const __m128i *)&_xmm);
        v52 = v114.m128i_u32[((unsigned __int64)v53[3] >> 3) & 3];
        if ( v52 != -1 )
        {
          v54 = _byteswap_ulong(*((_DWORD *)v53 + 1));
          v55 = 2 * v54;
          if ( (2 * v54) >> 1 != v54 )
            v55 = -1;
          v56 = v53[2];
          CopyPrefix((__int64)&v105, (char *)v53 + 8, v56, 0x10u);
          AlignOffseta = v56;
          v46 = v89;
          IppUpdateAutoConfiguredRoute(v10, (_DWORD)v92, v89, (unsigned int)&v105, AlignOffseta, v55, v52);
          if ( v47 <= v55 )
            v55 = v47;
          v47 = v55;
          v50 = v88;
          goto LABEL_158;
        }
LABEL_157:
        v46 = v89;
LABEL_158:
        v75 = v84[0];
        if ( v84[0] )
        {
          v76 = v84[0] + v7->CurrentMdlOffset;
          if ( v76 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, v84[0], 0, 0LL);
          }
          else
          {
            v7->DataOffset += v84[0];
            v7->DataLength -= v75;
            v7->CurrentMdlOffset = v76;
          }
        }
        goto LABEL_162;
      }
      if ( v86 == 25 )
      {
        if ( (*(_BYTE *)(v10 + 412) & 0x40) == 0 )
          goto LABEL_157;
        Ipv6pUpdateRDNSS(v10, v7, v92, (unsigned int)v94, v87);
      }
      else
      {
        if ( v86 != 31 || (*(_BYTE *)(v10 + 412) & 0x40) == 0 )
          goto LABEL_157;
        Ipv6pUpdateDNSSL(v10, v7, v92, (unsigned int)v94, v87);
      }
      v46 = v89;
LABEL_162:
      v50 += v84[0];
      v88 = v50;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v7, &v86, v84) )
      {
        v5 = v99;
        goto LABEL_164;
      }
    }
    memset(v112, 0, sizeof(v112));
    v104 = 0LL;
    v57 = NdisGetDataBuffer(v7, v84[0], v112, 1u, 0);
    v58 = _byteswap_ulong(*((_DWORD *)v57 + 1));
    v85 = *((_BYTE *)v57 + 2);
    LODWORD(v93) = v85;
    v59 = 2 * v58;
    v60 = _byteswap_ulong(*((_DWORD *)v57 + 2));
    if ( (2 * v58) >> 1 != v58 )
      v59 = -1;
    v61 = 2 * v60;
    if ( (2 * v60) >> 1 != v60 )
      v61 = -1;
    v91 = v61;
    v62 = v61;
    if ( v47 <= v61 )
      v62 = v47;
    v47 = v62;
    CopyPrefix((__int64)&v104, (char *)v57 + 16, v85, 0x10u);
    v63 = v104;
    if ( (_BYTE)v104 == 0xFE )
      v64 = (BYTE1(v104) & 0xC0) == 0x80;
    else
      v64 = (_BYTE)v104 == 0xFF;
    if ( v64 )
    {
LABEL_156:
      v50 = v88;
      goto LABEL_157;
    }
    v65 = *((_BYTE *)v57 + 3);
    if ( v65 < 0 && !(unsigned __int8)Ipv6pPrefixCanBeShared(v10, (unsigned int)v93) )
    {
      v102 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v68 = -1;
      v101[0] = -1;
      if ( v59 != -1 )
        v68 = v59 >> 1;
      v101[2] = v68;
      v101[1] = v68;
      v101[3] = v52;
      IppUpdateUnicastRoute(3 - (v59 != 0), v10, 0, (unsigned int)&v104, v66, v67, v67, 3, (__int64)v101, v67);
      v65 = *((_BYTE *)v57 + 3);
      v63 = v104;
    }
    if ( (v65 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute(v10, (_DWORD)v92, v89, (unsigned int)&v104, v85, v59, v52);
      v65 = *((_BYTE *)v57 + 3);
      v63 = v104;
    }
    if ( v63 != -2 || (BYTE1(v104) & 0xC0) != 0xC0 )
    {
      if ( (v65 & 0x10) != 0 )
        v69 = *((_BYTE *)v57 + 15);
      else
        v69 = (v65 & 0x40) != 0 ? *(_BYTE *)(v10 + 466) : 0;
      if ( v69 )
      {
        v70 = v85;
        if ( v69 > v85 )
          goto LABEL_142;
        Ipv6pUpdateSitePrefix(0, (__int64 *)v10, (__int64)&v104, v69, v59, v91);
        v65 = *((_BYTE *)v57 + 3);
      }
    }
    v70 = v85;
LABEL_142:
    if ( (v65 & 0x40) != 0 )
    {
      if ( v91 <= v59 )
      {
        v71 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 11LL);
        if ( v71 + v70 == 128 )
        {
          if ( (unsigned __int8)Ipv6pPrefixCanBeShared(v10, v70) )
          {
            Ipv6pUpdateSitePrefix(1, (__int64 *)v10, (__int64)&v104, v74, v59, v73);
          }
          else
          {
            LOBYTE(v72) = v74;
            Ipv6pUpdateAutoConfiguredAddresses(v10, (unsigned int)&v104, v72, v59, v73, 0, v92);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_2939430b60a33b78092c57b11f59cfd2_Traceguids,
            v70,
            v71);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2939430b60a33b78092c57b11f59cfd2_Traceguids);
      }
    }
    goto LABEL_156;
  }
LABEL_164:
  NetioRetreatNetBuffer(v7, v50, 0LL);
  if ( v87[0] )
  {
    v100[0] = 1LL;
    v100[1] = 0LL;
    v100[2] = 0LL;
    Ipv6pNotifyRouterInformationChange(v10, v77, v100);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  if ( (*(_BYTE *)(v10 + 408) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0 )
  {
    v78 = Ipv6pFindPotentialRouterUnderLock(v10, v5[32]);
    if ( v78 )
    {
      if ( !*(_DWORD *)(v78 + 20) )
      {
        *(_DWORD *)(v78 + 16) = 3;
        if ( v47 >= 0xE10 )
          v79 = v47 >> 1;
        else
          v79 = 1800;
        v80 = v94;
        v81 = v79 + v94;
        *(_DWORD *)(v78 + 20) = v79 + v94;
        if ( v81 )
          v18 = v81;
        else
          *(_DWORD *)(v78 + 20) = 1;
        IppTimerUpdateNextExpirationTick(v80, v18);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v5[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v46 )
    return IppDereferenceNeighbor(v46);
  return result;
}
