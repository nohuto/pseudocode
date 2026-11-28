/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C001AC70
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpIndicateSendControl @ 0x1C0001B80 (WfpIndicateSendControl.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C001ABA0 (IpSecTlPacketsOutProcessing.c)
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     LogAndAuditWfpV2 @ 0x1C0040B08 (LogAndAuditWfpV2.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0088614 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A7398 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C00C5A9C (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00C5B24 (TlShimReleaseLayerCache.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0152788 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C0152CF0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152D98 (ProcessAleForTcpFastPath.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0154EDC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C0154FCC (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0155834 (WfpTagAppIdToNblForRio.c)
 *     TlShimLookupLayerCache @ 0x1C01568A0 (TlShimLookupLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0157040 (WfpTlShimInspectStreamPacket.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019CE1C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019D154 (WPP_SF_qdddd_ea_1C019D154.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8,
        __int64 a9,
        int a10,
        unsigned __int8 a11,
        volatile signed __int32 *a12,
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
  int v23; // r12d
  __int64 v24; // r15
  PKSPIN_LOCK v25; // rdi
  __int64 v26; // r14
  int v27; // esi
  _QWORD *v28; // rax
  int v29; // r13d
  int v30; // ebx
  __int64 v31; // rdi
  char *v32; // rbx
  int v33; // edx
  _DWORD *v34; // rax
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned __int16 v37; // r14
  int v38; // eax
  int v39; // edx
  int v40; // r12d
  NET_BUFFER_LIST *v41; // r15
  unsigned int v42; // ebx
  __int64 v43; // r15
  __int64 v44; // rsi
  unsigned int v45; // r14d
  unsigned __int16 v46; // r14
  int v47; // r14d
  int v48; // r15d
  NET_BUFFER_LIST *v49; // rbx
  unsigned __int16 v50; // si
  _QWORD *v51; // rax
  int v52; // ecx
  char v53; // r9
  signed __int32 v54; // edx
  unsigned __int32 v55; // ecx
  __int64 CurrentIrql; // rax
  KIRQL v58; // r13
  PSLIST_ENTRY v59; // rbx
  __int64 v60; // r15
  _SLIST_ENTRY *v61; // rax
  _SLIST_ENTRY *v62; // rax
  int v63; // eax
  _SLIST_ENTRY *v64; // rax
  _SLIST_ENTRY *v65; // rax
  PKSPIN_LOCK v66; // rsi
  int v67; // eax
  __int64 v68; // rax
  PSLIST_ENTRY *v69; // rbx
  char v70; // r10
  __int128 *v71; // rdx
  __int16 v72; // r9
  char v73; // r8
  PKSPIN_LOCK v74; // rax
  unsigned int v75; // eax
  char v76; // al
  int v77; // ecx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v79; // r8
  PVOID v80; // rcx
  int v81; // r15d
  __int64 v82; // rdx
  __int64 SAForTLShimEpoch; // r14
  unsigned __int16 v84; // r12
  unsigned int v85; // r15d
  __int64 v86; // rcx
  unsigned __int16 v87; // r13
  unsigned int v88; // r14d
  int v89; // r8d
  PDEVICE_OBJECT v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // r9
  int IsLayerEmpty; // eax
  int v94; // eax
  int v95; // eax
  int v96; // edx
  NET_BUFFER_LIST *v97; // rdi
  unsigned __int16 v98; // di
  unsigned __int16 v99; // ax
  __int64 v100; // r15
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rax
  __int64 v104; // rbx
  _DWORD *v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // rbx
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rax
  __int64 v113; // rbx
  _DWORD *v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // rax
  unsigned __int16 v117; // r12
  __int64 v118; // r13
  __int64 v119; // r8
  volatile signed __int32 *v120; // r9
  __int64 v121; // [rsp+40h] [rbp-110h]
  __int16 v122; // [rsp+D0h] [rbp-80h]
  unsigned int v127; // [rsp+E0h] [rbp-70h] BYREF
  char v128; // [rsp+E4h] [rbp-6Ch]
  __int64 v129; // [rsp+E8h] [rbp-68h]
  KIRQL v130[8]; // [rsp+F0h] [rbp-60h] BYREF
  volatile signed __int32 *v131; // [rsp+F8h] [rbp-58h]
  __int64 v132; // [rsp+100h] [rbp-50h] BYREF
  __int64 v133; // [rsp+108h] [rbp-48h] BYREF
  __int64 v134; // [rsp+110h] [rbp-40h] BYREF
  __int16 v135; // [rsp+118h] [rbp-38h] BYREF
  char v136; // [rsp+11Ah] [rbp-36h]
  __int16 v137; // [rsp+11Ch] [rbp-34h] BYREF
  char v138; // [rsp+11Eh] [rbp-32h]
  __int64 v139; // [rsp+120h] [rbp-30h] BYREF
  __int64 v140; // [rsp+128h] [rbp-28h]
  NET_BUFFER_LIST *netBufferList; // [rsp+130h] [rbp-20h]
  __int64 v142; // [rsp+138h] [rbp-18h] BYREF
  __int64 v143; // [rsp+140h] [rbp-10h]
  __int16 v144[4]; // [rsp+148h] [rbp-8h]
  PSLIST_ENTRY ListEntry; // [rsp+150h] [rbp+0h] BYREF
  __int64 v146; // [rsp+158h] [rbp+8h]
  PKSPIN_LOCK SpinLock; // [rsp+160h] [rbp+10h] BYREF
  int v148; // [rsp+168h] [rbp+18h] BYREF
  _DWORD v149[2]; // [rsp+16Ch] [rbp+1Ch] BYREF
  int v150; // [rsp+174h] [rbp+24h] BYREF
  int v151; // [rsp+178h] [rbp+28h]
  int v152; // [rsp+17Ch] [rbp+2Ch]
  PSLIST_ENTRY v153; // [rsp+180h] [rbp+30h] BYREF
  __int64 v154; // [rsp+188h] [rbp+38h]
  __int64 v155; // [rsp+190h] [rbp+40h] BYREF
  _QWORD v156[7]; // [rsp+198h] [rbp+48h] BYREF
  PVOID Context; // [rsp+1D0h] [rbp+80h] BYREF
  _SLIST_ENTRY *v158; // [rsp+1D8h] [rbp+88h] BYREF
  HANDLE injectionContext; // [rsp+1E0h] [rbp+90h] BYREF
  __int16 v160; // [rsp+1F0h] [rbp+A0h] BYREF
  int v161; // [rsp+1F2h] [rbp+A2h]
  __int16 v162; // [rsp+1F6h] [rbp+A6h]
  __int64 v163; // [rsp+1F8h] [rbp+A8h]
  PKSPIN_LOCK v164; // [rsp+200h] [rbp+B0h]
  __int64 v165; // [rsp+208h] [rbp+B8h]
  __int64 v166; // [rsp+210h] [rbp+C0h]
  __int16 v167; // [rsp+218h] [rbp+C8h]
  unsigned __int16 v168; // [rsp+21Ah] [rbp+CAh]
  unsigned __int16 v169; // [rsp+21Ch] [rbp+CCh]
  __int16 v170; // [rsp+21Eh] [rbp+CEh]
  int v171; // [rsp+220h] [rbp+D0h]
  __int64 v172; // [rsp+224h] [rbp+D4h]
  __int64 v173; // [rsp+22Ch] [rbp+DCh]
  __int64 v174; // [rsp+234h] [rbp+E4h]
  int v175; // [rsp+23Ch] [rbp+ECh]
  __int64 v176; // [rsp+240h] [rbp+F0h]
  __int64 v177; // [rsp+248h] [rbp+F8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+268h] [rbp+118h] BYREF
  __int128 v180; // [rsp+280h] [rbp+130h] BYREF
  _DWORD v181[10]; // [rsp+290h] [rbp+140h] BYREF

  v23 = a1;
  v24 = a16;
  v25 = 0LL;
  v26 = a17;
  v154 = a5;
  v140 = a6;
  v143 = a7;
  v146 = a9;
  v131 = a12;
  *(_QWORD *)v144 = a14;
  v176 = a19;
  v177 = a21;
  netBufferList = a13;
  v139 = a16;
  v133 = a17;
  v134 = 0LL;
  v128 = 0;
  v142 = 0LL;
  v152 = 1;
  memset(v156, 0, sizeof(v156));
  v151 = 0;
  v27 = 0;
  v129 = a16;
  v132 = a16;
  if ( a13 )
  {
    v148 = 0;
    v149[0] = 0;
    v28 = (_QWORD *)WfpNblInfoGet(a13);
    if ( v28 )
    {
      if ( v28 != MmBadPointer )
      {
        v82 = v28[3];
        if ( v82 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v82, 1LL);
          if ( SAForTLShimEpoch )
          {
            v135 = 0;
            v136 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v135);
            v84 = *(_WORD *)(SAForTLShimEpoch + 992);
            v85 = *(_DWORD *)(SAForTLShimEpoch + 996);
            v86 = SAForTLShimEpoch + 984;
            v87 = *(_WORD *)(SAForTLShimEpoch + 1000);
            v88 = *(_DWORD *)(SAForTLShimEpoch + 1004);
            WfpReleaseFastWriteLock(v86, &v135);
            if ( v85 && v88 && (unsigned int)KfdGetLayerCacheEpoch(v84, &v148) )
            {
              v89 = v148;
              if ( v85 != v148 )
              {
                v90 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_191;
                }
                v91 = 10LL;
                v92 = v85;
LABEL_190:
                WPP_SF_Dd(*((_QWORD *)v90 + 3), v91, &WPP_8c1bf2960feb3191b1fb5fb22de980a2_Traceguids, v92, v89);
LABEL_191:
                v26 = v133;
                v24 = v139;
                v23 = a1;
                goto LABEL_4;
              }
              if ( (unsigned int)KfdGetLayerCacheEpoch(v87, v149) )
              {
                v89 = v149[0];
                if ( v88 != v149[0] )
                {
                  v90 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                  {
                    goto LABEL_191;
                  }
                  v91 = 11LL;
                  v92 = v88;
                  goto LABEL_190;
                }
                v27 = 1;
              }
            }
            v24 = v139;
            v23 = a1;
          }
          v26 = v133;
        }
      }
    }
    if ( v27 )
    {
      v29 = 18;
      goto LABEL_215;
    }
  }
LABEL_4:
  v29 = 18;
  v30 = gIPSecRequireSecurityConnectionCount;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_8;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    if ( !IsLayerEmpty
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL)
      || !(unsigned int)KfdIsLayerEmpty(66LL)
      || v30 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_8;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_8;
    v94 = KfdIsLayerEmpty(54LL);
    if ( !v94
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL)
      || !(unsigned int)KfdIsLayerEmpty(67LL)
      || v30 )
    {
      goto LABEL_8;
    }
  }
LABEL_215:
  if ( (!v24 || (*(_DWORD *)(v24 + 32) & 0x4000) == 0) && !a23 )
  {
    SpinLock = 0LL;
    if ( v23 == 6 && v24 && (v95 = *(_DWORD *)(v24 + 32), (v95 & 0x10) == 0) )
    {
      v46 = 0;
      if ( (v95 & 0x200) != 0 )
        v25 = (PKSPIN_LOCK)v24;
      v43 = v129;
    }
    else
    {
      v43 = v129;
      v46 = 0;
    }
    goto LABEL_51;
  }
LABEL_8:
  SpinLock = 0LL;
  if ( v24 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v31 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v32 = (char *)endpointHandleTable + v31;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v31 + 64), &LockHandle);
    v33 = 0;
    if ( *((int *)v32 + 18) >= 0 )
    {
      v34 = v32 + 128;
      do
      {
        while ( *v34 )
          ;
        ++v33;
        v34 += 16;
      }
      while ( v33 <= *((_DWORD *)v32 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v24 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v31 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v31 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v24 + 536) = *(_QWORD *)(v24 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v31 + 384, v24 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v31 + 384));
      v129 = v24 + 104;
      WfpAleIncrementWaitRefEx(v24 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v35 = *(_QWORD *)(v24 + 544);
    v129 = v132;
  }
  else
  {
    v35 = 0LL;
  }
  v156[0] = v35;
  if ( !v26 )
  {
    v37 = a2;
    LODWORD(v156[1]) = a18;
    goto LABEL_28;
  }
  v36 = *(_DWORD *)(v26 + 8);
  v37 = a2;
  LODWORD(v156[1]) = v36;
  if ( v36 )
  {
    if ( a2 == 23 )
    {
      v70 = *(_BYTE *)v143;
      if ( *(_BYTE *)v143 == 0xFF )
      {
        v39 = *(_BYTE *)(v143 + 1) & 0xF;
      }
      else
      {
        v71 = (__int128 *)v143;
        v180 = 0uLL;
        if ( (v143 & 1) != 0 )
        {
          v71 = &v180;
          v180 = *(_OWORD *)v143;
          v70 = v180;
        }
        if ( (v70 != -2 || (*((_BYTE *)v71 + 1) & 0xC0) != 0x80)
          && ((v72 = HIBYTE(*(_WORD *)v71), v73 = v72, *(_WORD *)v71)
           || (v73 = v72, *((_WORD *)v71 + 1))
           || *((_WORD *)v71 + 2)
           || *((_WORD *)v71 + 3)
           || *((_WORD *)v71 + 4)
           || *((_WORD *)v71 + 5)
           || *((_WORD *)v71 + 6)
           || *((_WORD *)v71 + 7) != 256) )
        {
          if ( v70 != -2 || (v39 = 5, (v73 & 0xC0) != 0xC0) )
            v39 = 14;
        }
        else
        {
          v39 = 2;
        }
      }
      if ( (*(_WORD *)v143
         || *(_WORD *)(v143 + 2)
         || *(_WORD *)(v143 + 4)
         || *(_WORD *)(v143 + 6)
         || *(_WORD *)(v143 + 8)
         || *(_WORD *)(v143 + 10)
         || *(_WORD *)(v143 + 12)
         || *(_WORD *)(v143 + 14) != 256)
        && v39 != 14 )
      {
        goto LABEL_26;
      }
      goto LABEL_25;
    }
    v38 = *(_DWORD *)v143;
    v149[1] = v38;
    if ( v38 == -1 )
    {
      v39 = 2;
      goto LABEL_24;
    }
    if ( (v38 & 0xF0) == 0xE0 )
    {
      if ( (v38 & 0xFFFFFF) == 0xE0 )
      {
        v39 = 2;
        goto LABEL_24;
      }
      if ( (unsigned __int16)v38 == 65519 )
      {
        v39 = 4;
        goto LABEL_24;
      }
      v39 = 5;
      if ( (_BYTE)v38 == 0xEF )
        goto LABEL_24;
    }
    else if ( (_BYTE)v38 == 127 || (_WORD)v38 == 0xFEA9 )
    {
      v39 = 2;
      goto LABEL_24;
    }
    v39 = 14;
LABEL_24:
    if ( v39 != 14 && (_BYTE)v38 != 127 )
    {
LABEL_26:
      if ( v36 >> 28 == v39 )
        LODWORD(v156[1]) = v36 & 0xFFFFFFF;
      goto LABEL_28;
    }
LABEL_25:
    v36 = 0;
    LODWORD(v156[1]) = 0;
    goto LABEL_26;
  }
LABEL_28:
  v156[2] = v176;
  LODWORD(v156[3]) = a20;
  v156[4] = v177;
  LODWORD(v156[5]) = a22;
  if ( a1 != 6 || v24 && (*(_DWORD *)(v24 + 32) & 0x10) != 0 )
  {
    v40 = a15;
    v41 = netBufferList;
    v150 = 0;
    v42 = ProcessALEForTransportPacket(
            (unsigned int)&v132,
            a1,
            v37,
            a3,
            a4,
            (__int64)&v142,
            (__int64)&v150,
            v140,
            v143,
            0LL,
            v146,
            (__int64)v131,
            (__int64)netBufferList,
            *(__int64 *)v144,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)v156,
            0,
            (__int64)&SpinLock,
            (__int64)&v134);
    if ( v42 == 1 && (a1 == 58 || a1 == 1) )
      v42 = WfpIndicateSendControl(
              v37,
              v150,
              v140,
              v146,
              (unsigned int *)v143,
              a11,
              BYTE4(v142),
              BYTE5(v142),
              a15,
              *(_DWORD *)(*(_QWORD *)(v140 + 8) + 8LL),
              a10,
              (__int64)v131,
              (__int64)v41,
              (__int64)v156);
    v43 = v132;
    v44 = v134;
    v129 = v132;
    v127 = v42;
    if ( a1 != 6 )
      goto LABEL_33;
    goto LABEL_241;
  }
  v96 = 41;
  v97 = netBufferList;
  v40 = a15;
  if ( v37 == 2 )
    v96 = 0;
  v127 = ProcessAleForTcpFastPath(
           v24,
           v96,
           v37,
           v140,
           v143,
           a3,
           a4,
           1,
           0,
           0,
           a15,
           v146,
           a10,
           (__int64)v131,
           (__int64)netBufferList,
           (__int64)v156,
           0,
           a11,
           (__int64)&v134);
  v42 = v127;
  if ( v24 )
  {
    v44 = v134;
    v98 = a3;
    goto LABEL_238;
  }
  LODWORD(v133) = 0;
  v121 = (__int64)v97;
  v98 = a3;
  LODWORD(v139) = 0;
  WfpGetConnectionContext(
    (unsigned int)&v132,
    6,
    v37,
    v140,
    a3,
    a4,
    v143,
    a11,
    v121,
    *(__int64 *)v144,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v133,
    (__int64)&v139,
    (__int64)&v142,
    (__int64)v130);
  v129 = v132;
  if ( v132 )
  {
    v44 = v132 + 328;
    v134 = v132 + 328;
LABEL_238:
    if ( !(unsigned int)IsActionDrop(v127) )
    {
      v42 = WfpTlShimInspectStreamPacket(v24, v37, v98, a4, 0, v154, a15);
      v127 = v42;
    }
    v43 = v129;
LABEL_241:
    if ( !v43 || (*(_DWORD *)(v43 + 32) & 0x10) == 0 )
      goto LABEL_243;
LABEL_33:
    v25 = SpinLock;
    goto LABEL_34;
  }
  v44 = v134;
  v43 = 0LL;
LABEL_243:
  v25 = (PKSPIN_LOCK)v43;
LABEL_34:
  if ( v42 != 1 )
  {
    v46 = 0;
    goto LABEL_55;
  }
  if ( v37 == 2 )
    LOWORD(v29) = 16;
  *(_DWORD *)v144 = v29;
  if ( v43 && v25 && (*(_DWORD *)(v43 + 36) & 0x200000) != 0 && (*((_DWORD *)v25 + 9) & 0x400000) == 0 )
  {
    v99 = FamilyToLayerIdOutboundTransport(v37);
    WfpTagAppIdToNblForRio(v99, v43, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v25 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(v43 + 36), 0xFFDFFFFF);
    v43 = v132;
    v42 = v127;
    v44 = v134;
    v129 = v132;
  }
  Context = 0LL;
  v45 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v146 + 40) + 20LL) == 131 )
  {
    if ( v131 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             v146,
                                             v140,
                                             0,
                                             (_DWORD)v131,
                                             (__int64)&Context,
                                             0LL);
      v80 = Context;
      v81 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v45 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v81 == -1073741802 || v81 == -1073741267 )
      {
        LOBYTE(v79) = 1;
        IppResolveNeighbor(v131, 0LL, v79, 0LL);
      }
      if ( !v45 && *(_DWORD *)(*(_QWORD *)(v146 + 40) + 24LL) == 14 )
        v45 = WfpQueryForSingleProfile(v80);
      v43 = v129;
    }
  }
  else
  {
    v45 = *(_DWORD *)(v146 + 48);
  }
  if ( !v25 || !v25[39] )
    goto LABEL_44;
  v155 = TlShimLookupLayerCache(v25, (unsigned __int16)v29, v45);
  v100 = v155;
  if ( !v155 )
  {
LABEL_253:
    v43 = v129;
    goto LABEL_44;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v29, v44);
  if ( *(_DWORD *)v44 != *(_DWORD *)(v100 + 44) )
  {
    TlShimPurgeLayerCache(v25, v100);
    TlShimReleaseLayerCache(&v155);
    goto LABEL_253;
  }
  if ( (unsigned __int8)TlShimDirectClassify(v25, a3, a4, 0LL, v154, v40, 0, 0, (__int64)&v127) )
  {
    TlShimReleaseLayerCache(&v155);
    v42 = v127;
    v43 = v129;
LABEL_45:
    v46 = v29;
    if ( v42 != 1 )
      goto LABEL_54;
    if ( v44 )
    {
      v47 = *(_DWORD *)v44;
      v48 = *(_DWORD *)(v44 + 48);
      v49 = netBufferList;
      v50 = *(_WORD *)(v44 + 72);
      v51 = (_QWORD *)WfpNblInfoGet(netBufferList);
      if ( v51 && v51 != MmBadPointer && (v115 = v51[3]) != 0 )
      {
        v116 = IPsecGetSAForTLShimEpoch(v49, v115, 1LL);
        v117 = v144[0];
        v118 = v116;
        v122 = v144[0];
        if ( !v116 )
          goto LABEL_297;
        v137 = 0;
        v138 = 0;
        WfpAcquireFastWriteLock(v116 + 984, &v137);
        *(_WORD *)(v118 + 992) = v50;
        *(_DWORD *)(v118 + 996) = v48;
        *(_WORD *)(v118 + 1000) = v117;
        *(_DWORD *)(v118 + 1004) = v47;
        WfpReleaseFastWriteLock(v118 + 984, &v137);
        v122 = v117;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          goto LABEL_297;
        v122 = v117;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v122 = v117, (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0) )
        {
          WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v50, v119, v118, v50, v48, v117, v47);
          v46 = v117;
        }
        else
        {
LABEL_297:
          v46 = v122;
        }
      }
      else
      {
        v46 = v29;
      }
      v43 = v129;
    }
    v23 = a1;
LABEL_51:
    v42 = 0;
    memset(v181, 0, sizeof(v181));
    v161 = 0;
    v162 = 0;
    v165 = 0LL;
    v170 = 0;
    v172 = 0LL;
    v173 = 0LL;
    v174 = 0LL;
    v175 = 0;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v42 = 1;
    }
    else
    {
      v164 = v25;
      v161 = 0;
      v162 = 0;
      v165 = 0LL;
      v170 = 0;
      v172 = 0LL;
      v173 = 0LL;
      v174 = 0LL;
      v175 = 0;
      v166 = v154;
      v160 = 79;
      v171 = v23;
      v163 = *(_QWORD *)(v154 + 48);
      v167 = a2;
      v168 = a3;
      v169 = a4;
      if ( v25 )
      {
        if ( *((_DWORD *)v25 + 6) != 6 || (v74 = v25, (v25[4] & 0x10) != 0) )
          v74 = (PKSPIN_LOCK)v25[63];
        if ( v74 && *((_DWORD *)v74 + 172) == 1 )
          HIDWORD(v173) |= 2u;
      }
      v75 = KfdClassify2(&v160, v181);
      if ( !v75 )
      {
        if ( v181[0] == 4097 )
          v42 = 2 * (v181[7] & 1);
        else
          v42 = 1;
      }
      LogAndAuditWfpV2(&v160, v181, v75);
    }
    v127 = v42;
LABEL_54:
    if ( !v152 )
      goto LABEL_58;
    goto LABEL_55;
  }
  TlShimPurgeLayerCache(v25, v100);
  TlShimReleaseLayerCache(&v155);
  v42 = v127;
  v43 = v129;
LABEL_44:
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v29)
    || v44 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v29, v44) )
  {
    goto LABEL_45;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v58 = CurrentIrql;
    v128 = 1;
  }
  else
  {
    v58 = v130[0];
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v59 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v153 = v59;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
LABEL_76:
    memset(v59, 0, 0x280uLL);
    LODWORD(v59->Next) |= 0x40u;
    HIDWORD(v59->Next) |= 1u;
    v60 = v132;
    if ( v132 && *(_DWORD *)(v132 + 688) == 1 )
      HIDWORD(v59->Next) |= 0x80000u;
    LODWORD(v59->Next) |= 0x400u;
    *((_DWORD *)&v59[2].Next + 3) = a15;
    LODWORD(v59->Next) |= 0x880u;
    LODWORD(v59[5].Next) = ***(_DWORD ***)(v140 + 8);
    v61 = (_SLIST_ENTRY *)v156[0];
    LODWORD(v59->Next) |= 0x8000u;
    v59[7].Next = v61;
    v62 = (_SLIST_ENTRY *)v156[6];
    if ( v156[6] )
    {
      LODWORD(v59->Next) |= 0x4000000u;
      v59[12].Next = v62;
    }
    v63 = v156[1];
    if ( LODWORD(v156[1]) )
    {
      LODWORD(v59->Next) |= 0x20000u;
      *((_DWORD *)&v59[7].Next + 2) = v63;
    }
    v64 = (_SLIST_ENTRY *)v156[2];
    if ( v156[2] )
    {
      LODWORD(v59->Next) |= 0x10000u;
      v59[8].Next = v64;
      *((_DWORD *)&v59[8].Next + 2) = v156[3];
    }
    v65 = (_SLIST_ENTRY *)v156[4];
    if ( v156[4] )
    {
      LODWORD(v59->Next) |= 0x800000u;
      v59[9].Next = v65;
      *((_DWORD *)&v59[9].Next + 2) = v156[5];
    }
    if ( a2 == 2 )
    {
      if ( a1 != 1 || BYTE4(v142) > 0x12u || (v77 = 418049, !_bittest(&v77, BYTE4(v142))) )
      {
LABEL_91:
        if ( !v60 )
          goto LABEL_96;
        v66 = SpinLock;
        v158 = 0LL;
        if ( !KfdAleAcquireFlowHandleForFlow(v60, SpinLock, &v158) )
        {
          LODWORD(v59->Next) |= 2u;
          v59[2].Next = v158;
          KfdAleReleaseFlowHandleForFlow(v60);
        }
        if ( v66 )
        {
          v76 = *((_BYTE *)v66 + 501);
          if ( v76 == 1 )
          {
            HIDWORD(v59->Next) |= 0x40u;
            v76 = *((_BYTE *)v66 + 501);
          }
          if ( v76 == 2 )
            HIDWORD(v59->Next) |= 0x80u;
        }
        if ( (*(_DWORD *)(v60 + 32) & 0x10) != 0 )
          v67 = 16;
        else
LABEL_96:
          v67 = v151;
        v68 = ProcessOutboundTransportLayerClassify(
                v25,
                v144[0],
                a1,
                a2,
                a3,
                a4,
                v140,
                v143,
                a8,
                (__int64)&v142,
                (__int64)netBufferList,
                a11,
                v45,
                *(_DWORD *)(v146 + 8),
                a10,
                *(_DWORD *)(*(_QWORD *)(v146 + 40) + 20LL),
                *(_DWORD *)(*(_QWORD *)(v146 + 40) + 24LL),
                v67);
        v127 = v68;
        LODWORD(v68) = HIDWORD(KeGetPcr()[1].LockArray);
        v69 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v68);
        KfdReleaseTerminatingFilters(v153[39].Next);
        if ( ListEntry == v69[3] )
        {
          *((_BYTE *)v69 + 32) = 0;
        }
        else
        {
          v106 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
          v107 = *((_QWORD *)gMetadataLookasideList + 4);
          v108 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
          if ( (unsigned int)v106 < *(_DWORD *)gMetadataLookasideList )
            v108 = (unsigned int)v106;
          v109 = *(_QWORD *)(v107 + 8 * v108);
          if ( !*(_BYTE *)(v109 + 112) )
            PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v107 + 8 * v108), v106, v107);
          ++*(_DWORD *)(v109 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v109) < *(_WORD *)(v109 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v109, v153);
          }
          else
          {
            ++*(_DWORD *)(v109 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v109 + 56))(v153, v109);
          }
          v110 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
          v111 = *((_QWORD *)gIncomingValuesLookasideList + 4);
          v112 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
          if ( (unsigned int)v110 < *(_DWORD *)gIncomingValuesLookasideList )
            v112 = (unsigned int)v110;
          v113 = *(_QWORD *)(v111 + 8 * v112);
          if ( !*(_BYTE *)(v113 + 112) )
            PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v111 + 8 * v112), v110, v111);
          ++*(_DWORD *)(v113 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v113) < *(_WORD *)(v113 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v113, ListEntry);
          }
          else
          {
            ++*(_DWORD *)(v113 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v113 + 56))(ListEntry, v113);
          }
        }
        if ( v128 )
        {
          if ( gWfpPerProContext )
          {
            v114 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( (unsigned int)(*v114 - 4) <= 1 )
              *v114 = 0;
          }
          KeLowerIrql(v58);
        }
        v43 = v132;
        v42 = v127;
        v44 = v134;
        LOWORD(v29) = v144[0];
        v129 = v132;
        v152 = 0;
        goto LABEL_45;
      }
    }
    else if ( a1 != 58 || a2 != 23 || (unsigned __int8)(BYTE4(v142) + 0x80) > 1u )
    {
      goto LABEL_91;
    }
    LODWORD(v59->Next) |= 0x8000000u;
    *((_DWORD *)&v59[12].Next + 2) = v142;
    goto LABEL_91;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v153) )
    {
      v59 = v153;
      goto LABEL_76;
    }
    v101 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v102 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v103 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( (unsigned int)v101 < *(_DWORD *)gIncomingValuesLookasideList )
      v103 = (unsigned int)v101;
    v104 = *(_QWORD *)(v102 + 8 * v103);
    if ( !*(_BYTE *)(v104 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v102 + 8 * v103), v101, v102);
    ++*(_DWORD *)(v104 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v104) < *(_WORD *)(v104 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v104, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v104 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v104 + 56))(ListEntry, v104);
    }
  }
  if ( v128 )
  {
    if ( gWfpPerProContext )
    {
      v105 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v105 - 4) <= 1 )
        *v105 = 0;
    }
    KeLowerIrql(v58);
  }
  v46 = v144[0];
  v42 = 0;
  v43 = v132;
LABEL_55:
  v52 = 41;
  if ( a2 == 2 )
    v52 = 0;
  v42 = IpSecTlPacketsOutProcessing(
          v52,
          v140,
          (unsigned int *)v143,
          a1,
          a3,
          a4,
          (__int64)netBufferList,
          v42,
          (__int64)v25);
  v127 = v42;
LABEL_58:
  if ( !v25 )
    goto LABEL_64;
  if ( (v25[4] & 0x200000) == 0 && v42 == 1 )
  {
    if ( !a11 )
    {
      if ( (unsigned __int8)(a8 - 3) > 1u )
        goto LABEL_63;
      goto LABEL_117;
    }
    if ( (*((_DWORD *)v25 + 9) & 0x2000) == 0 )
    {
LABEL_117:
      if ( (v25[4] & 0x2000000) != 0 && ((*((_DWORD *)v25 + 9) & 0x2000) == 0 || *((_DWORD *)v25 + 6) == 17) )
      {
        if ( v43 && !*(_QWORD *)(v43 + 544) )
          WfpAleQueryEndpointHandle(v43);
        if ( FwppNetBufferListAssociateContext(1LL, netBufferList, v46) )
          v42 = 0;
        v127 = v42;
      }
      goto LABEL_63;
    }
    v42 = 0;
    memset(&v179, 0, sizeof(v179));
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock(v25, &v179);
    while ( *((_DWORD *)v25 + 2) )
      ;
    if ( *((_DWORD *)v25 + 6) != 6 || (v25[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
        goto LABEL_311;
      v120 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v120 = (volatile signed __int32 *)v25[54];
    }
    if ( v120 )
    {
      _InterlockedIncrement(v120 + 90);
      if ( !FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v154 + 48), v46) )
      {
        v42 = v127;
LABEL_312:
        KeReleaseInStackQueuedSpinLock(&v179);
        if ( v42 != 1 )
          goto LABEL_63;
        v43 = v132;
        goto LABEL_117;
      }
    }
LABEL_311:
    v127 = 0;
    goto LABEL_312;
  }
LABEL_63:
  if ( (v25[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v25);
    return v42;
  }
LABEL_64:
  if ( !SpinLock )
    return v42;
  v131 = (volatile signed __int32 *)(SpinLock + 13);
  v53 = *((_BYTE *)SpinLock + 108);
  do
  {
    v55 = *v131 & 3 | (4 * ((unsigned __int32)*v131 >> 2) - 4);
    if ( v53 && v55 < 4 )
      v55 |= 2u;
    v54 = *v131;
  }
  while ( v54 != _InterlockedCompareExchange(v131, v55, v54) );
  if ( v55 < 4 && (v55 & 3) != 1 )
    (*((void (__fastcall **)(_QWORD))v131 + 2))(*((_QWORD *)v131 + 1));
  return v127;
}
