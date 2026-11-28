/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C00177A0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00165C0 (WfpAleInitializeEpochContext.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0017F30 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C001AC50 (WfpAleAuthorizeReceive.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F1F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C0054FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleConnectCompletionNotification @ 0x1C007BA60 (WfpAleConnectCompletionNotification.c)
 *     RetrieveICMPInformation @ 0x1C007E41C (RetrieveICMPInformation.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C007E708 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpAleGetTupleStateEntry @ 0x1C007E8A8 (WfpAleGetTupleStateEntry.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00F0E4C (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C011FD6C (AleRedirectRecordDereference.c)
 *     GetTupleKey @ 0x1C0120024 (GetTupleKey.c)
 *     ProcessConnectedUdpRedirect @ 0x1C01210DC (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0122B38 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WFPDatagramDataShimV4 @ 0x1C0123834 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C0123D7C (WFPDatagramDataShimV6.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0124E40 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WPP_SF_sD @ 0x1C014BC00 (WPP_SF_sD.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        KSPIN_LOCK **a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        __int64 a14,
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
  __int64 v27; // r11
  unsigned int v28; // r13d
  int v29; // ecx
  unsigned __int16 v30; // r10
  __int64 *v31; // r12
  unsigned __int64 v32; // r15
  NTSTATUS v33; // edi
  __int64 v34; // rdx
  BOOL v35; // esi
  KSPIN_LOCK *v36; // rax
  int v37; // r8d
  int v38; // edx
  KSPIN_LOCK *v39; // rcx
  KSPIN_LOCK *v41; // rbx
  __int64 v42; // rax
  _QWORD *v43; // rdx
  unsigned __int16 v44; // r13
  __int64 v45; // r8
  KSPIN_LOCK *v46; // rcx
  int v47; // ebx
  __int64 v48; // rdx
  unsigned int v49; // r14d
  __int64 v50; // r10
  __int64 v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rcx
  int v54; // r15d
  int v55; // r12d
  char v56; // r13
  unsigned __int8 v57; // al
  unsigned __int16 v58; // bx
  KSPIN_LOCK *v60; // rsi
  char v61; // r13
  int v62; // ebx
  PDEVICE_OBJECT v63; // rcx
  __int64 v64; // rdx
  unsigned int v65; // eax
  __int64 v66; // rcx
  FWPS_PACKET_INJECTION_STATE v67; // eax
  KSPIN_LOCK v68; // rcx
  unsigned int v69; // eax
  __int64 v70; // rcx
  const char *v71; // rdx
  int v72; // ecx
  KSPIN_LOCK *v73; // rcx
  signed __int32 v74; // eax
  signed __int32 v75; // ett
  __int64 v76; // rcx
  int v77; // esi
  int v78; // eax
  int v79; // [rsp+30h] [rbp-100h]
  int v80; // [rsp+38h] [rbp-F8h]
  __int64 v81; // [rsp+98h] [rbp-98h]
  char v84; // [rsp+B4h] [rbp-7Ch] BYREF
  unsigned __int8 v85; // [rsp+B5h] [rbp-7Bh] BYREF
  char v86[2]; // [rsp+B6h] [rbp-7Ah] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+B8h] [rbp-78h]
  __int64 v88; // [rsp+C0h] [rbp-70h]
  int v89; // [rsp+C8h] [rbp-68h] BYREF
  int v90; // [rsp+CCh] [rbp-64h]
  __int64 v91; // [rsp+D0h] [rbp-60h]
  int v92; // [rsp+D8h] [rbp-58h] BYREF
  _DWORD *v93; // [rsp+E0h] [rbp-50h]
  __int64 v94; // [rsp+E8h] [rbp-48h]
  HANDLE injectionContext; // [rsp+F0h] [rbp-40h] BYREF
  int v96; // [rsp+F8h] [rbp-38h] BYREF
  int v97; // [rsp+FCh] [rbp-34h]
  _QWORD *v98; // [rsp+100h] [rbp-30h]
  __int64 *v99; // [rsp+108h] [rbp-28h]
  __int64 v100; // [rsp+110h] [rbp-20h]
  __int64 v101; // [rsp+118h] [rbp-18h]
  __int64 v102; // [rsp+120h] [rbp-10h]
  __int64 v103; // [rsp+128h] [rbp-8h]
  __int64 v104; // [rsp+130h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+8h] BYREF
  _OWORD Buf1[2]; // [rsp+150h] [rbp+20h] BYREF
  __int64 v107; // [rsp+170h] [rbp+40h]

  v27 = a9;
  v28 = 1;
  v29 = (int)a13;
  v30 = a3;
  v31 = a25;
  v104 = a10;
  v102 = a11;
  v101 = a12;
  v103 = a22;
  v94 = a23;
  v98 = a26;
  v32 = a2;
  v33 = 0;
  v34 = (__int64)a6;
  v35 = 0;
  v92 = 0;
  injectionContext = 0LL;
  v36 = *a1;
  v37 = a8;
  v97 = v32;
  v93 = a6;
  v91 = a8;
  v88 = a9;
  netBufferList = a13;
  v99 = a25;
  v90 = 1;
  v89 = 1;
  if ( v36 )
  {
    v29 = (int)netBufferList;
    if ( (v36[4] & 0x10) != 0 )
      v35 = v32 == 6;
  }
  if ( a15 )
    goto LABEL_5;
  v86[0] = 1;
  v107 = 0LL;
  v100 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  if ( (_DWORD)v32 == 6 )
  {
    if ( v36 )
    {
      if ( (v36[4] & 0x10) != 0 )
      {
        v29 = (int)netBufferList;
        goto LABEL_47;
      }
    }
    else
    {
      GetTupleKey(v30, **(_QWORD **)(a8 + 16), a9, 6, a4, a5, 0, (__int64)Buf1);
      WfpAleGetTupleStateEntry(Buf1);
    }
LABEL_76:
    v33 = -1073741790;
    goto LABEL_31;
  }
LABEL_47:
  *a6 = 0;
  if ( v30 == 2 )
  {
    if ( (_DWORD)v32 != 1 )
      goto LABEL_49;
  }
  else if ( (_DWORD)v32 != 58 || v30 != 23 )
  {
    goto LABEL_49;
  }
  v96 = 0;
  RetrieveICMPInformation(v30, a14, v29, (_DWORD)a6, (__int64)&v96);
  if ( v96 )
  {
    WfpCheckForTupleStateOnIcmpError(a3, netBufferList, a1, a25);
    *a7 = 1;
    goto LABEL_31;
  }
  v30 = a3;
  v34 = (__int64)v93;
  v37 = v91;
  v27 = v88;
LABEL_49:
  if ( !*a1 )
    goto LABEL_31;
  WfpAleMatchStatefulEndpoint(
    (unsigned int)*a1,
    v30,
    v32,
    v37,
    a4,
    v27,
    a5,
    a16,
    v34,
    a17,
    1,
    0,
    (__int64)v86,
    (__int64)a25);
  if ( v86[0] )
    goto LABEL_76;
  v64 = *a25;
  if ( *a25 )
  {
    if ( (*(_DWORD *)(v64 + 32) & 0x8000) != 0 )
      goto LABEL_76;
  }
  v36 = *a1;
  if ( *a1 )
  {
    if ( (v36[4] & 0x40000000) != 0 )
      goto LABEL_76;
  }
  if ( v64 && (*(_DWORD *)(v64 + 32) & 0x40000000) != 0 )
    goto LABEL_76;
LABEL_5:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    v33 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    if ( v33 < 0 )
      goto LABEL_31;
    v36 = *a1;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !v36
    || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL)
    || ((unsigned int)v32 > 0x3A || (v66 = 0x400000000020002LL, !_bittest64(&v66, v32))) && !v35 )
  {
    v38 = a15;
LABEL_10:
    v89 = 0;
    goto LABEL_11;
  }
  v38 = a15;
  if ( a15 || *a25 )
    goto LABEL_10;
  v67 = FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext);
  v38 = 0;
  if ( ((v67 - 1) & 0xFFFFFFFD) == 0 )
  {
    v89 = 0;
    if ( injectionContext )
      _InterlockedIncrement((volatile signed __int32 *)injectionContext + 90);
  }
LABEL_11:
  if ( (_DWORD)v32 == 17 )
  {
    v39 = *a1;
    if ( ((*a1)[4] & 0x10) == 0 && (*((_DWORD *)v39 + 9) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(v39[40], v88, a3, a5) )
      {
        ProcessConnectedUdpRedirect((_DWORD)a1, a3, v88, a5, v94, (__int64)&v89, (__int64)&injectionContext);
        v38 = a15;
        v68 = (*a1)[54];
        if ( v68 )
        {
          *((_QWORD *)injectionContext + 6) = v68;
          _InterlockedIncrement((volatile signed __int32 *)((*a1)[54] + 360));
        }
      }
      else
      {
        v38 = a15;
      }
    }
  }
  if ( v89 )
  {
    v69 = ProcessRedirectLayerForNonNativeTCP(
            (_DWORD)a1,
            v32,
            a3,
            a4,
            a5,
            v91,
            v88,
            (__int64)netBufferList,
            v94,
            (__int64)v93);
    v33 = v69;
    if ( v69 )
    {
      WfpReportSysErrorAsNtStatus(v70, "ProcessRedirectLayerForNonNativeTCP", v69);
      goto LABEL_31;
    }
    v38 = a15;
  }
  if ( ((_DWORD)v32 != 6 || ((*a1)[4] & 0x10) != 0) && !*a25 )
  {
    v60 = *a1;
    v61 = 0;
    v62 = 0;
    v85 = 0;
    v84 = 0;
    if ( v38 )
    {
      v62 = *(_DWORD *)(v104 + 20);
      v33 = WfpAleAuthorizeReceive(
              (_DWORD)v60,
              a3,
              v32,
              *(_QWORD *)(v104 + 56),
              v91,
              a4,
              v88,
              a5,
              (__int64)v93,
              a16,
              a18,
              a19,
              a20,
              v62,
              (__int64)netBufferList,
              a21,
              v103,
              v94,
              (__int64)&v92,
              (__int64)v99,
              (__int64)&v84);
      if ( v33 )
      {
        v63 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAleAuthorizeReceive",
            v33);
        }
LABEL_40:
        if ( v33 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10,
              (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
              (unsigned int)"WfpAleConnectAcceptIndicate",
              v33);
          }
        }
        else
        {
          v31 = v99;
          if ( !*v99 || (*(_DWORD *)(*v99 + 32) & 0x8000) == 0 )
          {
            a24 = 0;
            goto LABEL_17;
          }
          WfpReportSysErrorAsNtStatus(v63, "ProcessALEForTransportPacket", 3221225506LL);
        }
        v28 = 1;
        goto LABEL_31;
      }
    }
    else
    {
      v61 = 1;
      v65 = WfpAleAuthorizeSend(
              (_DWORD)v60,
              a3,
              v32,
              v91,
              a4,
              v88,
              a5,
              (__int64)v93,
              v102,
              a20,
              a16,
              (__int64)injectionContext,
              a17,
              a19,
              v101,
              (__int64)netBufferList,
              v94,
              (__int64)&v92,
              (__int64)v99,
              (__int64)&v84);
      v33 = v65;
      if ( v65 )
      {
        v71 = "WfpAleAuthorizeSend";
        goto LABEL_100;
      }
    }
    if ( !*v99 )
      goto LABEL_40;
    if ( !v84 )
      goto LABEL_40;
    v65 = WfpAleConnectCompletionNotification(
            (_DWORD)v60,
            *v99,
            v32,
            v91,
            a4,
            v88,
            a5,
            v62,
            a17,
            v61,
            (__int64)v93,
            (__int64)netBufferList,
            (__int64)&v85);
    v33 = v65;
    if ( !v65 )
      goto LABEL_40;
    v71 = "ConnectionCompletionNotification";
LABEL_100:
    WfpReportSysErrorAsNtStatus(v63, v71, v65);
    goto LABEL_40;
  }
LABEL_17:
  v41 = *a1;
  v42 = *v31;
  if ( *a1 )
  {
    if ( *((_DWORD *)v41 + 6) != 6 || (v72 = *((_DWORD *)v41 + 8), (v72 & 0x10) != 0) )
    {
      v43 = v98;
      v44 = a3;
      if ( v42 )
        *v98 = v42 + 328;
    }
    else
    {
      if ( (v72 & 0x1000) != 0 )
      {
        v44 = a3;
      }
      else
      {
        v73 = *a1;
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock(v73, &LockHandle);
        while ( *((_DWORD *)v41 + 2) )
          ;
        _m_prefetchw(v41 + 4);
        v74 = *((_DWORD *)v41 + 8);
        do
        {
          v75 = v74;
          v74 = _InterlockedCompareExchange((volatile signed __int32 *)v41 + 8, v74 | 0x1000, v74);
        }
        while ( v75 != v74 );
        v44 = a3;
        if ( (v74 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a3, v32, 0, 0, 0, 0LL, (__int64)(v41 + 41));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v43 = v98;
      *v98 = v41 + 41;
    }
  }
  else
  {
    v44 = a3;
    v43 = v98;
  }
  v45 = *v31;
  if ( !*v31 || (v46 = *a1) == 0LL )
  {
    v47 = a20;
    goto LABEL_26;
  }
  if ( v104 )
    v102 = *(_QWORD *)(v104 + 56);
  v47 = a20;
  LOWORD(v80) = a5;
  LOWORD(v79) = a4;
  v90 = TlShimOptionalReauthorizeConnection(
          v46,
          v44,
          v45,
          a24,
          *v43,
          v32,
          v79,
          v80,
          v93,
          v91,
          v88,
          v101,
          netBufferList,
          v102,
          a20,
          a15,
          a18,
          a19,
          v94,
          injectionContext);
  v28 = v90;
  if ( v90 == 1 )
  {
LABEL_26:
    v48 = (__int64)*a1;
    v49 = 0;
    v50 = v91;
    v51 = *(_QWORD *)(v91 + 8);
    v52 = *v98;
    v53 = *v99;
    v101 = *v99;
    v54 = *(_DWORD *)(v51 + 8);
    v100 = v48;
    v55 = *v93;
    v56 = *((_BYTE *)v93 + 5);
    v57 = *((_BYTE *)v93 + 4);
    v85 = v57;
    if ( v52 )
    {
      v58 = 26;
      if ( a3 == 2 )
        v58 = 24;
      if ( (unsigned int)KfdIsLayerEmpty(v58) )
      {
        v28 = v90;
        v33 = 0;
        goto LABEL_31;
      }
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v58, v52 + 32) )
      {
        v77 = a15;
        goto LABEL_128;
      }
      v57 = v85;
      v53 = v101;
      v48 = v100;
      v47 = a20;
      v50 = v91;
    }
    v81 = v52;
    v77 = a15;
    if ( a3 == 2 )
      v78 = WFPDatagramDataShimV4(
              v97,
              a4,
              a5,
              v57,
              v56,
              v55,
              v50,
              v88,
              a18,
              a19,
              v54,
              v47,
              a16,
              (__int64)netBufferList,
              a15,
              v48,
              v53,
              v103,
              v94,
              v81);
    else
      v78 = WFPDatagramDataShimV6(
              v97,
              a4,
              a5,
              v57,
              v56,
              v55,
              v50,
              v88,
              a18,
              a19,
              v54,
              v47,
              a16,
              (__int64)netBufferList,
              a15,
              v48,
              v53,
              v103,
              v94,
              v81);
    if ( !v78 )
    {
      v33 = -1073741823;
      v49 = -1073741823;
      goto LABEL_129;
    }
    if ( v78 == 2 )
      v49 = 259;
LABEL_128:
    v33 = v49;
    if ( v49 != 259 )
    {
LABEL_132:
      if ( v49 )
        WfpReportSysErrorAsNtStatus(v76, "WfpDatagramDataIndicate", v49);
      v28 = v90;
      goto LABEL_31;
    }
LABEL_129:
    if ( v104 && v77 == 1 )
      *(_BYTE *)(v104 + 17) |= 8u;
    goto LABEL_132;
  }
LABEL_31:
  if ( injectionContext )
    AleRedirectRecordDereference();
  if ( v33 < 0 )
  {
    if ( (v92 & 0x20000000) != 0 )
      return 3LL;
    else
      return 0LL;
  }
  else if ( v33 == 259 )
  {
    return 2LL;
  }
  else
  {
    return v28;
  }
}
