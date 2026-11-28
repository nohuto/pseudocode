/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C000DFE0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpIndicateSendControl @ 0x1C0002664 (WfpIndicateSendControl.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C000DF00 (IpSecTlPacketsOutProcessing.c)
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00C8198 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C00CE6A8 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE724 (TlShimReleaseLayerCache.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     WfpAcquireSpinLock @ 0x1C00DE3BC (WfpAcquireSpinLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0150B68 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C01510C0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0151168 (ProcessAleForTcpFastPath.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C01534FC (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C01535F0 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0153EE4 (WfpTagAppIdToNblForRio.c)
 *     TlShimLookupLayerCache @ 0x1C0154F14 (TlShimLookupLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01556B0 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0157ADC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0157B90 (MarshalOutTransportLayerAuditV2.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C019B710 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C019BA44 (WPP_SF_qdddd_ea_1C019BA44.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0C88 (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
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
  int v23; // esi
  int v24; // ebx
  __int64 v25; // r14
  PKSPIN_LOCK v26; // rdi
  __int64 v27; // r15
  __int64 v28; // r13
  _QWORD *v29; // rax
  unsigned __int16 v30; // r12
  int v31; // ebx
  __int64 v32; // rdi
  char *v33; // rbx
  int v34; // edx
  _DWORD *v35; // rax
  __int64 v36; // rax
  unsigned int v37; // eax
  int v38; // ecx
  int v39; // edx
  int v40; // r15d
  NET_BUFFER_LIST *v41; // r13
  __int64 v42; // r14
  unsigned int v43; // ebx
  unsigned __int16 v44; // r14
  __int64 v45; // rsi
  __int64 v46; // r13
  unsigned int v47; // r14d
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned __int16 v50; // r13
  int v51; // r14d
  int v52; // r15d
  NET_BUFFER_LIST *v53; // rbx
  unsigned __int16 v54; // si
  _QWORD *v55; // rax
  int v56; // ecx
  char v57; // r9
  signed __int32 v58; // edx
  unsigned __int32 v59; // ecx
  char v61; // dl
  __m128i *v62; // r8
  __int16 v63; // r9
  char v64; // r10
  int v65; // eax
  __int64 v66; // r9
  PKSPIN_LOCK v67; // rax
  int v68; // eax
  __int64 CurrentIrql; // rax
  KIRQL v70; // r13
  PSLIST_ENTRY v71; // rbx
  __int64 v72; // rsi
  __int64 v73; // rax
  _SLIST_ENTRY *v74; // rax
  _SLIST_ENTRY *v75; // rax
  int v76; // eax
  _SLIST_ENTRY *v77; // rax
  _SLIST_ENTRY *v78; // rax
  PKSPIN_LOCK v79; // r15
  char v80; // al
  int v81; // eax
  __int64 v82; // rax
  PSLIST_ENTRY *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r8
  int v86; // r10d
  _WORD *v87; // rcx
  int v88; // ecx
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 SAForTLShimEpoch; // rax
  __int64 v92; // r14
  __int64 v93; // rbx
  unsigned __int16 v94; // r12
  int v95; // r15d
  unsigned __int16 v96; // r13
  int v97; // r14d
  PDEVICE_OBJECT v98; // rcx
  __int64 v99; // rdx
  int IsLayerEmpty; // eax
  int v101; // eax
  int v102; // eax
  NET_BUFFER_LIST *v103; // rdi
  int v104; // edx
  unsigned __int16 v105; // di
  unsigned __int16 v106; // ax
  int RealNextHopInterface; // eax
  int v108; // r15d
  int RealNextHopInterfaceInternal; // eax
  __int64 v110; // r15
  unsigned int v111; // r8d
  __int64 v112; // r9
  __int64 v113; // rax
  __int64 v114; // rbx
  _DWORD *v115; // rcx
  unsigned int v116; // r8d
  __int64 v117; // r9
  __int64 v118; // rax
  __int64 v119; // rbx
  unsigned int v120; // r8d
  __int64 v121; // r9
  __int64 v122; // rax
  __int64 v123; // rbx
  _DWORD *v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rax
  __int64 v127; // r13
  __int64 v128; // rdx
  __int64 v129; // r8
  __int64 v130; // r9
  _DWORD **v131; // rax
  volatile signed __int32 *v132; // r9
  __int64 v133; // [rsp+40h] [rbp-110h]
  unsigned int v137; // [rsp+DCh] [rbp-74h] BYREF
  char v138; // [rsp+E0h] [rbp-70h]
  int v139; // [rsp+E4h] [rbp-6Ch]
  __int64 v140; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v141; // [rsp+F0h] [rbp-60h]
  char v142; // [rsp+F8h] [rbp-58h] BYREF
  KIRQL v143[7]; // [rsp+F9h] [rbp-57h] BYREF
  volatile signed __int32 *v144; // [rsp+100h] [rbp-50h]
  __int64 v145; // [rsp+108h] [rbp-48h] BYREF
  __int64 v146; // [rsp+110h] [rbp-40h] BYREF
  __int64 v147; // [rsp+118h] [rbp-38h] BYREF
  __int64 v148; // [rsp+120h] [rbp-30h]
  __int64 v149; // [rsp+128h] [rbp-28h]
  NET_BUFFER_LIST *netBufferList; // [rsp+130h] [rbp-20h]
  PSLIST_ENTRY ListEntry; // [rsp+138h] [rbp-18h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+140h] [rbp-10h] BYREF
  int v153; // [rsp+148h] [rbp-8h] BYREF
  _DWORD v154[2]; // [rsp+14Ch] [rbp-4h] BYREF
  int v155; // [rsp+154h] [rbp+4h] BYREF
  int v156; // [rsp+158h] [rbp+8h]
  int v157; // [rsp+15Ch] [rbp+Ch]
  _BYTE v158[4]; // [rsp+160h] [rbp+10h] BYREF
  _BYTE v159[4]; // [rsp+164h] [rbp+14h] BYREF
  PVOID Context; // [rsp+168h] [rbp+18h] BYREF
  __int64 v161; // [rsp+170h] [rbp+20h]
  PSLIST_ENTRY v162; // [rsp+178h] [rbp+28h] BYREF
  __int64 v163; // [rsp+180h] [rbp+30h]
  int v164; // [rsp+188h] [rbp+38h] BYREF
  __int64 v165; // [rsp+190h] [rbp+40h] BYREF
  _QWORD v166[7]; // [rsp+198h] [rbp+48h] BYREF
  __int64 v167; // [rsp+1D0h] [rbp+80h]
  _SLIST_ENTRY *v168; // [rsp+1D8h] [rbp+88h] BYREF
  HANDLE injectionContext; // [rsp+1E0h] [rbp+90h] BYREF
  __int64 v170; // [rsp+1E8h] [rbp+98h]
  __int64 v171; // [rsp+1F0h] [rbp+A0h]
  __int64 v172; // [rsp+1F8h] [rbp+A8h] BYREF
  _QWORD v173[10]; // [rsp+200h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+130h] BYREF
  __m128i v177; // [rsp+298h] [rbp+148h] BYREF
  _DWORD v178[4]; // [rsp+2A8h] [rbp+158h] BYREF
  __int64 v179; // [rsp+2B8h] [rbp+168h]
  char v180; // [rsp+2C4h] [rbp+174h]

  v23 = 0;
  v24 = a1;
  v25 = a16;
  v26 = 0LL;
  v27 = a17;
  v163 = a5;
  v149 = a6;
  v148 = a7;
  v161 = a9;
  v144 = a12;
  v167 = a14;
  v170 = a19;
  v171 = a21;
  v139 = a1;
  v147 = 0LL;
  netBufferList = a13;
  v140 = a16;
  v146 = a17;
  v138 = 0;
  v157 = 1;
  memset(v166, 0, sizeof(v166));
  v156 = 0;
  v28 = a16;
  v141 = a16;
  v145 = a16;
  if ( !a13 )
    goto LABEL_4;
  v153 = 0;
  v154[0] = 0;
  v29 = (_QWORD *)WfpNblInfoGet(a13);
  if ( v29 )
  {
    if ( v29 != MmBadPointer )
    {
      v90 = v29[3];
      if ( v90 )
      {
        SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v90, 1LL);
        v92 = SAForTLShimEpoch;
        if ( SAForTLShimEpoch )
        {
          v93 = SAForTLShimEpoch + 984;
          WfpAcquireFastReadLock(SAForTLShimEpoch + 984, v158);
          v94 = *(_WORD *)(v92 + 992);
          v95 = *(_DWORD *)(v92 + 996);
          v96 = *(_WORD *)(v92 + 1000);
          v97 = *(_DWORD *)(v92 + 1004);
          WfpReleaseFastReadLock(v93, v158);
          if ( v95 && v97 && (unsigned int)KfdGetLayerCacheEpoch(v94, &v153) )
          {
            if ( v95 != v153 )
            {
              v98 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
              {
                goto LABEL_191;
              }
              v99 = 10LL;
LABEL_190:
              WPP_SF_Dd(*((_QWORD *)v98 + 3), v99, &WPP_34e0f79f8f943c0cb0f3276b6b0245be_Traceguids);
LABEL_191:
              v25 = v140;
              v27 = v146;
              v28 = v141;
              goto LABEL_4;
            }
            if ( (unsigned int)KfdGetLayerCacheEpoch(v96, v154) )
            {
              if ( v97 != v154[0] )
              {
                v98 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
                {
                  goto LABEL_191;
                }
                v99 = 11LL;
                goto LABEL_190;
              }
              v23 = 1;
            }
          }
          v25 = v140;
          v27 = v146;
          v28 = v141;
          v24 = v139;
        }
        else
        {
          v25 = a16;
        }
      }
    }
  }
  if ( v23 )
  {
    v30 = 18;
    goto LABEL_215;
  }
LABEL_4:
  v30 = 18;
  v31 = gIPSecRequireSecurityConnectionCount;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_6;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_6;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
      goto LABEL_6;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_6;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    if ( !IsLayerEmpty
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL)
      || !(unsigned int)KfdIsLayerEmpty(66LL)
      || v31 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_6;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_6;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_6;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_6;
    v101 = KfdIsLayerEmpty(54LL);
    if ( !v101
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL)
      || !(unsigned int)KfdIsLayerEmpty(67LL)
      || v31 )
    {
      goto LABEL_6;
    }
  }
  v24 = v139;
LABEL_215:
  if ( (!v25 || (*(_DWORD *)(v25 + 32) & 0x4000) == 0) && !a23 )
  {
    SpinLock = 0LL;
    if ( v24 == 6 && v25 )
    {
      v102 = *(_DWORD *)(v25 + 32);
      if ( (v102 & 0x10) != 0 || (v102 & 0x200) == 0 )
      {
        v50 = 0;
      }
      else
      {
        v50 = 0;
        v26 = (PKSPIN_LOCK)v25;
      }
    }
    else
    {
      v50 = 0;
    }
    goto LABEL_50;
  }
LABEL_6:
  SpinLock = 0LL;
  if ( v25 )
  {
    v32 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v33 = (char *)endpointHandleTable + v32;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v32 + 64), &LockHandle);
    v34 = 0;
    if ( *((int *)v33 + 18) >= 0 )
    {
      v35 = v33 + 128;
      do
      {
        while ( *v35 )
          ;
        ++v34;
        v35 += 16;
      }
      while ( v34 <= *((_DWORD *)v33 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v25 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v32 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v32 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v25 + 536) = *(_QWORD *)(v25 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v32 + 384, v25 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v32 + 384));
      v141 = v25 + 104;
      WfpAleIncrementWaitRefEx(v25 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v28 = v145;
    v36 = *(_QWORD *)(v25 + 544);
    v141 = v145;
  }
  else
  {
    v36 = 0LL;
  }
  v166[0] = v36;
  if ( !v27 )
  {
    v65 = a18;
    goto LABEL_91;
  }
  v37 = *(_DWORD *)(v27 + 8);
  LODWORD(v166[1]) = v37;
  if ( v37 )
  {
    if ( a2 == 23 )
    {
      v61 = *(_BYTE *)v148;
      if ( *(_BYTE *)v148 == 0xFF )
      {
        v39 = *(_BYTE *)(v148 + 1) & 0xF;
      }
      else
      {
        v62 = (__m128i *)v148;
        if ( (v148 & 1) != 0 )
        {
          v62 = &v177;
          v177 = *(__m128i *)v148;
          v61 = _mm_cvtsi128_si32(v177);
        }
        if ( (v61 != -2 || (v62->m128i_i8[1] & 0xC0) != 0x80)
          && ((v63 = HIBYTE(v62->m128i_i16[0]), v64 = v63, v62->m128i_i16[0])
           || (v64 = v63, v62->m128i_i16[1])
           || v62->m128i_i16[2]
           || v62->m128i_i16[3]
           || v62->m128i_i16[4]
           || v62->m128i_i16[5]
           || v62->m128i_i16[6]
           || v62->m128i_i16[7] != 256) )
        {
          if ( v61 != -2 || (v39 = 5, (v64 & 0xC0) != 0xC0) )
            v39 = 14;
        }
        else
        {
          v39 = 2;
        }
      }
      if ( !*(_WORD *)v148
        && !*(_WORD *)(v148 + 2)
        && !*(_WORD *)(v148 + 4)
        && !*(_WORD *)(v148 + 6)
        && !*(_WORD *)(v148 + 8)
        && !*(_WORD *)(v148 + 10)
        && !*(_WORD *)(v148 + 12)
        && *(_WORD *)(v148 + 14) == 256 )
      {
        goto LABEL_24;
      }
LABEL_23:
      if ( v39 != 14 )
      {
LABEL_25:
        if ( v37 >> 28 != v39 )
          goto LABEL_26;
        v65 = v37 & 0xFFFFFFF;
LABEL_91:
        LODWORD(v166[1]) = v65;
        goto LABEL_26;
      }
LABEL_24:
      v37 = 0;
      LODWORD(v166[1]) = 0;
      goto LABEL_25;
    }
    v38 = *(_DWORD *)v148;
    v154[1] = v38;
    if ( v38 == -1 )
    {
      v39 = 2;
    }
    else if ( (v38 & 0xF0) == 0xE0 )
    {
      if ( (v38 & 0xFFFFFF) == 0xE0 )
      {
        v39 = 2;
      }
      else if ( (unsigned __int16)v38 == 65519 )
      {
        v39 = 4;
      }
      else
      {
        v39 = 5;
        if ( (_BYTE)v38 != 0xEF )
LABEL_21:
          v39 = 14;
      }
    }
    else
    {
      if ( (_BYTE)v38 != 127 && (_WORD)v38 != 0xFEA9 )
        goto LABEL_21;
      v39 = 2;
    }
    if ( (_BYTE)v38 == 127 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_26:
  v166[2] = v170;
  LODWORD(v166[3]) = a20;
  v166[4] = v171;
  LODWORD(v166[5]) = a22;
  v140 = 0LL;
  if ( v139 != 6 || v25 && (*(_DWORD *)(v25 + 32) & 0x10) != 0 )
  {
    v40 = a15;
    v41 = netBufferList;
    v42 = v161;
    v155 = 0;
    v43 = ProcessALEForTransportPacket(
            (unsigned int)&v145,
            v139,
            a2,
            a3,
            a4,
            (__int64)&v147,
            (__int64)&v155,
            v149,
            v148,
            0LL,
            v161,
            (__int64)v144,
            (__int64)netBufferList,
            v167,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)v166,
            0,
            (__int64)&SpinLock,
            (__int64)&v140);
    if ( v43 == 1 && (v139 == 58 || v139 == 1) )
    {
      v66 = v42;
      v44 = a2;
      v43 = WfpIndicateSendControl(
              a2,
              v155,
              v149,
              v66,
              (unsigned int *)v148,
              a11,
              BYTE4(v147),
              BYTE5(v147),
              a15,
              *(_DWORD *)(*(_QWORD *)(v149 + 8) + 8LL),
              a10,
              (__int64)v144,
              (__int64)v41,
              (__int64)v166);
    }
    else
    {
      v44 = a2;
    }
    v28 = v145;
    v45 = v140;
    v141 = v145;
    v137 = v43;
    if ( v139 != 6 )
      goto LABEL_32;
    goto LABEL_241;
  }
  v103 = netBufferList;
  v104 = 41;
  v40 = a15;
  if ( a2 == 2 )
    v104 = 0;
  v137 = ProcessAleForTcpFastPath(
           v25,
           v104,
           a2,
           v149,
           v148,
           a3,
           a4,
           1,
           0,
           0,
           a15,
           v161,
           a10,
           (__int64)v144,
           (__int64)netBufferList,
           (__int64)v166,
           0,
           a11,
           (__int64)&v140);
  v43 = v137;
  if ( v25 )
  {
    v45 = v140;
    v105 = a2;
    goto LABEL_238;
  }
  v133 = (__int64)v103;
  v105 = a2;
  LODWORD(v146) = 0;
  v164 = 0;
  WfpGetConnectionContext(
    (unsigned int)&v145,
    6,
    a2,
    v149,
    a3,
    a4,
    v148,
    a11,
    v133,
    v167,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v146,
    (__int64)&v164,
    (__int64)&v147,
    (__int64)v143);
  v28 = v145;
  v141 = v145;
  if ( v145 )
  {
    v45 = v145 + 328;
    v140 = v145 + 328;
LABEL_238:
    if ( !(unsigned int)IsActionDrop(v137) )
    {
      v43 = WfpTlShimInspectStreamPacket(v25, v105, a3, a4, 0, v163, a15);
      v137 = v43;
    }
    v44 = a2;
LABEL_241:
    if ( !v28 || (*(_DWORD *)(v28 + 32) & 0x10) == 0 )
      goto LABEL_243;
LABEL_32:
    v26 = SpinLock;
    goto LABEL_33;
  }
  v45 = v140;
  v44 = a2;
LABEL_243:
  v26 = (PKSPIN_LOCK)v28;
LABEL_33:
  if ( v43 != 1 )
  {
    v50 = 0;
    goto LABEL_54;
  }
  if ( v44 == 2 )
    v30 = 16;
  if ( v28 && v26 && (*(_DWORD *)(v28 + 36) & 0x200000) != 0 && (*((_DWORD *)v26 + 9) & 0x400000) == 0 )
  {
    v106 = FamilyToLayerIdOutboundTransport(v44);
    WfpTagAppIdToNblForRio(v106, v28, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v26 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(v28 + 36), 0xFFDFFFFF);
    v43 = v137;
    v45 = v140;
    v141 = v145;
  }
  v46 = v161;
  Context = 0LL;
  v47 = 0;
  v48 = *(_QWORD *)(v161 + 40);
  if ( *(_DWORD *)(v48 + 20) != 131 )
  {
    v47 = *(_DWORD *)(v161 + 48);
    goto LABEL_41;
  }
  if ( v144 )
  {
    v84 = v149;
    if ( v149 )
      v85 = *(unsigned int *)(*(_QWORD *)(v149 + 8) + 8LL);
    else
      v85 = 0LL;
    v86 = *(_DWORD *)(v48 + 24);
    v87 = **(_WORD ***)(v149 + 16);
    if ( (unsigned int)(v86 - 13) <= 1 )
    {
      if ( v86 != 11 )
        goto LABEL_249;
    }
    else if ( v86 != 11 )
    {
LABEL_167:
      if ( *(_DWORD *)(*(_QWORD *)(v46 + 40) + 24LL) == 14 )
        v47 = WfpQueryForSingleProfile(v87, v84, v85);
      goto LABEL_41;
    }
    if ( *v87 == in6addr_6to4prefix.u.Word[0] )
    {
LABEL_251:
      RealNextHopInterface = WfpQueryRealNextHopInterface(v86, (_DWORD)v87, v85, (unsigned int)&Context, (__int64)&v142);
      if ( RealNextHopInterface == -1073741275 )
      {
        v108 = -1073741790;
        goto LABEL_258;
      }
      if ( !RealNextHopInterface )
      {
        if ( !v142 )
        {
          RealNextHopInterfaceInternal = 0;
          goto LABEL_257;
        }
        IppDereferenceInterface(Context);
      }
LABEL_256:
      v172 = 0LL;
      RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                       (_DWORD)v144,
                                       0,
                                       (unsigned int)&Context,
                                       (unsigned int)&v172,
                                       KeGetCurrentIrql() < 2u);
LABEL_257:
      v108 = RealNextHopInterfaceInternal;
LABEL_258:
      v87 = Context;
      if ( Context )
      {
        v47 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v108 == -1073741802 || v108 == -1073741267 )
      {
        LOBYTE(v85) = 1;
        IppResolveNeighbor(v144, 0LL, v85, 0LL);
      }
      v40 = a15;
      if ( v47 )
        goto LABEL_41;
      goto LABEL_167;
    }
LABEL_249:
    if ( v86 != 13 || !(unsigned __int8)IN6_IS_ADDR_ISATAP(v87, v149, v85) )
      goto LABEL_256;
    goto LABEL_251;
  }
LABEL_41:
  if ( v26 && v26[39] )
  {
    v165 = TlShimLookupLayerCache(v26, v30, v47);
    v110 = v165;
    if ( v165 )
    {
      KfdGetLayerCacheEpoch(v30, v45);
      if ( *(_DWORD *)v45 == *(_DWORD *)(v110 + 44) )
      {
        if ( (unsigned __int8)TlShimDirectClassify(v26, a3, a4, 0LL, v163, a15, 0, 0, (__int64)&v137) )
        {
          TlShimReleaseLayerCache(&v165);
          v43 = v137;
          goto LABEL_46;
        }
        TlShimPurgeLayerCache(v26, v110);
        TlShimReleaseLayerCache(&v165);
        v43 = v137;
      }
      else
      {
        TlShimPurgeLayerCache(v26, v110);
        TlShimReleaseLayerCache(&v165);
      }
    }
    v40 = a15;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v30) || v45 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v30, v45) )
  {
LABEL_46:
    v50 = v30;
    if ( v43 != 1 )
      goto LABEL_53;
    if ( v45 )
    {
      v51 = *(_DWORD *)v45;
      v52 = *(_DWORD *)(v45 + 48);
      v53 = netBufferList;
      v54 = *(_WORD *)(v45 + 72);
      v55 = (_QWORD *)WfpNblInfoGet(netBufferList);
      if ( v55 && v55 != MmBadPointer )
      {
        v125 = v55[3];
        v50 = v30;
        if ( !v125 )
          goto LABEL_50;
        v126 = IPsecGetSAForTLShimEpoch(v53, v125, 1LL);
        v127 = v126;
        if ( v126 )
        {
          WfpAcquireFastWriteLock(v126 + 984, v159);
          *(_WORD *)(v127 + 992) = v54;
          *(_DWORD *)(v127 + 996) = v52;
          *(_WORD *)(v127 + 1000) = v30;
          *(_DWORD *)(v127 + 1004) = v51;
          WfpReleaseFastWriteLock(v127 + 984, v159);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
          {
            WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v54, v89, v127, v54, v52, v30, v51);
          }
        }
      }
      v50 = v30;
    }
LABEL_50:
    v43 = 0;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v43 = 1;
LABEL_52:
      v137 = v43;
LABEL_53:
      if ( !v157 )
        goto LABEL_57;
      goto LABEL_54;
    }
    memset(v173, 0, sizeof(v173));
    v173[4] = v163;
    v173[2] = v26;
    LOWORD(v173[0]) = 79;
    v173[1] = *(_QWORD *)(v163 + 48);
    LOWORD(v173[5]) = a2;
    WORD1(v173[5]) = a3;
    WORD2(v173[5]) = a4;
    LODWORD(v173[6]) = v139;
    if ( v26 )
    {
      if ( *((_DWORD *)v26 + 6) != 6 || (v67 = v26, (v26[4] & 0x10) != 0) )
        v67 = (PKSPIN_LOCK)v26[63];
      if ( v67 && *((_DWORD *)v67 + 172) == 1 )
        LODWORD(v173[8]) |= 2u;
    }
    v68 = KfdClassify2(v173, v178);
    if ( v68 )
    {
      if ( v68 < 0 )
        goto LABEL_321;
    }
    else
    {
      if ( v178[0] == 4097 )
      {
        v43 = 2 * (v180 & 1);
        goto LABEL_321;
      }
      v43 = 1;
    }
    if ( v178[0] != 4097 )
      goto LABEL_52;
LABEL_321:
    WfpAcquireSpinLock(&gWfpAudit, &v174);
    memset(&dword_1C0203FC8, 0, 0x308uLL);
    dword_1C0203FC8 = 1;
    qword_1C02040E0 = v179 & 0xFFFFFFFFFFFFLL;
    qword_1C02040D0 = LOWORD(v173[0]);
    word_1C0204120 = 16;
    dword_1C02040E8 = 5152;
    byte_1C0204288 = 1;
    if ( LOWORD(v173[0]) == 78 )
    {
      MarshalInTransportLayerAuditV2(v173, &dword_1C0203FC8);
    }
    else if ( LOWORD(v173[0]) == 79 )
    {
      MarshalOutTransportLayerAuditV2(v173, &dword_1C0203FC8);
    }
    KfdAuditEvent(&dword_1C0203FC8);
    KfdDiagnoseEvent(&dword_1C0203FC8, v128, v129, v130);
    if ( gWfpPerProContext )
    {
      v131 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v131 == 4 )
        **v131 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v174);
    goto LABEL_52;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v70 = CurrentIrql;
    v138 = 1;
  }
  else
  {
    v70 = v143[0];
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v71 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v162 = v71;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_118;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v162) )
    {
      v71 = v162;
LABEL_118:
      memset(v71, 0, 0x250uLL);
      LODWORD(v71->Next) |= 0x40u;
      HIDWORD(v71->Next) |= 1u;
      v72 = v145;
      if ( v145 && *(_DWORD *)(v145 + 688) == 1 )
        HIDWORD(v71->Next) |= 0x80000u;
      LODWORD(v71->Next) |= 0x400u;
      v73 = v149;
      *((_DWORD *)&v71[2].Next + 3) = v40;
      LODWORD(v71->Next) |= 0x880u;
      LODWORD(v71[5].Next) = ***(_DWORD ***)(v73 + 8);
      v74 = (_SLIST_ENTRY *)v166[0];
      LODWORD(v71->Next) |= 0x8000u;
      v71[7].Next = v74;
      v75 = (_SLIST_ENTRY *)v166[6];
      if ( v166[6] )
      {
        LODWORD(v71->Next) |= 0x4000000u;
        v71[12].Next = v75;
      }
      v76 = v166[1];
      if ( LODWORD(v166[1]) )
      {
        LODWORD(v71->Next) |= 0x20000u;
        *((_DWORD *)&v71[7].Next + 2) = v76;
      }
      v77 = (_SLIST_ENTRY *)v166[2];
      if ( v166[2] )
      {
        LODWORD(v71->Next) |= 0x10000u;
        v71[8].Next = v77;
        *((_DWORD *)&v71[8].Next + 2) = v166[3];
      }
      v78 = (_SLIST_ENTRY *)v166[4];
      if ( v166[4] )
      {
        LODWORD(v71->Next) |= 0x800000u;
        v71[9].Next = v78;
        *((_DWORD *)&v71[9].Next + 2) = v166[5];
      }
      if ( a2 == 2 )
      {
        if ( v139 == 1 && BYTE4(v147) <= 0x12u )
        {
          v88 = 418049;
          if ( _bittest(&v88, BYTE4(v147)) )
          {
            LODWORD(v71->Next) |= 0x8000000u;
            *((_DWORD *)&v71[12].Next + 2) = v147;
          }
        }
      }
      else if ( v139 == 58 && a2 == 23 && (unsigned __int8)(BYTE4(v147) + 0x80) <= 1u )
      {
        LODWORD(v71->Next) |= 0x8000000u;
        *((_DWORD *)&v71[12].Next + 2) = v147;
      }
      if ( !v72 )
        goto LABEL_140;
      v79 = SpinLock;
      v168 = 0LL;
      if ( !KfdAleAcquireFlowHandleForFlow(v72, SpinLock, &v168) )
      {
        LODWORD(v71->Next) |= 2u;
        v71[2].Next = v168;
        KfdAleReleaseFlowHandleForFlow(v72);
      }
      if ( v79 )
      {
        v80 = *((_BYTE *)v79 + 501);
        if ( v80 == 1 )
        {
          HIDWORD(v71->Next) |= 0x40u;
          v80 = *((_BYTE *)v79 + 501);
        }
        if ( v80 == 2 )
          HIDWORD(v71->Next) |= 0x80u;
      }
      if ( (*(_DWORD *)(v72 + 32) & 0x10) != 0 )
        v81 = 16;
      else
LABEL_140:
        v81 = v156;
      v82 = ProcessOutboundTransportLayerClassify(
              v26,
              v30,
              v139,
              a2,
              a3,
              a4,
              v149,
              v148,
              a8,
              (__int64)&v147,
              (__int64)netBufferList,
              a11,
              v47,
              *(_DWORD *)(v161 + 8),
              a10,
              *(_DWORD *)(*(_QWORD *)(v161 + 40) + 20LL),
              *(_DWORD *)(*(_QWORD *)(v161 + 40) + 24LL),
              v81);
      v137 = v82;
      LODWORD(v82) = HIDWORD(KeGetPcr()[1].LockArray);
      v49 = 9 * v82;
      v83 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v82);
      if ( ListEntry == v83[3] )
      {
        *((_BYTE *)v83 + 32) = 0;
      }
      else
      {
        v116 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v117 = *((_QWORD *)gMetadataLookasideList + 4);
        v118 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        if ( v116 < *(_DWORD *)gMetadataLookasideList )
          v118 = v116;
        v119 = *(_QWORD *)(v117 + 8 * v118);
        if ( !*(_BYTE *)(v119 + 112) )
          PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v117 + 8 * v118));
        ++*(_DWORD *)(v119 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v119) < *(_WORD *)(v119 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v119, v162);
        }
        else
        {
          ++*(_DWORD *)(v119 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v119 + 56))(v162, v119);
        }
        v120 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v121 = *((_QWORD *)gIncomingValuesLookasideList + 4);
        v122 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        if ( v120 < *(_DWORD *)gIncomingValuesLookasideList )
          v122 = v120;
        v123 = *(_QWORD *)(v121 + 8 * v122);
        if ( !*(_BYTE *)(v123 + 112) )
          PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v121 + 8 * v122));
        ++*(_DWORD *)(v123 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v123) < *(_WORD *)(v123 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v123, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v123 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v123 + 56))(ListEntry, v123);
        }
      }
      if ( v138 )
      {
        if ( gWfpPerProContext )
        {
          v124 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( (unsigned int)(*v124 - 4) <= 1 )
            *v124 = 0;
        }
        KeLowerIrql(v70);
      }
      v43 = v137;
      v45 = v140;
      v157 = 0;
      v141 = v145;
      goto LABEL_46;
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
  if ( v138 )
  {
    if ( gWfpPerProContext )
    {
      v115 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v115 - 4) <= 1 )
        *v115 = 0;
    }
    KeLowerIrql(v70);
  }
  v50 = v30;
  v43 = 0;
  v141 = v145;
LABEL_54:
  v56 = 41;
  if ( a2 == 2 )
    v56 = 0;
  v43 = IpSecTlPacketsOutProcessing(
          v56,
          v149,
          (unsigned int *)v148,
          v139,
          a3,
          a4,
          (__int64)netBufferList,
          v43,
          (__int64)v26);
  v137 = v43;
LABEL_57:
  if ( !v26 )
    goto LABEL_63;
  if ( (v26[4] & 0x200000) == 0 && v43 == 1 )
  {
    if ( !a11 )
    {
      if ( (unsigned __int8)(a8 - 3) > 1u )
        goto LABEL_62;
      goto LABEL_95;
    }
    if ( (*((_DWORD *)v26 + 9) & 0x2000) == 0 )
    {
LABEL_95:
      if ( (v26[4] & 0x2000000) != 0 && ((*((_DWORD *)v26 + 9) & 0x2000) == 0 || *((_DWORD *)v26 + 6) == 17) )
      {
        if ( v141 && !*(_QWORD *)(v141 + 544) )
          WfpAleQueryEndpointHandle(v141, v49);
        if ( FwppNetBufferListAssociateContext(1LL, netBufferList, v50) )
          v43 = 0;
        v137 = v43;
      }
      goto LABEL_62;
    }
    v43 = 0;
    injectionContext = 0LL;
    KeAcquireInStackQueuedSpinLock(v26, &v175);
    while ( *((_DWORD *)v26 + 2) )
      ;
    if ( *((_DWORD *)v26 + 6) != 6 || (v26[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
        goto LABEL_339;
      v132 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v132 = (volatile signed __int32 *)v26[54];
    }
    if ( v132 )
    {
      _InterlockedIncrement(v132 + 90);
      if ( !FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v163 + 48), v50) )
      {
        v43 = v137;
LABEL_340:
        KeReleaseInStackQueuedSpinLock(&v175);
        if ( v43 != 1 )
          goto LABEL_62;
        v141 = v145;
        goto LABEL_95;
      }
    }
LABEL_339:
    v137 = 0;
    goto LABEL_340;
  }
LABEL_62:
  if ( (v26[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v26);
    return v43;
  }
LABEL_63:
  if ( !SpinLock )
    return v43;
  v144 = (volatile signed __int32 *)(SpinLock + 13);
  v57 = *((_BYTE *)SpinLock + 108);
  do
  {
    v59 = *v144 & 3 | (4 * ((unsigned __int32)*v144 >> 2) - 4);
    if ( v57 && v59 < 4 )
      v59 |= 2u;
    v58 = *v144;
  }
  while ( v58 != _InterlockedCompareExchange(v144, v59, v58) );
  if ( v59 < 4 && (v59 & 3) != 1 )
    (*((void (__fastcall **)(_QWORD))v144 + 2))(*((_QWORD *)v144 + 1));
  return v137;
}
