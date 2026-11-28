/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C003EF80
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0041970 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0007788 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0008F68 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 *     ProcessALEForTransportPacket @ 0x1C0022440 (ProcessALEForTransportPacket.c)
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C003F9C0 (IpSecTlPacketsOutProcessing.c)
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     WfpIndicateSendControl @ 0x1C0085E20 (WfpIndicateSendControl.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     WfpRestructureHashtable @ 0x1C009A16C (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009A1BC (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0120AD0 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C012190C (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C01219B8 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122BC0 (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0125360 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C0125450 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0125BE4 (WfpTagAppIdToNblForRio.c)
 *     TlShimDirectClassify @ 0x1C0127094 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C01276F8 (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C0127D14 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C0127D9C (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0128CE0 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C0129BEC (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012BE5C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012BF10 (MarshalOutTransportLayerAuditV2.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0182BFC (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0182F30 (WPP_SF_qdddd_ea_1C0182F30.c)
 *     WfpQueryForSingleProfile @ 0x1C01C128C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C133C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
        volatile signed __int32 *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        __int64 a14,
        int a15,
        KSPIN_LOCK *a16,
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
  KSPIN_LOCK *v29; // rsi
  __int64 v30; // rbx
  char *v31; // rdi
  int v32; // edx
  _DWORD *v33; // rcx
  KSPIN_LOCK *v34; // r15
  KSPIN_LOCK v35; // rax
  unsigned __int16 v36; // r14
  __int64 v37; // r12
  unsigned int v38; // eax
  char v39; // r8
  __m128i *v40; // rdx
  int v41; // edx
  bool v42; // zf
  __int64 v43; // rsi
  int v44; // r13d
  unsigned int v45; // ebx
  int v46; // eax
  KSPIN_LOCK *v47; // r12
  __int64 v48; // rdx
  unsigned __int16 v49; // r14
  unsigned int v50; // r15d
  NET_BUFFER_LIST *v51; // rsi
  unsigned __int16 v52; // r13
  int v53; // r14d
  int v54; // r15d
  int v55; // r12d
  _QWORD *v56; // rax
  __int64 v57; // rdx
  int v58; // r14d
  bool v59; // cf
  NET_BUFFER_LIST *v60; // r14
  unsigned __int16 v61; // si
  char v62; // r9
  signed __int32 v63; // edx
  unsigned __int32 v64; // ecx
  int v66; // edx
  int *v67; // r8
  PKSPIN_LOCK v68; // rax
  int v69; // eax
  __int64 SAForTLShimEpoch; // rsi
  unsigned __int16 v71; // r12
  unsigned int v72; // r15d
  PNDIS_RW_LOCK_EX *v73; // rcx
  unsigned __int16 v74; // r13
  unsigned int v75; // esi
  int IsLayerEmpty; // eax
  int v77; // eax
  __int8 v78; // cl
  unsigned __int16 v79; // ax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v81; // rcx
  int v82; // esi
  KSPIN_LOCK *v83; // rsi
  int v84; // eax
  _DWORD *v85; // rbx
  KSPIN_LOCK *v86; // rsi
  __int64 v87; // rax
  int v88; // ecx
  PKSPIN_LOCK v89; // rax
  int v90; // eax
  __int64 v91; // rsi
  __int64 v92; // rdx
  __int64 v93; // r8
  _DWORD **v94; // rax
  volatile signed __int32 *v95; // r9
  int v96; // [rsp+78h] [rbp-D8h]
  unsigned __int16 v98; // [rsp+D2h] [rbp-7Eh]
  unsigned int v101; // [rsp+DCh] [rbp-74h] BYREF
  unsigned __int16 v102; // [rsp+E0h] [rbp-70h]
  char v103; // [rsp+E2h] [rbp-6Eh] BYREF
  KIRQL v104; // [rsp+E3h] [rbp-6Dh] BYREF
  char v105[4]; // [rsp+E4h] [rbp-6Ch] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+E8h] [rbp-68h]
  volatile signed __int32 *v107; // [rsp+F0h] [rbp-60h]
  KSPIN_LOCK *v108; // [rsp+F8h] [rbp-58h]
  struct _LOCK_STATE_EX v109; // [rsp+100h] [rbp-50h] BYREF
  struct _LOCK_STATE_EX v110; // [rsp+104h] [rbp-4Ch] BYREF
  KSPIN_LOCK *v111; // [rsp+108h] [rbp-48h] BYREF
  KSPIN_LOCK *v112; // [rsp+110h] [rbp-40h] BYREF
  __int64 v113; // [rsp+118h] [rbp-38h] BYREF
  __int64 v114; // [rsp+120h] [rbp-30h]
  PKSPIN_LOCK SpinLock; // [rsp+128h] [rbp-28h] BYREF
  int v116; // [rsp+130h] [rbp-20h] BYREF
  __int64 v117; // [rsp+138h] [rbp-18h]
  KSPIN_LOCK *v118; // [rsp+140h] [rbp-10h] BYREF
  int v119; // [rsp+148h] [rbp-8h] BYREF
  int v120; // [rsp+14Ch] [rbp-4h] BYREF
  int v121; // [rsp+150h] [rbp+0h] BYREF
  int v122; // [rsp+154h] [rbp+4h] BYREF
  int v123; // [rsp+158h] [rbp+8h]
  int v124; // [rsp+15Ch] [rbp+Ch]
  __int64 v125; // [rsp+160h] [rbp+10h]
  __int64 v126; // [rsp+168h] [rbp+18h]
  __int128 v127; // [rsp+170h] [rbp+20h] BYREF
  __int128 v128; // [rsp+180h] [rbp+30h]
  __int128 v129; // [rsp+190h] [rbp+40h]
  __int64 v130; // [rsp+1A0h] [rbp+50h]
  int v131; // [rsp+1A8h] [rbp+58h] BYREF
  int v132; // [rsp+1ACh] [rbp+5Ch] BYREF
  void *v133; // [rsp+1B0h] [rbp+60h] BYREF
  _SLIST_ENTRY *v134; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v135; // [rsp+1C0h] [rbp+70h]
  PVOID Context; // [rsp+1C8h] [rbp+78h] BYREF
  __int64 v137; // [rsp+1D0h] [rbp+80h] BYREF
  HANDLE injectionContext; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v139; // [rsp+1E0h] [rbp+90h]
  __int64 v140; // [rsp+1E8h] [rbp+98h]
  __int64 v141; // [rsp+1F0h] [rbp+A0h]
  _QWORD v142[10]; // [rsp+200h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+280h] [rbp+130h] BYREF
  __int128 v146; // [rsp+298h] [rbp+148h] BYREF
  __int128 v147; // [rsp+2A8h] [rbp+158h]
  __int64 v148; // [rsp+2B8h] [rbp+168h]
  __m128i v149; // [rsp+2C0h] [rbp+170h] BYREF

  v126 = a5;
  v23 = a2;
  v24 = 0LL;
  v114 = a6;
  v117 = a7;
  v25 = 0;
  v107 = a9;
  v125 = a12;
  v135 = a14;
  v139 = a17;
  v140 = a19;
  v141 = a21;
  v130 = 0LL;
  v102 = a3;
  netBufferList = a13;
  v118 = a16;
  v134 = 0LL;
  v133 = 0LL;
  v104 = 0;
  v103 = 0;
  v113 = 0LL;
  v98 = 0;
  v124 = 1;
  v123 = 0;
  v108 = a16;
  v111 = a16;
  v127 = 0LL;
  v128 = 0LL;
  v129 = 0LL;
  if ( a13 )
  {
    v119 = 0;
    v120 = 0;
    v26 = (_QWORD *)WfpNblInfoGet(a13);
    if ( !v26 || v26 == MmBadPointer )
      v27 = 0LL;
    else
      v27 = v26[3];
    if ( v27 )
    {
      SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v27, 1LL);
      if ( SAForTLShimEpoch )
      {
        *(_WORD *)&v109.OldIrql = 0;
        v109.Flags = 0;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v109);
        v71 = *(_WORD *)(SAForTLShimEpoch + 992);
        v72 = *(_DWORD *)(SAForTLShimEpoch + 996);
        v73 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
        v74 = *(_WORD *)(SAForTLShimEpoch + 1000);
        v75 = *(_DWORD *)(SAForTLShimEpoch + 1004);
        WfpReleaseFastWriteLock(v73, &v109);
        if ( v72 && v75 && (unsigned int)KfdGetLayerCacheEpoch(v71, &v119) )
        {
          if ( v72 != v119 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_da3a1b77fda738d89e9283866d013282_Traceguids,
                v72,
                v119);
            }
LABEL_149:
            v23 = a2;
            goto LABEL_6;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(v74, &v120) )
          {
            if ( v75 != v120 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  11LL,
                  &WPP_da3a1b77fda738d89e9283866d013282_Traceguids,
                  v75,
                  v120);
              }
              goto LABEL_149;
            }
            v25 = 1;
          }
        }
        v23 = a2;
      }
    }
    if ( v25 )
      goto LABEL_175;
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
  else if ( (unsigned int)KfdIsLayerEmpty(18LL)
         && (unsigned int)KfdIsLayerEmpty(79LL)
         && (unsigned int)KfdIsLayerEmpty(50LL)
         && (unsigned int)KfdIsLayerEmpty(46LL)
         && (unsigned int)KfdIsLayerEmpty(54LL)
         && (unsigned int)KfdIsLayerEmpty(26LL)
         && (unsigned int)KfdIsLayerEmpty(71LL)
         && (unsigned int)KfdIsLayerEmpty(34LL)
         && (unsigned int)KfdIsLayerEmpty(67LL)
         && !v28 )
  {
    v25 = 1;
  }
  if ( !v25 )
  {
    v29 = v118;
    goto LABEL_12;
  }
LABEL_175:
  v29 = v118;
  if ( (!v118 || (v118[4] & 0x4000) == 0) && !a23 )
  {
    v58 = a1;
    SpinLock = 0LL;
    if ( a1 == 6 )
    {
      if ( v118 )
      {
        v77 = *((_DWORD *)v118 + 8);
        if ( (v77 & 0x10) == 0 && (v77 & 0x200) != 0 )
          v24 = v118;
      }
    }
    goto LABEL_76;
  }
LABEL_12:
  SpinLock = 0LL;
  if ( v29 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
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
            (volatile signed __int64 *)v29 + 68,
            *(_QWORD *)((char *)endpointHandleTable + v30 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v30 + 424) += *(unsigned int *)endpointHandleTable;
      v29[67] = v29[68];
      WfpHashtableInsert((char *)endpointHandleTable + v30 + 384, v29 + 65);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v30 + 384));
      v108 = v29 + 13;
      WfpAleIncrementWaitRefEx(v29 + 13, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v34 = v111;
    v35 = v29[68];
    v108 = v111;
  }
  else
  {
    v35 = 0LL;
    v34 = 0LL;
  }
  v36 = a2;
  v37 = v117;
  *(_QWORD *)&v127 = v35;
  if ( !v139 )
  {
    DWORD2(v127) = a18;
    goto LABEL_48;
  }
  v38 = *(_DWORD *)(v139 + 8);
  DWORD2(v127) = v38;
  if ( v38 )
  {
    if ( a2 == 23 )
    {
      v39 = *(_BYTE *)v117;
      if ( *(_BYTE *)v117 == 0xFF )
      {
        v41 = *(_BYTE *)(v117 + 1) & 0xF;
      }
      else
      {
        v40 = (__m128i *)v117;
        v149 = 0LL;
        if ( (v117 & 1) != 0 )
        {
          v40 = &v149;
          v149 = *(__m128i *)v117;
          v39 = _mm_cvtsi128_si32(v149);
        }
        if ( (v39 != -2 || (v40->m128i_i8[1] & 0xC0) != 0x80)
          && (v40->m128i_i16[0]
           || v40->m128i_i16[1]
           || v40->m128i_i16[2]
           || v40->m128i_i16[3]
           || v40->m128i_i16[4]
           || v40->m128i_i16[5]
           || v40->m128i_i16[6]
           || v40->m128i_i16[7] != 256) )
        {
          if ( v39 != -2 || (v78 = v40->m128i_i8[1], v41 = 5, (v78 & 0xC0) != 0xC0) )
            v41 = 14;
        }
        else
        {
          v41 = 2;
        }
      }
      if ( *(_WORD *)v117
        || *(_WORD *)(v117 + 2)
        || *(_WORD *)(v117 + 4)
        || *(_WORD *)(v117 + 6)
        || *(_WORD *)(v117 + 8)
        || *(_WORD *)(v117 + 10)
        || *(_WORD *)(v117 + 12) )
      {
LABEL_102:
        if ( v41 != 14 )
        {
LABEL_46:
          if ( v38 >> 28 == v41 )
            DWORD2(v127) = v38 & 0xFFFFFFF;
          goto LABEL_48;
        }
LABEL_45:
        v38 = 0;
        DWORD2(v127) = 0;
        goto LABEL_46;
      }
      v42 = *(_WORD *)(v117 + 14) == 256;
LABEL_44:
      if ( v42 )
        goto LABEL_45;
      goto LABEL_102;
    }
    v66 = *(_DWORD *)v117;
    v116 = v66;
    if ( v66 != -1 )
    {
      if ( (v66 & 0xF0) == 0xE0 )
      {
        if ( (v66 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v66 == 0xFFEF )
            v41 = 4;
          else
            v41 = (_BYTE)v66 == 0xEF ? 5 : 14;
          goto LABEL_115;
        }
      }
      else
      {
        v121 = 0;
        v67 = &v116;
        if ( ((unsigned __int8)&v116 & 3) != 0 )
        {
          v121 = v66;
          v67 = &v121;
        }
        if ( (_WORD)v66 != 0xFEA9 && *(_BYTE *)v67 != 127 )
        {
          v41 = 14;
LABEL_115:
          v42 = *(_BYTE *)v117 == 127;
          goto LABEL_44;
        }
      }
    }
    v41 = 2;
    goto LABEL_115;
  }
LABEL_48:
  *(_QWORD *)&v128 = v140;
  DWORD2(v128) = a20;
  *(_QWORD *)&v129 = v141;
  DWORD2(v129) = a22;
  v112 = 0LL;
  if ( a1 != 6 || v29 && (v29[4] & 0x10) != 0 )
  {
    v43 = v125;
    v122 = 0;
    v44 = a15;
    v45 = ProcessALEForTransportPacket(
            &v111,
            a1,
            a2,
            v102,
            a4,
            &v113,
            &v122,
            v114,
            v117,
            0LL,
            (__int64)v107,
            v125,
            netBufferList,
            v135,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)&v127,
            0,
            (__int64 *)&SpinLock,
            &v112);
    v46 = a1;
    if ( v45 == 1 && (a1 == 58 || a1 == 1) )
    {
      v45 = WfpIndicateSendControl(
              a2,
              v122,
              v114,
              (_DWORD)v107,
              v37,
              a11,
              SBYTE4(v113),
              SBYTE5(v113),
              a15,
              *(_DWORD *)(*(_QWORD *)(v114 + 8) + 8LL),
              a10,
              v43,
              (__int64)netBufferList,
              (__int64)&v127);
      v46 = a1;
    }
    v34 = v111;
    v47 = v112;
    v108 = v111;
    v101 = v45;
    if ( v46 != 6 )
    {
      v48 = 0LL;
      goto LABEL_54;
    }
    goto LABEL_201;
  }
  v44 = a15;
  v101 = ProcessAleForTcpFastPath(
           (_DWORD)v29,
           a2 != 2 ? 0x29 : 0,
           a2,
           v114,
           v117,
           v102,
           a4,
           1,
           0,
           0,
           a15,
           (__int64)v107,
           a10,
           v125,
           (__int64)netBufferList,
           (__int64)&v127,
           0,
           a11,
           (__int64)&v112);
  v45 = v101;
  if ( v29 )
  {
    v47 = v112;
    goto LABEL_199;
  }
  v132 = 0;
  v131 = 0;
  v105[0] = 0;
  WfpGetConnectionContext(
    (unsigned int)&v111,
    6,
    a2,
    v114,
    v102,
    a4,
    v37,
    a11,
    (__int64)netBufferList,
    v135,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v132,
    (__int64)&v131,
    (__int64)&v113,
    (__int64)v105);
  v34 = v111;
  v48 = 0LL;
  v108 = v111;
  if ( v111 )
  {
    v47 = v111 + 41;
    v112 = v111 + 41;
LABEL_199:
    if ( (unsigned int)IsActionDrop(v101, 0LL) )
    {
LABEL_202:
      if ( !v34 || (v34[4] & 0x10) == 0 )
        goto LABEL_197;
LABEL_54:
      v24 = SpinLock;
      goto LABEL_55;
    }
    v45 = WfpTlShimInspectStreamPacket((_DWORD)v29, a2, v102, a4, v48, v126, a15);
    v101 = v45;
LABEL_201:
    v48 = 0LL;
    goto LABEL_202;
  }
  v47 = v112;
LABEL_197:
  v24 = v34;
LABEL_55:
  if ( !v45 )
    goto LABEL_81;
  if ( v45 != 1 )
  {
    v52 = 0;
    v23 = a2;
    v51 = netBufferList;
    goto LABEL_69;
  }
  v49 = 18;
  if ( a2 == 2 )
    v49 = 16;
  if ( v34 && v24 && (*((_DWORD *)v34 + 9) & 0x200000) != 0 && (*((_DWORD *)v24 + 9) & 0x400000) == 0 )
  {
    v79 = FamilyToLayerIdOutboundTransport(a2, v48, 16LL);
    WfpTagAppIdToNblForRio(v79, v34, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v24 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)v34 + 9, 0xFFDFFFFF);
    v48 = 0LL;
    v45 = v101;
    v47 = v112;
    v108 = v111;
  }
  v50 = v48;
  Context = (PVOID)v48;
  if ( *(_DWORD *)(*((_QWORD *)v107 + 6) + 20LL) == 131 )
  {
    if ( v125 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v107,
                                             v114,
                                             0,
                                             v125,
                                             (__int64)&Context,
                                             v48);
      v81 = Context;
      v82 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v50 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v82 == -1073741802 || v82 == -1073741267 )
        IppResolveNeighbor(v125, 0LL, 1LL, 0LL);
      v48 = 0LL;
      if ( !v50 && *(_DWORD *)(*((_QWORD *)v107 + 6) + 24LL) == 14 )
      {
        v50 = WfpQueryForSingleProfile(v81, 0LL);
        v48 = 0LL;
      }
    }
  }
  else
  {
    v50 = *((_DWORD *)v107 + 14);
  }
  if ( !v24 || v24[39] == v48 || (v118 = (KSPIN_LOCK *)TlShimLookupLayerCache(v24, v49, v50), (v83 = v118) == 0LL) )
  {
LABEL_66:
    v98 = v49;
    if ( (unsigned int)KfdIsLayerEmpty(v49) )
      goto LABEL_67;
    v84 = v47 ? (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v49, v47) : 1;
    v98 = v49;
    if ( !v84 )
      goto LABEL_67;
    if ( !WfpShimGetStorageForClassifyValues(&v134, &v133, &v103, &v104) )
    {
      v98 = v49;
      v45 = 0;
      goto LABEL_80;
    }
    v85 = v133;
    memset(v133, 0, 0x290uLL);
    *v85 |= 0x40u;
    v85[1] |= 1u;
    v86 = v108;
    if ( v108 && *((_DWORD *)v108 + 172) == 1 )
      v85[1] |= 0x80000u;
    *v85 |= 0x400u;
    v87 = v114;
    v85[11] = v44;
    *v85 |= 0x880u;
    v85[20] = ***(_DWORD ***)(v87 + 8);
    *v85 |= 0x8000u;
    *((_QWORD *)v85 + 14) = v127;
    if ( v130 )
    {
      *v85 |= 0x4000000u;
      *((_QWORD *)v85 + 24) = v130;
    }
    if ( DWORD2(v127) )
    {
      *v85 |= 0x20000u;
      v85[30] = DWORD2(v127);
    }
    if ( (_QWORD)v128 )
    {
      *v85 |= 0x10000u;
      *((_QWORD *)v85 + 16) = v128;
      v85[34] = DWORD2(v128);
    }
    if ( (_QWORD)v129 )
    {
      *v85 |= 0x800000u;
      *((_QWORD *)v85 + 18) = v129;
      v85[38] = DWORD2(v129);
    }
    if ( a2 == 2 && a1 == 1 )
    {
      if ( BYTE4(v113) > 0x12u )
        goto LABEL_248;
      v88 = 418049;
      if ( !_bittest(&v88, BYTE4(v113)) )
        goto LABEL_248;
    }
    else if ( a2 != 23 || a1 != 58 || (unsigned __int8)(BYTE4(v113) + 0x80) > 1u )
    {
      goto LABEL_248;
    }
    *v85 |= 0x8000000u;
    v85[50] = v113;
LABEL_248:
    if ( v86 )
    {
      v137 = 0LL;
      if ( !KfdAleAcquireFlowHandleForFlow(v86, SpinLock, &v137) )
      {
        *v85 |= 2u;
        *((_QWORD *)v85 + 4) = v137;
        KfdAleReleaseFlowHandleForFlow(v86);
      }
      v89 = SpinLock;
      if ( SpinLock )
      {
        if ( *((_BYTE *)SpinLock + 501) == 1 )
        {
          v85[1] |= 0x40u;
          v89 = SpinLock;
        }
        if ( v89 && *((_BYTE *)v89 + 501) == 2 )
          v85[1] |= 0x80u;
      }
      v90 = v123;
      if ( (v86[4] & 0x10) != 0 )
        v90 = 16;
    }
    else
    {
      v90 = 0;
    }
    v51 = netBufferList;
    v96 = v50;
    v23 = a2;
    v101 = ProcessOutboundTransportLayerClassify(
             v24,
             v49,
             a1,
             a2,
             v102,
             a4,
             v114,
             v117,
             a8,
             (__int64)&v113,
             (__int64)netBufferList,
             a11,
             v96,
             *((_DWORD *)v107 + 2),
             a10,
             *(_DWORD *)(*((_QWORD *)v107 + 6) + 20LL),
             *(_DWORD *)(*((_QWORD *)v107 + 6) + 24LL),
             v90);
    v45 = v101;
    WfpShimReturnStorageForClassifyValues(&v134, (_SLIST_ENTRY **)&v133, &v103, &v104);
    v48 = 0LL;
    v98 = v49;
    v124 = 0;
    goto LABEL_68;
  }
  KfdGetLayerCacheEpoch(v49, v47);
  if ( *(_DWORD *)v47 != *((_DWORD *)v83 + 11) )
  {
    TlShimPurgeLayerCache(v24, v83);
    TlShimReleaseLayerCache(&v118);
    goto LABEL_66;
  }
  if ( !(unsigned __int8)TlShimDirectClassify(
                           (_DWORD)v24,
                           a2,
                           (_DWORD)v83,
                           a1,
                           v102,
                           a4,
                           0LL,
                           v126,
                           v44,
                           0,
                           0,
                           (__int64)&v101) )
  {
    TlShimPurgeLayerCache(v24, v83);
    TlShimReleaseLayerCache(&v118);
    v45 = v101;
    goto LABEL_66;
  }
  TlShimReleaseLayerCache(&v118);
  v45 = v101;
  v98 = v49;
LABEL_67:
  v23 = a2;
  v51 = netBufferList;
LABEL_68:
  v52 = v49;
LABEL_69:
  if ( v45 != 1 )
    goto LABEL_79;
  if ( v47 )
  {
    v53 = *(_DWORD *)v47;
    v54 = *((_DWORD *)v47 + 12);
    v55 = *((unsigned __int16 *)v47 + 36);
    v56 = (_QWORD *)WfpNblInfoGet(v51);
    if ( !v56 || v56 == MmBadPointer )
      v57 = 0LL;
    else
      v57 = v56[3];
    if ( v57 )
    {
      v91 = IPsecGetSAForTLShimEpoch(v51, v57, 1LL);
      if ( v91 )
      {
        *(_WORD *)&v110.OldIrql = 0;
        v110.Flags = 0;
        WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v91 + 984), &v110);
        *(_WORD *)(v91 + 992) = v55;
        *(_DWORD *)(v91 + 996) = v54;
        *(_WORD *)(v91 + 1000) = v52;
        *(_DWORD *)(v91 + 1004) = v53;
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v91 + 984), &v110);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v92, v93, v91, v55, v54, v52, v53);
        }
      }
    }
    v23 = a2;
  }
  v58 = a1;
LABEL_76:
  v45 = 0;
  v148 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(79LL) )
  {
    v45 = 1;
  }
  else
  {
    memset(v142, 0, sizeof(v142));
    v142[4] = v126;
    v142[2] = v24;
    LOWORD(v142[0]) = 79;
    v142[1] = *(_QWORD *)(v126 + 48);
    WORD1(v142[5]) = v102;
    WORD2(v142[5]) = a4;
    LOWORD(v142[5]) = v23;
    LODWORD(v142[6]) = v58;
    if ( v24 )
    {
      if ( *((_DWORD *)v24 + 6) != 6 || (v68 = v24, (v24[4] & 0x10) != 0) )
        v68 = (PKSPIN_LOCK)v24[63];
      if ( v68 && *((_DWORD *)v68 + 172) == 1 )
        LODWORD(v142[8]) |= 2u;
    }
    v69 = KfdClassify2(v142, &v146);
    v48 = 4097LL;
    if ( !v69 )
    {
      if ( (_DWORD)v146 == 4097 )
        v45 = 2 * (BYTE12(v147) & 1);
      else
        v45 = 1;
    }
    memset(&v144, 0, sizeof(v144));
    if ( v69 < 0 || (_DWORD)v146 == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v144);
      memset(&dword_1C0206008, 0, 0x330uLL);
      qword_1C0206110 = LOWORD(v142[0]);
      dword_1C0206008 = 1;
      qword_1C0206120 = v147 & 0xFFFFFFFFFFFFLL;
      word_1C0206160 = 16;
      dword_1C0206128 = 5152;
      byte_1C02062C8 = 1;
      if ( LOWORD(v142[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v142, &dword_1C0206008);
      }
      else if ( LOWORD(v142[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v142, &dword_1C0206008);
      }
      KfdAuditEvent(&dword_1C0206008);
      KfdDiagnoseEvent(&dword_1C0206008);
      if ( gWfpPerProContext )
      {
        v94 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v94 == 4 )
          **v94 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v144);
    }
  }
  v101 = v45;
LABEL_79:
  if ( v124 )
  {
LABEL_80:
    v36 = a2;
LABEL_81:
    v59 = v36 != 2;
    v60 = netBufferList;
    v45 = IpSecTlPacketsOutProcessing(
            v59 ? 0x29 : 0,
            v114,
            v117,
            a1,
            v102,
            a4,
            (__int64)netBufferList,
            v45,
            (__int64)v24);
    v101 = v45;
    goto LABEL_82;
  }
  v60 = netBufferList;
LABEL_82:
  if ( !v24 )
    goto LABEL_90;
  if ( (v24[4] & 0x200000) == 0 && v45 == 1 )
  {
    if ( !a11 )
    {
      if ( a8 == 3 )
        goto LABEL_87;
      if ( a8 != 4 )
        goto LABEL_89;
      v61 = v98;
LABEL_100:
      if ( v45 != 1 )
        goto LABEL_89;
      goto LABEL_88;
    }
    if ( (*((_DWORD *)v24 + 9) & 0x2000) == 0 )
    {
LABEL_87:
      v61 = v98;
LABEL_88:
      if ( (v24[4] & 0x2000000) != 0 && ((*((_DWORD *)v24 + 9) & 0x2000) == 0 || *((_DWORD *)v24 + 6) == 17) )
      {
        if ( v108 && !v108[68] )
          WfpAleQueryEndpointHandle(v108, v48);
        if ( FwppNetBufferListAssociateContext(1LL, v60, v61) )
          v45 = 0;
        v101 = v45;
      }
      goto LABEL_89;
    }
    injectionContext = 0LL;
    memset(&v145, 0, sizeof(v145));
    KeAcquireInStackQueuedSpinLock(v24, &v145);
    while ( *((_DWORD *)v24 + 2) )
      ;
    if ( *((_DWORD *)v24 + 6) != 6 || (v24[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v60, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
      {
        v61 = v98;
        goto LABEL_295;
      }
      v95 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v95 = (volatile signed __int32 *)v24[54];
    }
    v61 = v98;
    if ( v95 )
    {
      _InterlockedAdd(v95 + 90, 1u);
      if ( !FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v126 + 48), v98) )
      {
        v45 = v101;
LABEL_296:
        KeReleaseInStackQueuedSpinLock(&v145);
        v108 = v111;
        goto LABEL_100;
      }
    }
LABEL_295:
    v45 = 0;
    v101 = 0;
    goto LABEL_296;
  }
LABEL_89:
  if ( (v24[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v24);
    return v45;
  }
LABEL_90:
  if ( SpinLock )
  {
    v107 = (volatile signed __int32 *)(SpinLock + 13);
    v62 = *((_BYTE *)SpinLock + 108);
    do
    {
      v64 = *v107 & 3 | (4 * ((unsigned __int32)*v107 >> 2) - 4);
      if ( v62 && v64 < 4 )
        v64 |= 2u;
      v63 = *v107;
    }
    while ( v63 != _InterlockedCompareExchange(v107, v64, v63) );
    if ( v64 < 4 && (v64 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v107 + 2))(*((_QWORD *)v107 + 1));
    return v101;
  }
  return v45;
}
