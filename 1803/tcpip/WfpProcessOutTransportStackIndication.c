/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C00110F0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     WfpIndicateSendControl @ 0x1C0010060 (WfpIndicateSendControl.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C00119A0 (IpSecTlPacketsOutProcessing.c)
 *     Ipv6UnicastAddressScope @ 0x1C0032D94 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C01190D8 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C0119E88 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0119F24 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C011B074 (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C011D7DC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C011D8D0 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C011E0E0 (WfpTagAppIdToNblForRio.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C011FFD0 (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C01205D4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C0120644 (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0121600 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C0122484 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0124448 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C01244FC (MarshalOutTransportLayerAuditV2.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01746D0 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C01749F0 (WPP_SF_qdddd_ea_1C01749F0.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        IN6_ADDR *a7,
        unsigned __int8 a8,
        volatile signed __int32 *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  unsigned __int16 v23; // r15
  PKSPIN_LOCK v24; // rdi
  int v25; // r14d
  _QWORD *v26; // rax
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rsi
  __int64 v30; // rbx
  char *v31; // rdi
  int v32; // edx
  _DWORD *v33; // rcx
  __int64 v34; // r15
  __int64 v35; // rax
  unsigned __int16 v36; // r14
  IN6_ADDR *v37; // r9
  unsigned int v38; // ebx
  int v39; // eax
  int v40; // ecx
  bool v41; // zf
  __int64 v42; // rsi
  int v43; // r13d
  unsigned int v44; // ebx
  __int64 v45; // r12
  __int64 v46; // rdx
  unsigned __int16 v47; // r14
  unsigned int v48; // r15d
  NET_BUFFER_LIST *v49; // rsi
  unsigned __int16 v50; // r13
  int v51; // r14d
  int v52; // r15d
  unsigned __int16 v53; // r12
  _QWORD *v54; // rax
  __int64 v55; // rdx
  int v56; // r14d
  PKSPIN_LOCK v57; // rax
  int v58; // eax
  bool v59; // sf
  bool v60; // cf
  NET_BUFFER_LIST *v61; // r14
  char v62; // r9
  signed __int32 v63; // edx
  unsigned __int32 v64; // ecx
  unsigned __int16 v66; // si
  int v67; // r8d
  __int64 SAForTLShimEpoch; // rax
  __int64 v69; // rsi
  __int64 v70; // rbx
  unsigned __int16 v71; // r12
  unsigned int v72; // r15d
  unsigned __int16 v73; // r13
  unsigned int v74; // esi
  int IsLayerEmpty; // eax
  int v76; // eax
  int v77; // eax
  unsigned __int16 v78; // ax
  int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v80; // rsi
  int v81; // eax
  _DWORD *v82; // rbx
  __int64 v83; // rsi
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rax
  __int64 v89; // rax
  unsigned int v90; // eax
  int v91; // r13d
  int v92; // ecx
  PKSPIN_LOCK v93; // rax
  char v94; // cl
  int v95; // eax
  __int64 v96; // rax
  __int64 v97; // rsi
  __int64 v98; // rbx
  __int64 v99; // r8
  _DWORD **v100; // rax
  volatile signed __int32 *v101; // r9
  __int64 v102; // rax
  int v103; // [rsp+78h] [rbp-D8h]
  unsigned __int16 v105; // [rsp+D2h] [rbp-7Eh]
  unsigned int v107; // [rsp+D8h] [rbp-78h] BYREF
  int v108; // [rsp+DCh] [rbp-74h]
  unsigned __int16 v109; // [rsp+E0h] [rbp-70h]
  char v110; // [rsp+E2h] [rbp-6Eh] BYREF
  KIRQL v111[5]; // [rsp+E3h] [rbp-6Dh] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+E8h] [rbp-68h]
  volatile signed __int32 *v113; // [rsp+F0h] [rbp-60h]
  __int64 v114; // [rsp+F8h] [rbp-58h]
  IN6_ADDR *a; // [rsp+100h] [rbp-50h]
  __int64 v116; // [rsp+108h] [rbp-48h] BYREF
  __int64 v117; // [rsp+110h] [rbp-40h]
  __int64 v118; // [rsp+118h] [rbp-38h] BYREF
  __int64 v119; // [rsp+120h] [rbp-30h] BYREF
  char v120[8]; // [rsp+128h] [rbp-28h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+130h] [rbp-20h] BYREF
  __int64 v122; // [rsp+138h] [rbp-18h] BYREF
  int v123; // [rsp+140h] [rbp-10h] BYREF
  _DWORD v124[2]; // [rsp+144h] [rbp-Ch] BYREF
  int v125; // [rsp+14Ch] [rbp-4h] BYREF
  int v126; // [rsp+150h] [rbp+0h]
  int v127; // [rsp+154h] [rbp+4h]
  _BYTE v128[4]; // [rsp+158h] [rbp+8h] BYREF
  _BYTE v129[4]; // [rsp+15Ch] [rbp+Ch] BYREF
  __int64 v130; // [rsp+160h] [rbp+10h]
  __int64 v131; // [rsp+168h] [rbp+18h]
  int v132; // [rsp+170h] [rbp+20h] BYREF
  int v133; // [rsp+174h] [rbp+24h] BYREF
  _QWORD v134[7]; // [rsp+178h] [rbp+28h] BYREF
  __int64 v135; // [rsp+1B0h] [rbp+60h]
  PVOID Context; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v137; // [rsp+1C0h] [rbp+70h] BYREF
  void *v138; // [rsp+1C8h] [rbp+78h] BYREF
  _SLIST_ENTRY *v139; // [rsp+1D0h] [rbp+80h] BYREF
  HANDLE injectionContext; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v141; // [rsp+1E0h] [rbp+90h]
  __int64 v142; // [rsp+1E8h] [rbp+98h]
  __int64 v143; // [rsp+1F0h] [rbp+A0h]
  _QWORD v144[10]; // [rsp+200h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+130h] BYREF
  int v148[4]; // [rsp+298h] [rbp+148h] BYREF
  __int64 v149; // [rsp+2A8h] [rbp+158h]
  char v150; // [rsp+2B4h] [rbp+164h]

  v23 = a2;
  v24 = 0LL;
  v130 = a5;
  v117 = a6;
  a = a7;
  v113 = a9;
  v131 = a12;
  v135 = a14;
  v141 = a17;
  v142 = a19;
  v143 = a21;
  v109 = a3;
  v108 = a1;
  v119 = 0LL;
  netBufferList = a13;
  v122 = a16;
  v110 = 0;
  v105 = 0;
  v127 = 1;
  memset(v134, 0, sizeof(v134));
  v126 = 0;
  v25 = 0;
  v114 = a16;
  v116 = a16;
  if ( a13 )
  {
    v123 = 0;
    v124[0] = 0;
    v26 = (_QWORD *)WfpNblInfoGet(a13);
    if ( !v26 || v26 == MmBadPointer )
      v27 = 0LL;
    else
      v27 = v26[3];
    if ( v27 )
    {
      SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v27, 1LL);
      v69 = SAForTLShimEpoch;
      if ( SAForTLShimEpoch )
      {
        v70 = SAForTLShimEpoch + 984;
        WfpAcquireFastReadLock(SAForTLShimEpoch + 984, v128);
        v71 = *(_WORD *)(v69 + 992);
        v72 = *(_DWORD *)(v69 + 996);
        v73 = *(_WORD *)(v69 + 1000);
        v74 = *(_DWORD *)(v69 + 1004);
        WfpReleaseFastWriteLock(v70, v128);
        if ( v72 && v74 && (unsigned int)KfdGetLayerCacheEpoch(v71, &v123) )
        {
          if ( v72 != v123 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_b4ab41841b6f34c930c9c5b626f2ac2b_Traceguids,
                v72,
                v123);
            }
LABEL_129:
            v23 = a2;
            goto LABEL_6;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(v73, v124) )
          {
            if ( v74 != v124[0] )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  11LL,
                  &WPP_b4ab41841b6f34c930c9c5b626f2ac2b_Traceguids,
                  v74,
                  v124[0]);
              }
              goto LABEL_129;
            }
            v25 = 1;
          }
        }
        v23 = a2;
      }
    }
    if ( v25 )
      goto LABEL_155;
  }
LABEL_6:
  v28 = gIPSecRequireSecurityConnectionCount;
  if ( v23 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(16LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(48LL) )
        {
          IsLayerEmpty = KfdIsLayerEmpty(44LL);
          if ( IsLayerEmpty
            && (unsigned int)KfdIsLayerEmpty(52LL)
            && (unsigned int)KfdIsLayerEmpty(24LL)
            && (unsigned int)KfdIsLayerEmpty(70LL)
            && (unsigned int)KfdIsLayerEmpty(32LL)
            && (unsigned int)KfdIsLayerEmpty(66LL)
            && !v28 )
          {
            v25 = 1;
          }
        }
      }
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(18LL) )
  {
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(50LL) )
      {
        v76 = KfdIsLayerEmpty(46LL);
        if ( v76
          && (unsigned int)KfdIsLayerEmpty(54LL)
          && (unsigned int)KfdIsLayerEmpty(26LL)
          && (unsigned int)KfdIsLayerEmpty(71LL)
          && (unsigned int)KfdIsLayerEmpty(34LL)
          && (unsigned int)KfdIsLayerEmpty(67LL)
          && !v28 )
        {
          v25 = 1;
        }
      }
    }
  }
  if ( !v25 )
  {
    v29 = v122;
    goto LABEL_11;
  }
LABEL_155:
  v29 = v122;
  if ( (!v122 || (*(_DWORD *)(v122 + 32) & 0x4000) == 0) && !a23 )
  {
    v56 = v108;
    SpinLock = 0LL;
    if ( v108 == 6 )
    {
      if ( v122 )
      {
        v77 = *(_DWORD *)(v122 + 32);
        if ( (v77 & 0x10) == 0 && (v77 & 0x200) != 0 )
          v24 = (PKSPIN_LOCK)v122;
      }
    }
LABEL_60:
    v44 = 0;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v44 = 1;
LABEL_72:
      v107 = v44;
      goto LABEL_73;
    }
    memset(v144, 0, sizeof(v144));
    v144[4] = v130;
    v144[2] = v24;
    LOWORD(v144[0]) = 79;
    v144[1] = *(_QWORD *)(v130 + 48);
    WORD1(v144[5]) = v109;
    WORD2(v144[5]) = a4;
    LOWORD(v144[5]) = v23;
    LODWORD(v144[6]) = v56;
    if ( v24 )
    {
      if ( *((_DWORD *)v24 + 6) != 6 || (v57 = v24, (v24[4] & 0x10) != 0) )
        v57 = (PKSPIN_LOCK)v24[63];
      if ( v57 && *((_DWORD *)v57 + 172) == 1 )
        LODWORD(v144[8]) |= 2u;
    }
    v58 = KfdClassify2(v144, v148);
    v59 = v58 < 0;
    if ( !v58 )
    {
      if ( v148[0] == 4097 )
      {
        v44 = 2 * (v150 & 1);
        goto LABEL_248;
      }
      v44 = 1;
      v59 = 0;
    }
    if ( !v59 && v148[0] != 4097 )
      goto LABEL_72;
LABEL_248:
    WfpAcquireSpinLock(&gWfpAudit, &v145);
    memset(&dword_1C01E6F48, 0, 0x308uLL);
    qword_1C01E7050 = LOWORD(v144[0]);
    dword_1C01E6F48 = 1;
    qword_1C01E7060 = v149 & 0xFFFFFFFFFFFFLL;
    word_1C01E70A0 = 16;
    dword_1C01E7068 = 5152;
    byte_1C01E7208 = 1;
    if ( LOWORD(v144[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v144, &dword_1C01E6F48);
    }
    else if ( LOWORD(v144[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v144, &dword_1C01E6F48);
    }
    KfdAuditEvent(&dword_1C01E6F48);
    KfdDiagnoseEvent(&dword_1C01E6F48);
    if ( gWfpPerProContext )
    {
      v100 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v100 == 4 )
        **v100 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v145);
    goto LABEL_72;
  }
LABEL_11:
  SpinLock = 0LL;
  if ( v29 )
  {
    v30 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v31 = (char *)endpointHandleTable + v30;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v30 + 64), &LockHandle);
    v32 = 0;
    if ( *((int *)v31 + 18) >= 0 )
    {
      v33 = v31 + 128;
      do
      {
        while ( *v33 )
          ;
        ++v32;
        v33 += 16;
      }
      while ( v32 <= *((_DWORD *)v31 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v29 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v30 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v30 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v29 + 536) = *(_QWORD *)(v29 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v30 + 384, v29 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v30 + 384));
      v114 = v29 + 104;
      WfpAleIncrementWaitRefEx(v29 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v34 = v116;
    v35 = *(_QWORD *)(v29 + 544);
    v114 = v116;
  }
  else
  {
    v35 = 0LL;
    v34 = 0LL;
  }
  v36 = a2;
  v37 = a;
  v134[0] = v35;
  if ( !v141 )
  {
    LODWORD(v134[1]) = a18;
    goto LABEL_32;
  }
  v38 = *(_DWORD *)(v141 + 8);
  LODWORD(v134[1]) = v38;
  if ( v38 )
  {
    if ( a2 == 23 )
    {
      if ( a->u.Byte[0] != 0xFF )
      {
        Ipv6UnicastAddressScope(a);
        v37 = a;
      }
      if ( IN6_IS_ADDR_LOOPBACK(v37) || v67 == 14 )
      {
        v38 = 0;
        LODWORD(v134[1]) = 0;
      }
      v41 = v38 >> 28 == v67;
      goto LABEL_30;
    }
    v39 = *(_DWORD *)a->u.Byte;
    v124[1] = v39;
    if ( v39 != -1 )
    {
      if ( (v39 & 0xF0) == 0xE0 )
      {
        if ( (v39 & 0xFFFFFF) != 0xE0 )
        {
          if ( (unsigned __int16)v39 == 65519 )
          {
            v40 = 4;
          }
          else
          {
            v40 = 5;
            if ( (_BYTE)v39 != 0xEF )
LABEL_26:
              v40 = 14;
          }
LABEL_27:
          if ( v40 == 14 || (_BYTE)v39 == 127 )
          {
            v38 = 0;
            LODWORD(v134[1]) = 0;
          }
          v41 = v38 >> 28 == v40;
LABEL_30:
          if ( v41 )
            LODWORD(v134[1]) = v38 & 0xFFFFFFF;
          goto LABEL_32;
        }
      }
      else if ( (_WORD)v39 != 0xFEA9 && (_BYTE)v39 != 127 )
      {
        goto LABEL_26;
      }
    }
    v40 = 2;
    goto LABEL_27;
  }
LABEL_32:
  v134[2] = v142;
  LODWORD(v134[3]) = a20;
  v134[4] = v143;
  LODWORD(v134[5]) = a22;
  v118 = 0LL;
  if ( v108 != 6 || v29 && (*(_DWORD *)(v29 + 32) & 0x10) != 0 )
  {
    v42 = v131;
    v125 = 0;
    v43 = a15;
    v44 = ProcessALEForTransportPacket(
            (unsigned int)&v116,
            v108,
            a2,
            v109,
            a4,
            (__int64)&v119,
            (__int64)&v125,
            v117,
            (__int64)v37,
            0LL,
            (__int64)v113,
            v131,
            (__int64)netBufferList,
            v135,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)v134,
            0,
            (__int64)&SpinLock,
            (__int64)&v118);
    if ( v44 == 1 && (v108 == 1 || v108 == 58) )
      v44 = WfpIndicateSendControl(
              a2,
              v125,
              v117,
              (__int64)v113,
              (unsigned int *)a->u.Byte,
              a11,
              BYTE4(v119),
              BYTE5(v119),
              a15,
              *(_DWORD *)(*(_QWORD *)(v117 + 8) + 8LL),
              a10,
              v42,
              (__int64)netBufferList,
              (__int64)v134);
    v34 = v116;
    v45 = v118;
    v114 = v116;
    v107 = v44;
    if ( v108 != 6 )
    {
      v46 = 16LL;
      goto LABEL_38;
    }
  }
  else
  {
    v43 = a15;
    v107 = ProcessAleForTcpFastPath(
             v29,
             a2 != 2 ? 0x29 : 0,
             a2,
             v117,
             (__int64)v37,
             v109,
             a4,
             1,
             0,
             0,
             a15,
             (__int64)v113,
             a10,
             v131,
             (__int64)netBufferList,
             (__int64)v134,
             0,
             a11,
             (__int64)&v118);
    v44 = v107;
    if ( v29 )
    {
      v45 = v118;
    }
    else
    {
      v133 = 0;
      v132 = 0;
      WfpGetConnectionContext(
        (unsigned int)&v116,
        6,
        a2,
        v117,
        v109,
        a4,
        (_DWORD)a,
        (__int64)netBufferList,
        v135,
        a8,
        1,
        0,
        (__int64)&SpinLock,
        (__int64)&v133,
        (__int64)&v132,
        (__int64)&v119,
        (__int64)v120);
      v34 = v116;
      v114 = v116;
      if ( !v116 )
      {
        v45 = v118;
        goto LABEL_172;
      }
      v45 = v116 + 328;
      v118 = v116 + 328;
    }
    if ( !(unsigned int)IsActionDrop(v107) )
    {
      v44 = WfpTlShimInspectStreamPacket(v29, a2, v109, a4, 0, v130, a15);
      v107 = v44;
    }
  }
  if ( v34 )
  {
    v46 = 16LL;
    if ( (*(_DWORD *)(v34 + 32) & 0x10) == 0 )
      goto LABEL_173;
LABEL_38:
    v24 = SpinLock;
    goto LABEL_39;
  }
LABEL_172:
  v46 = 16LL;
LABEL_173:
  v24 = (PKSPIN_LOCK)v34;
LABEL_39:
  if ( !v44 )
    goto LABEL_75;
  if ( v44 == 1 )
  {
    v47 = 18;
    if ( a2 == 2 )
      v47 = 16;
    if ( v34 && v24 && (*(_DWORD *)(v34 + 36) & 0x200000) != 0 && (*((_DWORD *)v24 + 9) & 0x400000) == 0 )
    {
      v78 = FamilyToLayerIdOutboundTransport(a2, 16LL);
      WfpTagAppIdToNblForRio(v78, v34, netBufferList);
      _InterlockedOr((volatile signed __int32 *)v24 + 9, 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(v34 + 36), 0xFFDFFFFF);
      v44 = v107;
      v45 = v118;
      v114 = v116;
    }
    v48 = 0;
    Context = 0LL;
    if ( *(_DWORD *)(*((_QWORD *)v113 + 5) + 20LL) == 131 )
    {
      if ( v131 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               (_DWORD)v113,
                                               v117,
                                               0,
                                               v131,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v48 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          IppResolveNeighbor(v131, 0LL, 1, 0);
        if ( !v48 && *(_DWORD *)(*((_QWORD *)v113 + 5) + 24LL) == 14 )
          v48 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v48 = *((_DWORD *)v113 + 12);
    }
    if ( v24 )
    {
      if ( v24[39] )
      {
        v122 = TlShimLookupLayerCache(v24, v47, v48);
        v80 = v122;
        if ( v122 )
        {
          KfdGetLayerCacheEpoch(v47, v45);
          if ( *(_DWORD *)v45 == *(_DWORD *)(v80 + 44) )
          {
            if ( (unsigned __int8)TlShimDirectClassify(
                                    (_DWORD)v24,
                                    a2,
                                    v80,
                                    v108,
                                    v109,
                                    a4,
                                    0LL,
                                    v130,
                                    v43,
                                    0,
                                    0,
                                    (__int64)&v107) )
            {
              TlShimReleaseLayerCache(&v122);
              v44 = v107;
              v105 = v47;
LABEL_51:
              v23 = a2;
              v49 = netBufferList;
LABEL_52:
              v50 = v47;
              goto LABEL_53;
            }
            TlShimPurgeLayerCache(v24, v80);
            TlShimReleaseLayerCache(&v122);
            v44 = v107;
          }
          else
          {
            TlShimPurgeLayerCache(v24, v80);
            TlShimReleaseLayerCache(&v122);
          }
        }
      }
    }
    v105 = v47;
    if ( (unsigned int)KfdIsLayerEmpty(v47) )
      goto LABEL_51;
    v81 = v45 ? (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v47, v45) : 1;
    v105 = v47;
    if ( !v81 )
      goto LABEL_51;
    if ( !WfpShimGetStorageForClassifyValues(&v139, (PSLIST_ENTRY *)&v138, &v110, v111) )
    {
      v105 = v47;
      v44 = 0;
      goto LABEL_74;
    }
    v82 = v138;
    memset(v138, 0, 0x250uLL);
    *v82 |= 0x40u;
    v82[1] |= 1u;
    v83 = v114;
    if ( v114 && *(_DWORD *)(v114 + 688) == 1 )
      v82[1] |= 0x80000u;
    *v82 |= 0x400u;
    v84 = v117;
    v82[11] = v43;
    *v82 |= 0x880u;
    v82[20] = ***(_DWORD ***)(v84 + 8);
    v85 = v134[0];
    *v82 |= 0x8000u;
    *((_QWORD *)v82 + 14) = v85;
    v86 = v134[6];
    if ( v134[6] )
    {
      *v82 |= 0x4000000u;
      *((_QWORD *)v82 + 24) = v86;
    }
    v87 = v134[1];
    if ( LODWORD(v134[1]) )
    {
      *v82 |= 0x20000u;
      v82[30] = v87;
    }
    v88 = v134[2];
    if ( v134[2] )
    {
      *v82 |= 0x10000u;
      *((_QWORD *)v82 + 16) = v88;
      v82[34] = v134[3];
    }
    v89 = v134[4];
    if ( v134[4] )
    {
      *v82 |= 0x800000u;
      *((_QWORD *)v82 + 18) = v89;
      v82[38] = v134[5];
    }
    v90 = a2;
    v91 = v108;
    if ( a2 == 2 && v108 == 1 )
    {
      LOBYTE(v90) = BYTE4(v119);
      if ( BYTE4(v119) > 0x12u )
        goto LABEL_223;
      v92 = 418049;
      if ( !_bittest(&v92, v90) )
        goto LABEL_223;
    }
    else if ( a2 != 23 || v108 != 58 || (unsigned __int8)(BYTE4(v119) + 0x80) > 1u )
    {
      goto LABEL_223;
    }
    *v82 |= 0x8000000u;
    v82[50] = v119;
LABEL_223:
    if ( v83 )
    {
      v137 = 0LL;
      if ( !KfdAleAcquireFlowHandleForFlow(v83, SpinLock, &v137) )
      {
        *v82 |= 2u;
        *((_QWORD *)v82 + 4) = v137;
        KfdAleReleaseFlowHandleForFlow(v83);
      }
      v93 = SpinLock;
      if ( SpinLock )
      {
        v94 = *((_BYTE *)SpinLock + 501);
        if ( v94 == 1 )
        {
          v82[1] |= 0x40u;
          v94 = *((_BYTE *)v93 + 501);
        }
        if ( v94 == 2 )
          v82[1] |= 0x80u;
      }
      v95 = v126;
      if ( (*(_BYTE *)(v83 + 32) & 0x10) != 0 )
        v95 = 16;
    }
    else
    {
      v95 = v126;
    }
    v49 = netBufferList;
    v103 = v48;
    v23 = a2;
    v107 = ProcessOutboundTransportLayerClassify(
             v24,
             v47,
             v91,
             a2,
             v109,
             a4,
             v117,
             (__int64)a,
             a8,
             (__int64)&v119,
             (__int64)netBufferList,
             a11,
             v103,
             *((_DWORD *)v113 + 2),
             a10,
             *(_DWORD *)(*((_QWORD *)v113 + 5) + 20LL),
             *(_DWORD *)(*((_QWORD *)v113 + 5) + 24LL),
             v95);
    v44 = v107;
    WfpShimReturnStorageForClassifyValues(&v139, (_SLIST_ENTRY **)&v138, &v110, v111);
    v127 = 0;
    v105 = v47;
    goto LABEL_52;
  }
  v50 = 0;
  v23 = a2;
  v49 = netBufferList;
LABEL_53:
  if ( v44 == 1 )
  {
    if ( v45 )
    {
      v51 = *(_DWORD *)v45;
      v52 = *(_DWORD *)(v45 + 48);
      v53 = *(_WORD *)(v45 + 72);
      v54 = (_QWORD *)WfpNblInfoGet(v49);
      if ( !v54 || v54 == MmBadPointer )
        v55 = 0LL;
      else
        v55 = v54[3];
      if ( v55 )
      {
        v96 = IPsecGetSAForTLShimEpoch(v49, v55, 1LL);
        v97 = v96;
        if ( v96 )
        {
          v98 = v96 + 984;
          WfpAcquireFastWriteLock(v96 + 984, v129);
          *(_WORD *)(v97 + 992) = v53;
          *(_DWORD *)(v97 + 996) = v52;
          *(_WORD *)(v97 + 1000) = v50;
          *(_DWORD *)(v97 + 1004) = v51;
          WfpReleaseFastWriteLock(v98, v129);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
          {
            WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v53, v99, v97, v53, v52, v50, v51);
          }
        }
      }
      v23 = a2;
    }
    v56 = v108;
    goto LABEL_60;
  }
LABEL_73:
  if ( v127 )
  {
LABEL_74:
    v36 = a2;
LABEL_75:
    v60 = v36 != 2;
    v61 = netBufferList;
    v44 = IpSecTlPacketsOutProcessing(
            v60 ? 0x29 : 0,
            v117,
            (_DWORD)a,
            v108,
            v109,
            a4,
            (__int64)netBufferList,
            v44,
            (__int64)v24);
    v107 = v44;
    goto LABEL_76;
  }
  v61 = netBufferList;
LABEL_76:
  if ( !v24 )
    goto LABEL_83;
  if ( (v24[4] & 0x200000) == 0 && v44 == 1 )
  {
    if ( !a11 )
    {
      if ( a8 != 3 )
      {
        if ( a8 != 4 )
          goto LABEL_82;
        v66 = v105;
LABEL_115:
        if ( v44 != 1 )
          goto LABEL_82;
        goto LABEL_91;
      }
LABEL_90:
      v66 = v105;
LABEL_91:
      if ( (v24[4] & 0x2000000) != 0 && ((*((_DWORD *)v24 + 9) & 0x2000) == 0 || *((_DWORD *)v24 + 6) == 17) )
      {
        if ( v114 && !*(_QWORD *)(v114 + 544) )
          WfpAleQueryEndpointHandle(v114, v46);
        if ( FwppNetBufferListAssociateContext(1LL, v61, v66) )
          v44 = 0;
        v107 = v44;
      }
      goto LABEL_82;
    }
    if ( (*((_DWORD *)v24 + 9) & 0x2000) == 0 )
      goto LABEL_90;
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock(v24, &v146);
    while ( *((_DWORD *)v24 + 2) )
      ;
    if ( *((_DWORD *)v24 + 6) != 6 || (v24[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v61, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
        goto LABEL_270;
      v101 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v101 = (volatile signed __int32 *)v24[54];
    }
    if ( v101 )
    {
      _InterlockedAdd(v101 + 86, 1u);
      v66 = v105;
      v102 = FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v130 + 48), v105);
      v44 = v107;
      if ( v102 )
        v44 = 0;
      goto LABEL_271;
    }
LABEL_270:
    v66 = v105;
    v44 = 0;
LABEL_271:
    v107 = v44;
    KeReleaseInStackQueuedSpinLock(&v146);
    v114 = v116;
    goto LABEL_115;
  }
LABEL_82:
  if ( (v24[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v24);
    return v44;
  }
LABEL_83:
  if ( SpinLock )
  {
    v113 = (volatile signed __int32 *)(SpinLock + 13);
    v62 = *((_BYTE *)SpinLock + 108);
    do
    {
      v64 = *v113 & 3 | (4 * ((unsigned __int32)*v113 >> 2) - 4);
      if ( v62 && v64 < 4 )
        v64 |= 2u;
      v63 = *v113;
    }
    while ( v63 != _InterlockedCompareExchange(v113, v64, v63) );
    if ( v64 < 4 && (v64 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v113 + 2))(*((_QWORD *)v113 + 1));
    return v107;
  }
  return v44;
}
