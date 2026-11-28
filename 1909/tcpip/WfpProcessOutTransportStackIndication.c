/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C002A730
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x1C002A660 (IpSecTlPacketsOutProcessing.c)
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     WfpIndicateSendControl @ 0x1C006357C (WfpIndicateSendControl.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     LogAndAuditWfpV2 @ 0x1C0065BD8 (LogAndAuditWfpV2.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0089930 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A8A68 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C00C814C (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00C81D4 (TlShimReleaseLayerCache.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0152158 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C01526C0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152768 (ProcessAleForTcpFastPath.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C01548AC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C015499C (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0155204 (WfpTagAppIdToNblForRio.c)
 *     TlShimLookupLayerCache @ 0x1C0156270 (TlShimLookupLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0156A10 (WfpTlShimInspectStreamPacket.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019C80C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019CB44 (WPP_SF_qdddd_ea_1C019CB44.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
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
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned __int16 v49; // r14
  int v50; // r14d
  int v51; // r15d
  NET_BUFFER_LIST *v52; // rbx
  unsigned __int16 v53; // si
  _QWORD *v54; // rax
  int v55; // ecx
  char v56; // r9
  signed __int32 v57; // edx
  unsigned __int32 v58; // ecx
  __int64 CurrentIrql; // rax
  KIRQL v61; // r13
  PSLIST_ENTRY v62; // rbx
  __int64 v63; // r15
  _SLIST_ENTRY *v64; // rax
  _SLIST_ENTRY *v65; // rax
  int v66; // eax
  _SLIST_ENTRY *v67; // rax
  _SLIST_ENTRY *v68; // rax
  PKSPIN_LOCK v69; // rsi
  int v70; // eax
  __int64 v71; // rax
  PSLIST_ENTRY *v72; // rbx
  char v73; // r10
  __int128 *v74; // rdx
  __int16 v75; // r9
  char v76; // r8
  PKSPIN_LOCK v77; // rax
  unsigned int v78; // eax
  char v79; // al
  int v80; // ecx
  __int64 v81; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r15d
  __int64 v83; // rdx
  __int64 SAForTLShimEpoch; // r14
  unsigned __int16 v85; // r12
  unsigned int v86; // r15d
  __int64 v87; // rcx
  unsigned __int16 v88; // r13
  unsigned int v89; // r14d
  int v90; // r8d
  PDEVICE_OBJECT v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r9
  int IsLayerEmpty; // eax
  int v95; // eax
  int v96; // eax
  int v97; // edx
  NET_BUFFER_LIST *v98; // rdi
  unsigned __int16 v99; // di
  unsigned __int16 v100; // ax
  __int64 v101; // r15
  unsigned int v102; // r8d
  __int64 v103; // r9
  __int64 v104; // rax
  __int64 v105; // rbx
  _DWORD *v106; // rcx
  unsigned int v107; // r8d
  __int64 v108; // r9
  __int64 v109; // rax
  __int64 v110; // rbx
  unsigned int v111; // r8d
  __int64 v112; // r9
  __int64 v113; // rax
  __int64 v114; // rbx
  _DWORD *v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rax
  unsigned __int16 v118; // r12
  __int64 v119; // r13
  __int64 v120; // r8
  volatile signed __int32 *v121; // r9
  __int64 v122; // [rsp+40h] [rbp-110h]
  __int16 v123; // [rsp+D0h] [rbp-80h]
  unsigned int v128; // [rsp+E0h] [rbp-70h] BYREF
  char v129; // [rsp+E4h] [rbp-6Ch]
  __int64 v130; // [rsp+E8h] [rbp-68h]
  KIRQL v131[8]; // [rsp+F0h] [rbp-60h] BYREF
  volatile signed __int32 *v132; // [rsp+F8h] [rbp-58h]
  __int64 v133; // [rsp+100h] [rbp-50h] BYREF
  __int64 v134; // [rsp+108h] [rbp-48h] BYREF
  __int64 v135; // [rsp+110h] [rbp-40h] BYREF
  __int16 v136; // [rsp+118h] [rbp-38h] BYREF
  char v137; // [rsp+11Ah] [rbp-36h]
  __int16 v138; // [rsp+11Ch] [rbp-34h] BYREF
  char v139; // [rsp+11Eh] [rbp-32h]
  __int64 v140; // [rsp+120h] [rbp-30h] BYREF
  __int64 v141; // [rsp+128h] [rbp-28h]
  NET_BUFFER_LIST *netBufferList; // [rsp+130h] [rbp-20h]
  __int64 v143; // [rsp+138h] [rbp-18h] BYREF
  __int64 v144; // [rsp+140h] [rbp-10h]
  __int16 v145[4]; // [rsp+148h] [rbp-8h]
  PSLIST_ENTRY ListEntry; // [rsp+150h] [rbp+0h] BYREF
  __int64 v147; // [rsp+158h] [rbp+8h]
  PKSPIN_LOCK SpinLock; // [rsp+160h] [rbp+10h] BYREF
  int v149; // [rsp+168h] [rbp+18h] BYREF
  _DWORD v150[2]; // [rsp+16Ch] [rbp+1Ch] BYREF
  int v151; // [rsp+174h] [rbp+24h] BYREF
  int v152; // [rsp+178h] [rbp+28h]
  int v153; // [rsp+17Ch] [rbp+2Ch]
  PSLIST_ENTRY v154; // [rsp+180h] [rbp+30h] BYREF
  __int64 v155; // [rsp+188h] [rbp+38h]
  __int64 v156; // [rsp+190h] [rbp+40h] BYREF
  _QWORD v157[7]; // [rsp+198h] [rbp+48h] BYREF
  PVOID Context; // [rsp+1D0h] [rbp+80h] BYREF
  _SLIST_ENTRY *v159; // [rsp+1D8h] [rbp+88h] BYREF
  HANDLE injectionContext; // [rsp+1E0h] [rbp+90h] BYREF
  __int16 v161; // [rsp+1F0h] [rbp+A0h] BYREF
  int v162; // [rsp+1F2h] [rbp+A2h]
  __int16 v163; // [rsp+1F6h] [rbp+A6h]
  __int64 v164; // [rsp+1F8h] [rbp+A8h]
  PKSPIN_LOCK v165; // [rsp+200h] [rbp+B0h]
  __int64 v166; // [rsp+208h] [rbp+B8h]
  __int64 v167; // [rsp+210h] [rbp+C0h]
  __int16 v168; // [rsp+218h] [rbp+C8h]
  unsigned __int16 v169; // [rsp+21Ah] [rbp+CAh]
  unsigned __int16 v170; // [rsp+21Ch] [rbp+CCh]
  __int16 v171; // [rsp+21Eh] [rbp+CEh]
  int v172; // [rsp+220h] [rbp+D0h]
  __int64 v173; // [rsp+224h] [rbp+D4h]
  __int64 v174; // [rsp+22Ch] [rbp+DCh]
  __int64 v175; // [rsp+234h] [rbp+E4h]
  int v176; // [rsp+23Ch] [rbp+ECh]
  __int64 v177; // [rsp+240h] [rbp+F0h]
  __int64 v178; // [rsp+248h] [rbp+F8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+268h] [rbp+118h] BYREF
  __int128 v181; // [rsp+280h] [rbp+130h] BYREF
  _DWORD v182[10]; // [rsp+290h] [rbp+140h] BYREF

  v23 = a1;
  v24 = a16;
  v25 = 0LL;
  v26 = a17;
  v155 = a5;
  v141 = a6;
  v144 = a7;
  v147 = a9;
  v132 = a12;
  *(_QWORD *)v145 = a14;
  v177 = a19;
  v178 = a21;
  netBufferList = a13;
  v140 = a16;
  v134 = a17;
  v135 = 0LL;
  v129 = 0;
  v143 = 0LL;
  v153 = 1;
  memset(v157, 0, sizeof(v157));
  v152 = 0;
  v27 = 0;
  v130 = a16;
  v133 = a16;
  if ( a13 )
  {
    v149 = 0;
    v150[0] = 0;
    v28 = (_QWORD *)WfpNblInfoGet(a13);
    if ( v28 )
    {
      if ( v28 != MmBadPointer )
      {
        v83 = v28[3];
        if ( v83 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v83, 1LL);
          if ( SAForTLShimEpoch )
          {
            v136 = 0;
            v137 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v136);
            v85 = *(_WORD *)(SAForTLShimEpoch + 992);
            v86 = *(_DWORD *)(SAForTLShimEpoch + 996);
            v87 = SAForTLShimEpoch + 984;
            v88 = *(_WORD *)(SAForTLShimEpoch + 1000);
            v89 = *(_DWORD *)(SAForTLShimEpoch + 1004);
            WfpReleaseFastWriteLock(v87, &v136);
            if ( v86 && v89 && (unsigned int)KfdGetLayerCacheEpoch(v85, &v149) )
            {
              v90 = v149;
              if ( v86 != v149 )
              {
                v91 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_191;
                }
                v92 = 10LL;
                v93 = v86;
LABEL_190:
                WPP_SF_Dd(*((_QWORD *)v91 + 3), v92, &WPP_59fd5c657d1035a97e99f44b09de8385_Traceguids, v93, v90);
LABEL_191:
                v26 = v134;
                v24 = v140;
                v23 = a1;
                goto LABEL_4;
              }
              if ( (unsigned int)KfdGetLayerCacheEpoch(v88, v150) )
              {
                v90 = v150[0];
                if ( v89 != v150[0] )
                {
                  v91 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                  {
                    goto LABEL_191;
                  }
                  v92 = 11LL;
                  v93 = v89;
                  goto LABEL_190;
                }
                v27 = 1;
              }
            }
            v24 = v140;
            v23 = a1;
          }
          v26 = v134;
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
    v95 = KfdIsLayerEmpty(54LL);
    if ( !v95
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
    if ( v23 == 6 && v24 && (v96 = *(_DWORD *)(v24 + 32), (v96 & 0x10) == 0) )
    {
      v49 = 0;
      if ( (v96 & 0x200) != 0 )
        v25 = (PKSPIN_LOCK)v24;
      v43 = v130;
    }
    else
    {
      v43 = v130;
      v49 = 0;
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
      v130 = v24 + 104;
      WfpAleIncrementWaitRefEx(v24 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v35 = *(_QWORD *)(v24 + 544);
    v130 = v133;
  }
  else
  {
    v35 = 0LL;
  }
  v157[0] = v35;
  if ( !v26 )
  {
    v37 = a2;
    LODWORD(v157[1]) = a18;
    goto LABEL_28;
  }
  v36 = *(_DWORD *)(v26 + 8);
  v37 = a2;
  LODWORD(v157[1]) = v36;
  if ( v36 )
  {
    if ( a2 == 23 )
    {
      v73 = *(_BYTE *)v144;
      if ( *(_BYTE *)v144 == 0xFF )
      {
        v39 = *(_BYTE *)(v144 + 1) & 0xF;
      }
      else
      {
        v74 = (__int128 *)v144;
        v181 = 0uLL;
        if ( (v144 & 1) != 0 )
        {
          v74 = &v181;
          v181 = *(_OWORD *)v144;
          v73 = v181;
        }
        if ( (v73 != -2 || (*((_BYTE *)v74 + 1) & 0xC0) != 0x80)
          && ((v75 = HIBYTE(*(_WORD *)v74), v76 = v75, *(_WORD *)v74)
           || (v76 = v75, *((_WORD *)v74 + 1))
           || *((_WORD *)v74 + 2)
           || *((_WORD *)v74 + 3)
           || *((_WORD *)v74 + 4)
           || *((_WORD *)v74 + 5)
           || *((_WORD *)v74 + 6)
           || *((_WORD *)v74 + 7) != 256) )
        {
          if ( v73 != -2 || (v39 = 5, (v76 & 0xC0) != 0xC0) )
            v39 = 14;
        }
        else
        {
          v39 = 2;
        }
      }
      if ( (*(_WORD *)v144
         || *(_WORD *)(v144 + 2)
         || *(_WORD *)(v144 + 4)
         || *(_WORD *)(v144 + 6)
         || *(_WORD *)(v144 + 8)
         || *(_WORD *)(v144 + 10)
         || *(_WORD *)(v144 + 12)
         || *(_WORD *)(v144 + 14) != 256)
        && v39 != 14 )
      {
        goto LABEL_26;
      }
      goto LABEL_25;
    }
    v38 = *(_DWORD *)v144;
    v150[1] = v38;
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
        LODWORD(v157[1]) = v36 & 0xFFFFFFF;
      goto LABEL_28;
    }
LABEL_25:
    v36 = 0;
    LODWORD(v157[1]) = 0;
    goto LABEL_26;
  }
LABEL_28:
  v157[2] = v177;
  LODWORD(v157[3]) = a20;
  v157[4] = v178;
  LODWORD(v157[5]) = a22;
  if ( a1 != 6 || v24 && (*(_DWORD *)(v24 + 32) & 0x10) != 0 )
  {
    v40 = a15;
    v41 = netBufferList;
    v151 = 0;
    v42 = ProcessALEForTransportPacket(
            (unsigned int)&v133,
            a1,
            v37,
            a3,
            a4,
            (__int64)&v143,
            (__int64)&v151,
            v141,
            v144,
            0LL,
            v147,
            (__int64)v132,
            (__int64)netBufferList,
            *(__int64 *)v145,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)v157,
            0,
            (__int64)&SpinLock,
            (__int64)&v135);
    if ( v42 == 1 && (a1 == 58 || a1 == 1) )
      v42 = WfpIndicateSendControl(
              v37,
              v151,
              v141,
              v147,
              v144,
              a11,
              SBYTE4(v143),
              SBYTE5(v143),
              a15,
              *(_DWORD *)(*(_QWORD *)(v141 + 8) + 8LL),
              a10,
              (__int64)v132,
              (__int64)v41,
              (__int64)v157);
    v43 = v133;
    v44 = v135;
    v130 = v133;
    v128 = v42;
    if ( a1 != 6 )
      goto LABEL_33;
    goto LABEL_241;
  }
  v97 = 41;
  v98 = netBufferList;
  v40 = a15;
  if ( v37 == 2 )
    v97 = 0;
  v128 = ProcessAleForTcpFastPath(
           v24,
           v97,
           v37,
           v141,
           v144,
           a3,
           a4,
           1,
           0,
           0,
           a15,
           v147,
           a10,
           (__int64)v132,
           (__int64)netBufferList,
           (__int64)v157,
           0,
           a11,
           (__int64)&v135);
  v42 = v128;
  if ( v24 )
  {
    v44 = v135;
    v99 = a3;
    goto LABEL_238;
  }
  LODWORD(v134) = 0;
  v122 = (__int64)v98;
  v99 = a3;
  LODWORD(v140) = 0;
  WfpGetConnectionContext(
    (unsigned int)&v133,
    6,
    v37,
    v141,
    a3,
    a4,
    v144,
    a11,
    v122,
    *(__int64 *)v145,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v134,
    (__int64)&v140,
    (__int64)&v143,
    (__int64)v131);
  v130 = v133;
  if ( v133 )
  {
    v44 = v133 + 328;
    v135 = v133 + 328;
LABEL_238:
    if ( !(unsigned int)IsActionDrop(v128) )
    {
      v42 = WfpTlShimInspectStreamPacket(v24, v37, v99, a4, 0, v155, a15);
      v128 = v42;
    }
    v43 = v130;
LABEL_241:
    if ( !v43 || (*(_DWORD *)(v43 + 32) & 0x10) == 0 )
      goto LABEL_243;
LABEL_33:
    v25 = SpinLock;
    goto LABEL_34;
  }
  v44 = v135;
  v43 = 0LL;
LABEL_243:
  v25 = (PKSPIN_LOCK)v43;
LABEL_34:
  if ( v42 != 1 )
  {
    v49 = 0;
    goto LABEL_55;
  }
  if ( v37 == 2 )
    LOWORD(v29) = 16;
  *(_DWORD *)v145 = v29;
  if ( v43 && v25 && (*(_DWORD *)(v43 + 36) & 0x200000) != 0 && (*((_DWORD *)v25 + 9) & 0x400000) == 0 )
  {
    v100 = FamilyToLayerIdOutboundTransport(v37);
    WfpTagAppIdToNblForRio(v100, v43, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v25 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(v43 + 36), 0xFFDFFFFF);
    v43 = v133;
    v42 = v128;
    v44 = v135;
    v130 = v133;
  }
  Context = 0LL;
  v45 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v147 + 40) + 20LL) == 131 )
  {
    if ( v132 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             v147,
                                             v141,
                                             0,
                                             (_DWORD)v132,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v45 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v81) = 1;
        IppResolveNeighbor(v132, 0LL, v81, 0LL);
      }
      if ( !v45 && *(_DWORD *)(*(_QWORD *)(v147 + 40) + 24LL) == 14 )
        v45 = WfpQueryForSingleProfile();
      v43 = v130;
    }
  }
  else
  {
    v45 = *(_DWORD *)(v147 + 48);
  }
  if ( !v25 || !v25[39] )
    goto LABEL_44;
  v156 = TlShimLookupLayerCache(v25, (unsigned __int16)v29, v45);
  v101 = v156;
  if ( !v156 )
  {
LABEL_253:
    v43 = v130;
    goto LABEL_44;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v29, v44);
  if ( *(_DWORD *)v44 != *(_DWORD *)(v101 + 44) )
  {
    TlShimPurgeLayerCache(v25, v101);
    TlShimReleaseLayerCache(&v156);
    goto LABEL_253;
  }
  if ( (unsigned __int8)TlShimDirectClassify(v25, a3, a4, 0LL, v155, v40, 0, 0, (__int64)&v128) )
  {
    TlShimReleaseLayerCache(&v156);
    v42 = v128;
    v43 = v130;
LABEL_45:
    v49 = v29;
    if ( v42 != 1 )
      goto LABEL_54;
    if ( v44 )
    {
      v50 = *(_DWORD *)v44;
      v51 = *(_DWORD *)(v44 + 48);
      v52 = netBufferList;
      v53 = *(_WORD *)(v44 + 72);
      v54 = (_QWORD *)WfpNblInfoGet(netBufferList);
      if ( v54 && v54 != MmBadPointer && (v116 = v54[3]) != 0 )
      {
        v117 = IPsecGetSAForTLShimEpoch(v52, v116, 1LL);
        v118 = v145[0];
        v119 = v117;
        v123 = v145[0];
        if ( !v117 )
          goto LABEL_297;
        v138 = 0;
        v139 = 0;
        WfpAcquireFastWriteLock(v117 + 984, &v138);
        *(_WORD *)(v119 + 992) = v53;
        *(_DWORD *)(v119 + 996) = v51;
        *(_WORD *)(v119 + 1000) = v118;
        *(_DWORD *)(v119 + 1004) = v50;
        WfpReleaseFastWriteLock(v119 + 984, &v138);
        v123 = v118;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          goto LABEL_297;
        v123 = v118;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v123 = v118, (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0) )
        {
          WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v53, v120, v119, v53, v51, v118, v50);
          v49 = v118;
        }
        else
        {
LABEL_297:
          v49 = v123;
        }
      }
      else
      {
        v49 = v29;
      }
      v43 = v130;
    }
    v23 = a1;
LABEL_51:
    v42 = 0;
    memset(v182, 0, sizeof(v182));
    v162 = 0;
    v163 = 0;
    v166 = 0LL;
    v171 = 0;
    v173 = 0LL;
    v174 = 0LL;
    v175 = 0LL;
    v176 = 0;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v42 = 1;
    }
    else
    {
      v165 = v25;
      v162 = 0;
      v163 = 0;
      v166 = 0LL;
      v171 = 0;
      v173 = 0LL;
      v174 = 0LL;
      v175 = 0LL;
      v176 = 0;
      v167 = v155;
      v161 = 79;
      v172 = v23;
      v164 = *(_QWORD *)(v155 + 48);
      v168 = a2;
      v169 = a3;
      v170 = a4;
      if ( v25 )
      {
        if ( *((_DWORD *)v25 + 6) != 6 || (v77 = v25, (v25[4] & 0x10) != 0) )
          v77 = (PKSPIN_LOCK)v25[63];
        if ( v77 && *((_DWORD *)v77 + 172) == 1 )
          HIDWORD(v174) |= 2u;
      }
      v78 = KfdClassify2(&v161, v182);
      if ( !v78 )
      {
        if ( v182[0] == 4097 )
          v42 = 2 * (v182[7] & 1);
        else
          v42 = 1;
      }
      LogAndAuditWfpV2(&v161, v182, v78);
    }
    v128 = v42;
LABEL_54:
    if ( !v153 )
      goto LABEL_58;
    goto LABEL_55;
  }
  TlShimPurgeLayerCache(v25, v101);
  TlShimReleaseLayerCache(&v156);
  v42 = v128;
  v43 = v130;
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
    v61 = CurrentIrql;
    v129 = 1;
  }
  else
  {
    v61 = v131[0];
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v62 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v154 = v62;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
LABEL_76:
    memset(v62, 0, 0x280uLL);
    LODWORD(v62->Next) |= 0x40u;
    HIDWORD(v62->Next) |= 1u;
    v63 = v133;
    if ( v133 && *(_DWORD *)(v133 + 688) == 1 )
      HIDWORD(v62->Next) |= 0x80000u;
    LODWORD(v62->Next) |= 0x400u;
    *((_DWORD *)&v62[2].Next + 3) = a15;
    LODWORD(v62->Next) |= 0x880u;
    LODWORD(v62[5].Next) = ***(_DWORD ***)(v141 + 8);
    v64 = (_SLIST_ENTRY *)v157[0];
    LODWORD(v62->Next) |= 0x8000u;
    v62[7].Next = v64;
    v65 = (_SLIST_ENTRY *)v157[6];
    if ( v157[6] )
    {
      LODWORD(v62->Next) |= 0x4000000u;
      v62[12].Next = v65;
    }
    v66 = v157[1];
    if ( LODWORD(v157[1]) )
    {
      LODWORD(v62->Next) |= 0x20000u;
      *((_DWORD *)&v62[7].Next + 2) = v66;
    }
    v67 = (_SLIST_ENTRY *)v157[2];
    if ( v157[2] )
    {
      LODWORD(v62->Next) |= 0x10000u;
      v62[8].Next = v67;
      *((_DWORD *)&v62[8].Next + 2) = v157[3];
    }
    v68 = (_SLIST_ENTRY *)v157[4];
    if ( v157[4] )
    {
      LODWORD(v62->Next) |= 0x800000u;
      v62[9].Next = v68;
      *((_DWORD *)&v62[9].Next + 2) = v157[5];
    }
    if ( a2 == 2 )
    {
      if ( a1 != 1 || BYTE4(v143) > 0x12u || (v80 = 418049, !_bittest(&v80, BYTE4(v143))) )
      {
LABEL_91:
        if ( !v63 )
          goto LABEL_96;
        v69 = SpinLock;
        v159 = 0LL;
        if ( !KfdAleAcquireFlowHandleForFlow(v63, SpinLock, &v159) )
        {
          LODWORD(v62->Next) |= 2u;
          v62[2].Next = v159;
          KfdAleReleaseFlowHandleForFlow(v63);
        }
        if ( v69 )
        {
          v79 = *((_BYTE *)v69 + 501);
          if ( v79 == 1 )
          {
            HIDWORD(v62->Next) |= 0x40u;
            v79 = *((_BYTE *)v69 + 501);
          }
          if ( v79 == 2 )
            HIDWORD(v62->Next) |= 0x80u;
        }
        if ( (*(_DWORD *)(v63 + 32) & 0x10) != 0 )
          v70 = 16;
        else
LABEL_96:
          v70 = v152;
        v71 = ProcessOutboundTransportLayerClassify(
                v25,
                v145[0],
                a1,
                a2,
                a3,
                a4,
                v141,
                v144,
                a8,
                (__int64)&v143,
                (__int64)netBufferList,
                a11,
                v45,
                *(_DWORD *)(v147 + 8),
                a10,
                *(_DWORD *)(*(_QWORD *)(v147 + 40) + 20LL),
                *(_DWORD *)(*(_QWORD *)(v147 + 40) + 24LL),
                v70);
        v128 = v71;
        LODWORD(v71) = HIDWORD(KeGetPcr()[1].LockArray);
        v72 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v71);
        KfdReleaseTerminatingFilters(v154[39].Next);
        if ( ListEntry == v72[3] )
        {
          *((_BYTE *)v72 + 32) = 0;
        }
        else
        {
          v107 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v108 = *((_QWORD *)gMetadataLookasideList + 4);
          v109 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
          if ( v107 < *(_DWORD *)gMetadataLookasideList )
            v109 = v107;
          v110 = *(_QWORD *)(v108 + 8 * v109);
          if ( !*(_BYTE *)(v110 + 112) )
            PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v108 + 8 * v109));
          ++*(_DWORD *)(v110 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v110) < *(_WORD *)(v110 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v110, v154);
          }
          else
          {
            ++*(_DWORD *)(v110 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v110 + 56))(v154, v110);
          }
          v111 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v112 = *((_QWORD *)gIncomingValuesLookasideList + 4);
          v113 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
          if ( v111 < *(_DWORD *)gIncomingValuesLookasideList )
            v113 = v111;
          v114 = *(_QWORD *)(v112 + 8 * v113);
          if ( !*(_BYTE *)(v114 + 112) )
            PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v112 + 8 * v113));
          ++*(_DWORD *)(v114 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v114) < *(_WORD *)(v114 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v114, ListEntry);
          }
          else
          {
            ++*(_DWORD *)(v114 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v114 + 56))(ListEntry, v114);
          }
        }
        if ( v129 )
        {
          if ( gWfpPerProContext )
          {
            v115 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( (unsigned int)(*v115 - 4) <= 1 )
              *v115 = 0;
          }
          KeLowerIrql(v61);
        }
        v43 = v133;
        v42 = v128;
        v44 = v135;
        LOWORD(v29) = v145[0];
        v130 = v133;
        v153 = 0;
        goto LABEL_45;
      }
    }
    else if ( a1 != 58 || a2 != 23 || (unsigned __int8)(BYTE4(v143) + 0x80) > 1u )
    {
      goto LABEL_91;
    }
    LODWORD(v62->Next) |= 0x8000000u;
    *((_DWORD *)&v62[12].Next + 2) = v143;
    goto LABEL_91;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v154) )
    {
      v62 = v154;
      goto LABEL_76;
    }
    v102 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v103 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v104 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v102 < *(_DWORD *)gIncomingValuesLookasideList )
      v104 = v102;
    v105 = *(_QWORD *)(v103 + 8 * v104);
    if ( !*(_BYTE *)(v105 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v103 + 8 * v104));
    ++*(_DWORD *)(v105 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v105) < *(_WORD *)(v105 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v105, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v105 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v105 + 56))(ListEntry, v105);
    }
  }
  if ( v129 )
  {
    if ( gWfpPerProContext )
    {
      v106 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v106 - 4) <= 1 )
        *v106 = 0;
    }
    KeLowerIrql(v61);
  }
  v49 = v145[0];
  v42 = 0;
  v43 = v133;
LABEL_55:
  v55 = 41;
  if ( a2 == 2 )
    v55 = 0;
  v42 = IpSecTlPacketsOutProcessing(
          v55,
          v141,
          (unsigned int *)v144,
          a1,
          a3,
          a4,
          (__int64)netBufferList,
          v42,
          (__int64)v25);
  v128 = v42;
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
          WfpAleQueryEndpointHandle(v43, v46, v47, v48);
        if ( FwppNetBufferListAssociateContext(1LL, netBufferList, v49) )
          v42 = 0;
        v128 = v42;
      }
      goto LABEL_63;
    }
    v42 = 0;
    memset(&v180, 0, sizeof(v180));
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock(v25, &v180);
    while ( *((_DWORD *)v25 + 2) )
      ;
    if ( *((_DWORD *)v25 + 6) != 6 || (v25[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
        goto LABEL_311;
      v121 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v121 = (volatile signed __int32 *)v25[54];
    }
    if ( v121 )
    {
      _InterlockedIncrement(v121 + 90);
      if ( !FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v155 + 48), v49) )
      {
        v42 = v128;
LABEL_312:
        KeReleaseInStackQueuedSpinLock(&v180);
        if ( v42 != 1 )
          goto LABEL_63;
        v43 = v133;
        goto LABEL_117;
      }
    }
LABEL_311:
    v128 = 0;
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
  v132 = (volatile signed __int32 *)(SpinLock + 13);
  v56 = *((_BYTE *)SpinLock + 108);
  do
  {
    v58 = *v132 & 3 | (4 * ((unsigned __int32)*v132 >> 2) - 4);
    if ( v56 && v58 < 4 )
      v58 |= 2u;
    v57 = *v132;
  }
  while ( v57 != _InterlockedCompareExchange(v132, v58, v57) );
  if ( v58 < 4 && (v58 & 3) != 1 )
    (*((void (__fastcall **)(_QWORD))v132 + 2))(*((_QWORD *)v132 + 1));
  return v128;
}
