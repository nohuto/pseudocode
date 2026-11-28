/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C0051B30
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleAuthorizeSend @ 0x1C000A3D0 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeReceive @ 0x1C004A518 (WfpAleAuthorizeReceive.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C004DEB0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0050AF0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x1C0053D6C (WfpAleInitializeEpochContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C007851C (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00EA4AC (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C0118E94 (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C0119134 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C011A158 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C011BAEC (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C011C888 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C011CD98 (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C011DDB8 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C0135410 (WfpAleGetTupleStateEntry.c)
 *     WPP_SF_sd @ 0x1C0143308 (WPP_SF_sd_ea_1C0143308.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        ULONG_PTR a8,
        __int64 a9,
        __int64 a10,
        void *a11,
        int *a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        unsigned int a15,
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
        __int64 *a26)
{
  unsigned int v26; // r13d
  ULONG_PTR v27; // r11
  unsigned __int16 v28; // r10
  __int64 v30; // rbx
  int v31; // r12d
  __int64 v32; // rax
  _DWORD *v33; // r8
  unsigned __int64 v34; // rsi
  unsigned __int8 v35; // dl
  __int16 v36; // r9
  unsigned int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // r13
  int v40; // r14d
  int v41; // r12d
  __int64 v42; // r9
  PDEVICE_OBJECT v43; // rcx
  int v44; // r8d
  __int64 v47; // r14
  __int64 v48; // rax
  __int64 *v49; // r14
  __int64 v50; // r8
  __int64 v51; // rcx
  int v52; // r13d
  unsigned int v53; // eax
  __int64 v54; // r10
  __int64 v55; // rbx
  __int64 v56; // r14
  int v57; // ecx
  int v58; // edx
  char v59; // r8
  int v60; // r9d
  int *v61; // rax
  unsigned int v62; // r15d
  unsigned __int16 v63; // bx
  __int64 v64; // rdx
  unsigned int v65; // eax
  __int64 v66; // rax
  __int16 v67; // cx
  __int64 v68; // r8
  unsigned int *v69; // rdx
  __int64 v70; // rcx
  char v71; // bl
  __int64 v72; // rax
  int v73; // r12d
  unsigned __int8 *v74; // rdx
  PNET_BUFFER FirstNetBuffer; // rcx
  unsigned int v76; // ecx
  int v77; // r13d
  unsigned __int8 v78; // cf
  char *p_Storage; // r8
  unsigned __int8 *DataBuffer; // rax
  __int64 v81; // rcx
  __int64 v82; // rcx
  unsigned int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // r8
  const char *v86; // rdx
  int v87; // ecx
  signed __int32 v88; // eax
  signed __int32 v89; // ett
  __int64 v90; // rax
  __int64 v91; // rcx
  unsigned int v92; // edi
  int v93; // eax
  __int16 v96; // [rsp+B4h] [rbp-7Ch] BYREF
  unsigned __int8 v97; // [rsp+B6h] [rbp-7Ah] BYREF
  char v98; // [rsp+B7h] [rbp-79h]
  char v99; // [rsp+B8h] [rbp-78h] BYREF
  int v100; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-70h]
  int v102; // [rsp+C8h] [rbp-68h]
  int v103; // [rsp+CCh] [rbp-64h]
  unsigned int v104; // [rsp+D0h] [rbp-60h]
  __int64 v105; // [rsp+D8h] [rbp-58h]
  NET_BUFFER_LIST *netBufferList; // [rsp+E0h] [rbp-50h]
  int v107; // [rsp+E8h] [rbp-48h] BYREF
  int v108; // [rsp+ECh] [rbp-44h]
  int v109; // [rsp+F0h] [rbp-40h]
  __int64 v110; // [rsp+F8h] [rbp-38h]
  __int64 v111; // [rsp+100h] [rbp-30h]
  HANDLE injectionContext; // [rsp+108h] [rbp-28h] BYREF
  __int64 *v113; // [rsp+110h] [rbp-20h]
  void *v114; // [rsp+118h] [rbp-18h]
  int *v115; // [rsp+120h] [rbp-10h]
  _DEVICE_OBJECT *v116; // [rsp+128h] [rbp-8h]
  void *v117; // [rsp+130h] [rbp+0h]
  __int64 v118; // [rsp+138h] [rbp+8h]
  __int64 v119; // [rsp+140h] [rbp+10h]
  __int64 v120; // [rsp+148h] [rbp+18h]
  int v121; // [rsp+150h] [rbp+20h] BYREF
  __int64 v122; // [rsp+158h] [rbp+28h]
  int v123; // [rsp+160h] [rbp+30h] BYREF
  unsigned int *v124; // [rsp+168h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+40h] BYREF
  char v126; // [rsp+188h] [rbp+58h] BYREF
  char Storage; // [rsp+190h] [rbp+60h] BYREF
  _BYTE Buf1[40]; // [rsp+198h] [rbp+68h] BYREF
  _BYTE v129[40]; // [rsp+1C0h] [rbp+90h] BYREF

  v26 = 1;
  v27 = a8;
  v28 = a3;
  v101 = a9;
  v119 = a10;
  v117 = a11;
  v115 = a12;
  netBufferList = a13;
  v118 = a22;
  v111 = a23;
  v113 = a26;
  LODWORD(v30) = 0;
  v107 = 0;
  v31 = 0;
  v103 = 0;
  injectionContext = 0LL;
  v32 = *a1;
  v33 = a6;
  v34 = a2;
  v110 = (__int64)a6;
  v105 = a8;
  v102 = 1;
  v100 = 1;
  if ( v32 && (*(_DWORD *)(v32 + 32) & 0x10) != 0 && a2 == 6 )
  {
    v31 = 1;
    v103 = 1;
  }
  v35 = a17;
  v36 = a5;
  if ( a15 )
    goto LABEL_4;
  v99 = 1;
  v120 = 0LL;
  if ( (_DWORD)v34 == 6 )
  {
    if ( v32 )
    {
      if ( (*(_DWORD *)(v32 + 32) & 0x10) != 0 )
        goto LABEL_47;
    }
    else
    {
      GetTupleKey(v28, **(_QWORD **)(a8 + 16), v101, 6, a4, a5, 0, Buf1);
      WfpAleGetTupleStateEntry(Buf1);
    }
LABEL_99:
    LODWORD(v30) = -1073741790;
    goto LABEL_24;
  }
LABEL_47:
  *a6 = 0;
  if ( v28 == 2 )
  {
    if ( (_DWORD)v34 != 1 )
      goto LABEL_49;
  }
  else if ( (_DWORD)v34 != 58 || v28 != 23 )
  {
    goto LABEL_49;
  }
  v73 = 1;
  v74 = a14;
  FirstNetBuffer = netBufferList->FirstNetBuffer;
  *a6 = 0;
  if ( !a14 )
  {
    if ( v28 == 2 )
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_83;
      p_Storage = &Storage;
    }
    else
    {
      if ( FirstNetBuffer->DataLength < 8 )
        goto LABEL_83;
      p_Storage = &v126;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, p_Storage, 4u, 0);
    v28 = a3;
    v74 = DataBuffer;
    if ( !DataBuffer )
      goto LABEL_83;
    v33 = (_DWORD *)v110;
    v36 = a5;
    v27 = v105;
  }
  v76 = *v74;
  if ( v28 == 2 )
  {
    if ( (((_BYTE)v76 - 3) & 0xF6) == 0 )
      goto LABEL_82;
    v73 = 0;
    if ( (unsigned __int8)v76 > 0x12u )
      goto LABEL_82;
    v77 = 418049;
    v78 = _bittest(&v77, v76);
    v26 = 1;
    if ( !v78 )
      goto LABEL_82;
  }
  else
  {
    if ( (unsigned __int8)(v76 - 1) <= 3u )
      goto LABEL_82;
    v73 = 0;
    if ( (unsigned __int8)(v76 + 0x80) > 1u )
      goto LABEL_82;
  }
  *v33 = *((_DWORD *)v74 + 1);
LABEL_82:
  *((_BYTE *)v33 + 4) = v76;
  *((_BYTE *)v33 + 5) = v74[1];
  if ( v73 )
  {
LABEL_83:
    WfpCheckForTupleStateOnIcmpError(v28, netBufferList, a1, a25);
    *a7 = 1;
    goto LABEL_24;
  }
  v31 = v103;
  v35 = a17;
LABEL_49:
  if ( !*a1 )
    goto LABEL_24;
  WfpAleMatchStatefulEndpoint(*a1, v28, v34, v27, a4, v101, v36, (__int64)v33, v35, 1, 0, &v99, a25);
  if ( v99 )
    goto LABEL_99;
  v64 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v64 + 32) & 0x8000) != 0 )
      goto LABEL_99;
  }
  v32 = *a1;
  if ( *a1 )
  {
    if ( (*(_DWORD *)(v32 + 32) & 0x40000000) != 0 )
      goto LABEL_99;
  }
  if ( v64 && (*(_DWORD *)(v64 + 32) & 0x40000000) != 0 )
    goto LABEL_99;
LABEL_4:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    LODWORD(v30) = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( (int)v30 < 0 )
      goto LABEL_24;
    v32 = *a1;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !v32
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v34 > 0x3A || (v81 = 0x400000000020002LL, !_bittest64(&v81, v34))) && !v31 )
  {
    v100 = 0;
LABEL_9:
    v37 = a15;
    goto LABEL_10;
  }
  v37 = a15;
  if ( a15 )
  {
    v100 = 0;
    goto LABEL_10;
  }
  if ( *a25 )
  {
    v100 = 0;
    goto LABEL_10;
  }
  if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_9;
  v37 = 0;
  v100 = 0;
  if ( injectionContext )
    _InterlockedIncrement((volatile signed __int32 *)injectionContext + 86);
LABEL_10:
  if ( (_DWORD)v34 == 17 )
  {
    v38 = *a1;
    if ( (*(_DWORD *)(*a1 + 32) & 0x10) == 0 && (*(_DWORD *)(v38 + 36) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v38 + 320), v101, a3, a5) )
      {
        ProcessConnectedUdpRedirect((_DWORD)a1, a3, v101, a5, v111, (__int64)&v100, (__int64)&injectionContext);
        v37 = a15;
        v82 = *(_QWORD *)(*a1 + 432);
        if ( v82 )
        {
          *((_QWORD *)injectionContext + 4) = v82;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 432) + 344LL));
        }
      }
      else
      {
        v37 = a15;
      }
    }
  }
  if ( v100 )
  {
    v83 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v34,
            a3,
            a4,
            a5,
            v105,
            v101,
            (__int64)netBufferList,
            v111,
            v110);
    LODWORD(v30) = v83;
    if ( v83 )
    {
      WfpReportSysErrorAsNtStatus(v84, "ProcessRedirectLayerForNonNativeTCP", v83);
      goto LABEL_24;
    }
    v37 = a15;
  }
  if ( (_DWORD)v34 == 6 && (*(_DWORD *)(*a1 + 32) & 0x10) == 0 || *a25 )
  {
    v41 = a18;
    goto LABEL_32;
  }
  v39 = *a1;
  v40 = 0;
  v41 = a18;
  v97 = 0;
  v108 = 0;
  v96 = 0;
  if ( v37 )
  {
    v42 = *(_QWORD *)(v119 + 56);
    v108 = *(_DWORD *)(v119 + 20);
    v40 = v108;
    LODWORD(v30) = WfpAleAuthorizeReceive(
                     v39,
                     a3,
                     v34,
                     v42,
                     v105,
                     a4,
                     (unsigned int *)v101,
                     a5,
                     v110,
                     a16,
                     a18,
                     a19,
                     a20,
                     v108,
                     netBufferList,
                     a21,
                     v118,
                     v111,
                     &v107,
                     (__int64)a25,
                     (__int64)&v96);
    if ( (_DWORD)v30 )
    {
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v44, (unsigned int)"WfpAleAuthorizeReceive", v30);
      }
      goto LABEL_20;
    }
  }
  else
  {
    HIBYTE(v96) = 1;
    v65 = WfpAleAuthorizeSend(
            v39,
            a3,
            v34,
            v105,
            a4,
            (unsigned int *)v101,
            a5,
            v110,
            v117,
            a20,
            a16,
            (__int64)injectionContext,
            a17,
            a19,
            v115,
            (__int64)netBufferList,
            v111,
            &v107,
            a25,
            &v96);
    LODWORD(v30) = v65;
    if ( v65 )
    {
      v85 = v65;
      v86 = "WfpAleAuthorizeSend";
      goto LABEL_133;
    }
  }
  v66 = *a25;
  v116 = (_DEVICE_OBJECT *)v66;
  if ( !v66 || !(_BYTE)v96 )
    goto LABEL_20;
  v67 = *(_WORD *)(v66 + 40);
  v68 = v105;
  v98 = *(_BYTE *)(v105 + 24);
  v69 = **(unsigned int ***)(v105 + 16);
  if ( v67 == 2 )
  {
    LODWORD(v124) = _byteswap_ulong(*v69);
    v70 = 52LL;
    v114 = &unk_1C01B1C48;
    v68 = v105;
    v103 = 20;
    LODWORD(v122) = _byteswap_ulong(*(_DWORD *)v101);
    v123 = 3;
    v121 = 3;
  }
  else
  {
    v123 = 11;
    LOWORD(v103) = 22;
    v70 = 54LL;
    v124 = v69;
    v114 = &unk_1C01B1CA2;
    v122 = v101;
    v121 = 11;
  }
  v71 = HIBYTE(v96);
  v104 = v70;
  v109 = HIBYTE(v96) ^ 1;
  if ( (*(_DWORD *)(v39 + 36) & 0x10) == 0 )
    *(_QWORD *)(v39 + 480) = v68;
  *(_WORD *)(v39 + 42) = a4;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v70) || !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v103) )
  {
    memset(v129, 0, sizeof(v129));
    v30 = WfpAlepFlowEstablishedNotification(
            v39,
            (unsigned __int16)v104,
            (_DWORD)v114,
            v34,
            v105,
            (__int64)&v123,
            a4,
            v98,
            *(_QWORD *)(*(_QWORD *)(v105 + 8) + 16LL),
            v101,
            (__int64)&v121,
            a5,
            a17,
            v110,
            (__int64)v116,
            v109,
            v40,
            (__int64)netBufferList,
            0,
            (__int64)&v97,
            (__int64)v129);
    if ( !v30 )
    {
      v72 = (__int64)v116;
      *((_DWORD *)v116 + 7) = v40;
      if ( HIBYTE(v96) )
        _InterlockedOr((volatile signed __int32 *)(v72 + 32), 0x100000u);
    }
    if ( !(_DWORD)v30 )
    {
LABEL_20:
      if ( (_DWORD)v30 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v44, (unsigned int)"WfpAleConnectAcceptIndicate", v30);
        }
        v26 = 1;
        goto LABEL_24;
      }
      goto LABEL_74;
    }
    v85 = (unsigned int)v30;
    v86 = "ConnectionCompletionNotification";
LABEL_133:
    WfpReportSysErrorAsNtStatus(v43, v86, v85);
    goto LABEL_20;
  }
  if ( v71 )
  {
    v43 = v116;
    *((_DWORD *)v116 + 7) = v40;
    _InterlockedOr((volatile signed __int32 *)v43 + 8, 0x100000u);
  }
  LODWORD(v30) = 0;
LABEL_74:
  if ( *a25 && (*(_DWORD *)(*a25 + 32) & 0x8000) != 0 )
  {
    WfpReportSysErrorAsNtStatus(v43, "ProcessALEForTransportPacket", 3221225506LL);
    v26 = 1;
    goto LABEL_24;
  }
  a24 = 0;
LABEL_32:
  v47 = *a1;
  v48 = *a25;
  v104 = a24;
  if ( v47 )
  {
    if ( *(_DWORD *)(v47 + 24) != 6 || (v87 = *(_DWORD *)(v47 + 32), (v87 & 0x10) != 0) )
    {
      v49 = v113;
      if ( v48 )
        *v113 = v48 + 328;
    }
    else
    {
      if ( (v87 & 0x1000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v47, &LockHandle);
        while ( *(_DWORD *)(v47 + 8) )
          ;
        _m_prefetchw((const void *)(v47 + 32));
        v88 = *(_DWORD *)(v47 + 32);
        do
        {
          v89 = v88;
          v88 = _InterlockedCompareExchange((volatile signed __int32 *)(v47 + 32), v88 | 0x1000, v88);
        }
        while ( v89 != v88 );
        if ( (v88 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a3, v34, 0, 0, 0, v47 + 328);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        a24 = v104;
      }
      v90 = v47 + 328;
      v49 = v113;
      *v113 = v90;
    }
  }
  else
  {
    v49 = v113;
  }
  v50 = *a25;
  if ( *a25 && (v51 = *a1) != 0 )
  {
    if ( v119 )
      v117 = *(void **)(v119 + 56);
    v52 = a19;
    v53 = TlShimOptionalReauthorizeConnection(
            v51,
            a3,
            v50,
            a24,
            *v49,
            v34,
            a4,
            a5,
            v110,
            v105,
            (unsigned int *)v101,
            (__int64)v115,
            (__int64)netBufferList,
            (__int64)v117,
            a20,
            a15,
            v41,
            a19,
            (_QWORD *)v111,
            (__int64)injectionContext);
    v102 = v53;
    if ( v53 != 1 )
    {
      v26 = v53;
      goto LABEL_24;
    }
  }
  else
  {
    v52 = a19;
  }
  v54 = *a1;
  v55 = v105;
  v56 = *v49;
  v114 = (void *)*a1;
  v57 = *(_DWORD *)(*(_QWORD *)(v105 + 8) + 8LL);
  v109 = v57;
  v58 = *(_DWORD *)v110;
  v59 = *(_BYTE *)(v110 + 5);
  v60 = *(unsigned __int8 *)(v110 + 4);
  v61 = (int *)*a25;
  v62 = 0;
  v108 = *(_DWORD *)v110;
  v98 = v59;
  v97 = v60;
  v115 = v61;
  if ( v56 )
  {
    v63 = 26;
    if ( a3 == 2 )
      v63 = 24;
    if ( (unsigned int)KfdIsLayerEmpty(v63) )
    {
      v26 = v102;
      LODWORD(v30) = 0;
      goto LABEL_24;
    }
    if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v63, v56 + 32) )
    {
      v92 = a15;
      goto LABEL_160;
    }
    v57 = v109;
    v58 = v108;
    v59 = v98;
    v60 = v97;
    v61 = v115;
    v54 = (__int64)v114;
    v55 = v105;
  }
  v92 = a15;
  if ( a3 == 2 )
    v93 = WFPDatagramDataShimV4(
            v34,
            a4,
            a5,
            v60,
            v59,
            v58,
            v55,
            v101,
            v41,
            v52,
            v57,
            a20,
            a16,
            (__int64)netBufferList,
            a15,
            v54,
            (__int64)v61,
            v118,
            v111,
            v56);
  else
    v93 = WFPDatagramDataShimV6(
            v34,
            a4,
            a5,
            v60,
            v59,
            v58,
            v55,
            v101,
            v41,
            v52,
            v57,
            a20,
            a16,
            (__int64)netBufferList,
            a15,
            v54,
            (__int64)v61,
            v118,
            v111,
            v56);
  if ( !v93 )
  {
    v62 = -1073741823;
    LODWORD(v30) = -1073741823;
LABEL_161:
    if ( v119 && v92 == 1 )
      *(_BYTE *)(v119 + 17) |= 8u;
    goto LABEL_164;
  }
  if ( v93 == 2 )
    v62 = 259;
LABEL_160:
  LODWORD(v30) = v62;
  if ( v62 == 259 )
    goto LABEL_161;
LABEL_164:
  if ( v62 )
    WfpReportSysErrorAsNtStatus(v91, "WfpDatagramDataIndicate", v62);
  v26 = v102;
LABEL_24:
  if ( injectionContext )
    AleRedirectRecordDereference();
  if ( (int)v30 >= 0 )
  {
    if ( (_DWORD)v30 == 259 )
      return 2LL;
    else
      return v26;
  }
  else if ( (v107 & 0x20000000) != 0 )
  {
    return 3LL;
  }
  else
  {
    return 0LL;
  }
}
