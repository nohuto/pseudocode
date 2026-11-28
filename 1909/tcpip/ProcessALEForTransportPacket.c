/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C002B590
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleAuthorizeReceive @ 0x1C000B73C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     WfpAleInitializeEpochContext @ 0x1C0025478 (WfpAleInitializeEpochContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0028190 (WfpAleMatchStatefulEndpoint.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002BFA0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0064994 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C013352C (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C0151F04 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C0152170 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015299C (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0152E90 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C0153A18 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C0153F5C (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0154F48 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C016A35C (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        int *a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        void *a11,
        int *a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        unsigned int a24,
        __int64 *a25,
        _QWORD *a26)
{
  unsigned int v26; // r12d
  __int64 v27; // rbx
  __int64 v29; // rdi
  int v30; // eax
  unsigned __int16 v31; // r10
  int v32; // r13d
  __int64 v33; // rcx
  int v34; // edx
  __int64 v35; // rcx
  unsigned __int16 v36; // bx
  _DWORD *v38; // rbx
  __int64 v39; // rax
  _QWORD *v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  int v43; // ebx
  char v44; // cl
  unsigned __int8 v45; // dl
  __int64 v46; // r8
  unsigned int v47; // esi
  __int64 v48; // r10
  __int64 v49; // r15
  __int64 v50; // rax
  int v51; // r13d
  int v52; // eax
  __int64 v53; // r14
  unsigned __int16 v54; // bx
  __int64 v56; // rcx
  int v57; // ebx
  PDEVICE_OBJECT v58; // rcx
  int v59; // ebx
  unsigned __int8 *v60; // rdx
  PNET_BUFFER FirstNetBuffer; // rcx
  unsigned int v62; // ecx
  unsigned int v63; // eax
  __int64 v64; // r8
  __int16 v65; // cx
  unsigned int *v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdi
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // r8d
  __int64 v72; // r8
  const char *v73; // rdx
  unsigned __int8 *DataBuffer; // rax
  __int64 v75; // rcx
  FWPS_PACKET_INJECTION_STATE PacketInjectionState0; // eax
  __int64 v77; // rcx
  unsigned int v78; // eax
  int v79; // ecx
  KSPIN_LOCK *v80; // rcx
  signed __int32 v81; // eax
  signed __int32 v82; // ett
  int v83; // r14d
  int v84; // eax
  __int64 v85; // r8
  const char *v86; // rdx
  int v87; // [rsp+30h] [rbp-100h]
  int v88; // [rsp+38h] [rbp-F8h]
  __int64 v89; // [rsp+98h] [rbp-98h]
  unsigned __int8 v92; // [rsp+B4h] [rbp-7Ch]
  _BYTE v93[11]; // [rsp+B5h] [rbp-7Bh] BYREF
  __int64 v94; // [rsp+C0h] [rbp-70h]
  int v95; // [rsp+C8h] [rbp-68h]
  __int64 v96; // [rsp+D0h] [rbp-60h]
  NET_BUFFER_LIST *netBufferList; // [rsp+D8h] [rbp-58h]
  int v98; // [rsp+E0h] [rbp-50h] BYREF
  _DWORD v99[3]; // [rsp+E4h] [rbp-4Ch] BYREF
  int v100; // [rsp+F0h] [rbp-40h]
  __int64 v101; // [rsp+F8h] [rbp-38h]
  int v102; // [rsp+100h] [rbp-30h]
  _QWORD *v103; // [rsp+108h] [rbp-28h]
  __int64 v104; // [rsp+110h] [rbp-20h]
  void *v105; // [rsp+118h] [rbp-18h]
  __int64 v106; // [rsp+120h] [rbp-10h]
  __int64 v107; // [rsp+128h] [rbp-8h]
  __int64 v108; // [rsp+130h] [rbp+0h]
  __int64 v109; // [rsp+138h] [rbp+8h] BYREF
  __int64 v110; // [rsp+140h] [rbp+10h]
  __int64 v111; // [rsp+148h] [rbp+18h] BYREF
  unsigned int *v112; // [rsp+150h] [rbp+20h]
  __int64 v113; // [rsp+158h] [rbp+28h]
  void *v114; // [rsp+160h] [rbp+30h]
  int *v115; // [rsp+168h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+40h] BYREF
  __int64 v117; // [rsp+188h] [rbp+58h] BYREF
  __int64 Storage; // [rsp+190h] [rbp+60h] BYREF
  _BYTE Buf1[40]; // [rsp+198h] [rbp+68h] BYREF
  _BYTE v120[40]; // [rsp+1C0h] [rbp+90h] BYREF

  v26 = 1;
  v27 = *a1;
  v96 = a8;
  v94 = a9;
  v107 = a10;
  v105 = a11;
  v115 = a12;
  netBufferList = a13;
  v106 = a22;
  v101 = a23;
  v103 = a26;
  LODWORD(v29) = 0;
  *(_DWORD *)&v93[7] = a2;
  memset(v99, 0, sizeof(v99));
  v95 = 0;
  v98 = 1;
  if ( v27 && (*(_DWORD *)(v27 + 32) & 0x10) != 0 )
    v95 = a2 == 6;
  if ( a15 )
  {
    v32 = a2;
    goto LABEL_16;
  }
  v93[3] = 1;
  memset(Buf1, 0, sizeof(Buf1));
  v30 = *(_DWORD *)&v93[7];
  v113 = 0LL;
  if ( *(_DWORD *)&v93[7] == 6 )
  {
    if ( v27 )
    {
      if ( (*(_DWORD *)(v27 + 32) & 0x10) != 0 )
      {
        v30 = *(_DWORD *)&v93[7];
        goto LABEL_6;
      }
    }
    else
    {
      GetTupleKey(a3, **(_QWORD **)(v96 + 16), v94, 6, a4, a5, 0, Buf1);
      WfpAleGetTupleStateEntry(Buf1);
    }
LABEL_110:
    LODWORD(v29) = -1073741790;
    goto LABEL_42;
  }
LABEL_6:
  v31 = a3;
  *a6 = 0;
  if ( a3 == 2 )
  {
    if ( v30 != 1 )
      goto LABEL_8;
  }
  else if ( v30 != 58 || a3 != 23 )
  {
    goto LABEL_8;
  }
  v59 = 1;
  v60 = a14;
  Storage = 0LL;
  v117 = 0LL;
  FirstNetBuffer = netBufferList->FirstNetBuffer;
  if ( !a14 )
  {
    if ( a3 == 2 )
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_68;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, &Storage, 4u, 0);
    }
    else
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_68;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, &v117, 4u, 0);
    }
    v31 = a3;
    v60 = DataBuffer;
    if ( DataBuffer )
      goto LABEL_63;
LABEL_68:
    WfpCheckForTupleStateOnIcmpError(v31, netBufferList, a1, a25);
    *a7 = 1;
    goto LABEL_42;
  }
LABEL_63:
  v62 = *v60;
  if ( v31 == 2 )
  {
    if ( (((_BYTE)v62 - 3) & 0xF6) != 0 )
    {
      v59 = 0;
      if ( (unsigned __int8)v62 <= 0x12u )
      {
        v71 = 418049;
        if ( _bittest(&v71, v62) )
          *a6 = *((_DWORD *)v60 + 1);
      }
    }
  }
  else if ( (unsigned __int8)(v62 - 1) > 3u )
  {
    v59 = 0;
    if ( (unsigned __int8)(v62 + 0x80) <= 1u )
      *a6 = *((_DWORD *)v60 + 1);
  }
  *((_BYTE *)a6 + 4) = v62;
  *((_BYTE *)a6 + 5) = v60[1];
  if ( v59 )
    goto LABEL_68;
LABEL_8:
  if ( !*a1 )
    goto LABEL_42;
  v32 = *(_DWORD *)&v93[7];
  WfpAleMatchStatefulEndpoint(*a1, v31, *(int *)&v93[7], v96, a4, v94, a5, a16, a6, a17, 1, 0, &v93[3], a25);
  if ( v93[3] )
    goto LABEL_110;
  v33 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v33 + 32) & 0x8000) != 0 )
      goto LABEL_110;
  }
  v27 = *a1;
  if ( *a1 )
  {
    if ( (*(_DWORD *)(v27 + 32) & 0x40000000) != 0 )
      goto LABEL_110;
  }
  if ( v33 && (*(_DWORD *)(v33 + 32) & 0x40000000) != 0 )
    goto LABEL_110;
LABEL_16:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    LODWORD(v29) = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( (int)v29 < 0 )
      goto LABEL_42;
    v27 = *a1;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !v27
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v32 > 0x3A || (v75 = 0x400000000020002LL, !_bittest64(&v75, v32))) && !v95 )
  {
    v34 = a15;
LABEL_21:
    v98 = 0;
    goto LABEL_22;
  }
  v34 = a15;
  if ( a15 || *a25 )
    goto LABEL_21;
  PacketInjectionState0 = FwpsQueryPacketInjectionState0(
                            gNonTCPRedirectionInjectionHandle,
                            netBufferList,
                            (HANDLE *)&v99[1]);
  v34 = 0;
  if ( ((PacketInjectionState0 - 1) & 0xFFFFFFFD) == 0 )
  {
    v98 = 0;
    if ( *(_QWORD *)&v99[1] )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v99[1] + 360LL));
  }
LABEL_22:
  if ( v32 != 17 || (v35 = *a1, (*(_DWORD *)(*a1 + 32) & 0x10) != 0) )
  {
    v36 = a3;
  }
  else
  {
    v36 = a3;
    if ( (*(_DWORD *)(v35 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v35 + 320), v94, a3, a5) )
      {
        ProcessConnectedUdpRedirect((_DWORD)a1, a3, v94, a5, v101, (__int64)&v98, (__int64)&v99[1]);
        v34 = a15;
        v77 = *(_QWORD *)(*a1 + 432);
        if ( v77 )
        {
          *(_QWORD *)(*(_QWORD *)&v99[1] + 48LL) = v77;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 432) + 360LL));
        }
      }
      else
      {
        v34 = a15;
      }
    }
  }
  if ( v98 )
  {
    v78 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v32,
            v36,
            a4,
            a5,
            v96,
            v94,
            (__int64)netBufferList,
            v101,
            (__int64)a6);
    LODWORD(v29) = v78;
    if ( v78 )
    {
      v85 = v78;
      v86 = "ProcessRedirectLayerForNonNativeTCP";
LABEL_160:
      WfpReportSysErrorAsNtStatus(v58, v86, v85);
      goto LABEL_42;
    }
    v34 = a15;
  }
  if ( v32 == 6 && (*(_DWORD *)(*a1 + 32) & 0x10) == 0 || *a25 )
    goto LABEL_28;
  v56 = *a1;
  v57 = 0;
  v108 = *a1;
  v92 = 0;
  *(_WORD *)v93 = 0;
  if ( v34 )
  {
    v57 = *(_DWORD *)(v107 + 20);
    LODWORD(v29) = WfpAleAuthorizeReceive(
                     v56,
                     a3,
                     v32,
                     *(_QWORD *)(v107 + 56),
                     v96,
                     a4,
                     (unsigned int *)v94,
                     a5,
                     (__int64)a6,
                     a16,
                     a18,
                     a19,
                     a20,
                     v57,
                     netBufferList,
                     a21,
                     v106,
                     (_QWORD *)v101,
                     v99,
                     a25,
                     (__int64)v93);
    if ( (_DWORD)v29 )
    {
      v58 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAleAuthorizeReceive",
          v29);
      }
      goto LABEL_53;
    }
  }
  else
  {
    v92 = 1;
    v63 = WfpAleAuthorizeSend(
            v56,
            a3,
            v32,
            v96,
            a4,
            (unsigned int *)v94,
            a5,
            (__int64)a6,
            v105,
            a20,
            a16,
            *(__int64 *)&v99[1],
            a17,
            a19,
            v115,
            (__int64)netBufferList,
            v101,
            v99,
            (KSPIN_LOCK **)a25,
            v93);
    LODWORD(v29) = v63;
    if ( v63 )
    {
      v72 = v63;
      v73 = "WfpAleAuthorizeSend";
LABEL_96:
      WfpReportSysErrorAsNtStatus(v58, v73, v72);
      goto LABEL_53;
    }
  }
  v104 = *a25;
  if ( v104 && v93[0] )
  {
    v111 = 0LL;
    v112 = 0LL;
    v109 = 0LL;
    v110 = 0LL;
    memset(v120, 0, sizeof(v120));
    v64 = v96;
    v65 = *(_WORD *)(v104 + 40);
    v93[2] = *(_BYTE *)(v96 + 24);
    v66 = **(unsigned int ***)(v96 + 16);
    if ( v65 == 2 )
    {
      LODWORD(v112) = _byteswap_ulong(*v66);
      v67 = 52LL;
      v114 = &unk_1C01CD5D8;
      v64 = v96;
      v95 = 20;
      LODWORD(v110) = _byteswap_ulong(*(_DWORD *)v94);
      LODWORD(v111) = 3;
      LODWORD(v109) = 3;
    }
    else
    {
      LODWORD(v111) = 11;
      LOWORD(v95) = 22;
      v67 = 54LL;
      v112 = v66;
      v114 = &unk_1C01CD632;
      v110 = v94;
      LODWORD(v109) = 11;
    }
    v68 = v108;
    v100 = v92 ^ 1;
    v102 = v67;
    if ( (*(_DWORD *)(v108 + 36) & 0x10) == 0 )
      *(_QWORD *)(v108 + 480) = v64;
    *(_WORD *)(v68 + 42) = a4;
    if ( (unsigned __int8)KfdIsLayerEmpty(v67) && (unsigned int)KfdIsLayerEmpty((unsigned __int16)v95) )
    {
      if ( v92 )
      {
        v70 = v104;
        *(_DWORD *)(v104 + 28) = v57;
        _InterlockedOr((volatile signed __int32 *)(v70 + 32), 0x100000u);
      }
      LODWORD(v29) = 0;
      goto LABEL_86;
    }
    v29 = WfpAlepFlowEstablishedNotification(
            v68,
            (unsigned __int16)v102,
            (_DWORD)v114,
            v32,
            v96,
            (__int64)&v111,
            a4,
            v93[2],
            *(_QWORD *)(*(_QWORD *)(v96 + 8) + 16LL),
            v94,
            (__int64)&v109,
            a5,
            a17,
            (__int64)a6,
            v104,
            v100,
            v57,
            (__int64)netBufferList,
            0,
            (__int64)&v93[1],
            (__int64)v120);
    if ( !v29 )
    {
      v69 = v104;
      *(_DWORD *)(v104 + 28) = v57;
      if ( v92 )
        _InterlockedOr((volatile signed __int32 *)(v69 + 32), 0x100000u);
    }
    if ( (_DWORD)v29 )
    {
      v72 = (unsigned int)v29;
      v73 = "ConnectionCompletionNotification";
      goto LABEL_96;
    }
  }
LABEL_53:
  if ( (_DWORD)v29 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
        (unsigned int)"WfpAleConnectAcceptIndicate",
        v29);
    }
    goto LABEL_42;
  }
LABEL_86:
  if ( *a25 && (*(_DWORD *)(*a25 + 32) & 0x8000) != 0 )
  {
    v85 = 3221225506LL;
    v86 = "ProcessALEForTransportPacket";
    goto LABEL_160;
  }
  a24 = 0;
LABEL_28:
  v38 = (_DWORD *)*a1;
  v39 = *a25;
  if ( *a1 )
  {
    if ( v38[6] != 6 || (v79 = v38[8], (v79 & 0x10) != 0) )
    {
      v40 = v103;
      if ( v39 )
        *v103 = v39 + 328;
    }
    else
    {
      if ( (v79 & 0x1000) == 0 )
      {
        v80 = (KSPIN_LOCK *)*a1;
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock(v80, &LockHandle);
        while ( v38[2] )
          ;
        _m_prefetchw(v38 + 8);
        v81 = v38[8];
        do
        {
          v82 = v81;
          v81 = _InterlockedCompareExchange(v38 + 8, v81 | 0x1000, v81);
        }
        while ( v82 != v81 );
        if ( (v81 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a3, *(int *)&v93[7], 0, 0, 0, 0LL, (__int64)(v38 + 82));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v40 = v103;
      *v103 = v38 + 82;
    }
  }
  else
  {
    v40 = v103;
  }
  v41 = *a25;
  if ( !*a25 || (v42 = *a1) == 0 )
  {
    v43 = *(_DWORD *)&v93[7];
    goto LABEL_37;
  }
  if ( v107 )
    v105 = *(void **)(v107 + 56);
  v43 = *(_DWORD *)&v93[7];
  LOWORD(v88) = a5;
  LOWORD(v87) = a4;
  v26 = TlShimOptionalReauthorizeConnection(
          v42,
          a3,
          v41,
          a24,
          *v40,
          *(_DWORD *)&v93[7],
          v87,
          v88,
          a6,
          v96,
          v94,
          v115,
          netBufferList,
          v105,
          a20,
          a15,
          a18,
          a19,
          v101,
          *(_QWORD *)&v99[1]);
  if ( v26 == 1 )
  {
LABEL_37:
    v44 = *((_BYTE *)a6 + 5);
    v45 = *((_BYTE *)a6 + 4);
    v46 = *a1;
    v47 = 0;
    v48 = v96;
    v49 = *a25;
    v93[2] = v44;
    v50 = *(_QWORD *)(v96 + 8);
    v93[1] = v45;
    v108 = v46;
    v51 = *(_DWORD *)(v50 + 8);
    v52 = *a6;
    v100 = *a6;
    v53 = *v103;
    if ( *v103 )
    {
      v54 = 26;
      if ( a3 == 2 )
        v54 = 24;
      if ( (unsigned int)KfdIsLayerEmpty(v54) )
      {
        LODWORD(v29) = 0;
        goto LABEL_42;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v54, v53 + 32) )
      {
        v83 = a15;
        goto LABEL_105;
      }
      v52 = v100;
      v44 = v93[2];
      v45 = v93[1];
      v46 = v108;
      v43 = *(_DWORD *)&v93[7];
      v48 = v96;
    }
    v89 = v53;
    v83 = a15;
    if ( a3 == 2 )
      v84 = WFPDatagramDataShimV4(
              v43,
              a4,
              a5,
              v45,
              v44,
              v52,
              v48,
              v94,
              a18,
              a19,
              v51,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v46,
              v49,
              v106,
              v101,
              v89);
    else
      v84 = WFPDatagramDataShimV6(
              v43,
              a4,
              a5,
              v45,
              v44,
              v52,
              v48,
              v94,
              a18,
              a19,
              v51,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v46,
              v49,
              v106,
              v101,
              v89);
    if ( !v84 )
    {
      v47 = -1073741823;
      LODWORD(v29) = -1073741823;
      goto LABEL_156;
    }
    if ( v84 == 2 )
      v47 = 259;
LABEL_105:
    LODWORD(v29) = v47;
    if ( v47 != 259 )
    {
LABEL_106:
      if ( !v47 )
        goto LABEL_42;
      v85 = v47;
      v86 = "WfpDatagramDataIndicate";
      goto LABEL_160;
    }
LABEL_156:
    if ( v107 && v83 == 1 )
      *(_BYTE *)(v107 + 17) |= 8u;
    goto LABEL_106;
  }
LABEL_42:
  if ( *(_QWORD *)&v99[1] )
    AleRedirectRecordDereference();
  if ( (int)v29 < 0 )
  {
    if ( (v99[0] & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( (_DWORD)v29 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v26;
  }
}
