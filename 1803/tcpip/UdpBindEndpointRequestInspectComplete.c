/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C00482C0
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00457A4 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0084B40 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     QimInspectBindEndpoint @ 0x1C0047C14 (QimInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C004911C (WfpAlepAuthorizePortByFamily.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C006C514 (InetFindAndReferenceLocalAddressAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C006E31C (IN6ADDR_ISUNSPECIFIED.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C00F10F8 (InetTraceFailData.c)
 *     McTemplateK0qbqp @ 0x1C011477C (McTemplateK0qbqp.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0114CD0 (UdpCheckAndDeplumbWakePattern.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 *     InetAcquirePortFromReservation @ 0x1C01A50B4 (InetAcquirePortFromReservation.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, KIRQL a3, const SOCKADDR_IN6 *a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // r8
  __int64 v9; // rcx
  const SOCKADDR_IN6 *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // r11
  int *v13; // r13
  int v14; // eax
  __int16 v15; // dx
  ADDRESS_FAMILY v16; // r12
  ADDRESS_FAMILY sin6_family; // cx
  __int64 v18; // rsi
  USHORT v19; // ax
  char v20; // al
  __int64 v21; // rcx
  char v22; // dl
  __int64 v23; // rax
  int v24; // esi
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int16 *v28; // r15
  int v29; // r8d
  unsigned int v30; // r8d
  int v31; // edx
  int v32; // ecx
  int v33; // edx
  int v34; // ecx
  int v35; // r13d
  __int64 v36; // rdi
  unsigned int v37; // esi
  PKSPIN_LOCK v38; // rdi
  __int64 CompartmentUnderLock; // rsi
  int v40; // eax
  __int64 v41; // rdi
  unsigned __int16 v42; // r12
  __int64 v43; // rcx
  unsigned __int16 v44; // r15
  int v45; // r15d
  unsigned int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rdi
  char v49; // bl
  __int64 v50; // rsi
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r10
  ADDRESS_FAMILY v54; // cx
  ULONG sin6_scope_id; // eax
  int v56; // r9d
  int v57; // edx
  _DWORD *v58; // r9
  int v59; // r8d
  __int64 v60; // rax
  __int128 v61; // xmm0
  __int64 v62; // rax
  __int64 v63; // rax
  bool v64; // zf
  __int64 v65; // rcx
  ADDRESS_FAMILY v66; // cx
  UCHAR v67; // al
  PERESOURCE *CompartmentContext; // rax
  __int64 v69; // rdx
  KIRQL v70; // r13
  ADDRESS_FAMILY v71; // di
  int v72; // ecx
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // rcx
  UCHAR v76; // al
  __int64 v77; // rdx
  __int64 v78; // rdx
  KIRQL v79; // r15
  int v80; // ecx
  ADDRESS_FAMILY v81; // di
  __int64 v82; // r9
  __int64 v83; // r8
  __int64 v84; // rcx
  UCHAR v85; // al
  __int64 v86; // rdx
  KIRQL v87; // r13
  __int64 v88; // rax
  int v89; // ecx
  __int64 v90; // r9
  __int64 v91; // r8
  UCHAR v92; // al
  __int64 v93; // rdx
  int v94; // ecx
  PERESOURCE *v95; // rax
  __int64 v96; // rbx
  __int64 v97; // rax
  _QWORD *v98; // rdx
  __int64 v99; // [rsp+38h] [rbp-C8h]
  KIRQL v100; // [rsp+60h] [rbp-A0h]
  _DWORD v101[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v102; // [rsp+70h] [rbp-90h]
  int v103; // [rsp+78h] [rbp-88h]
  int v104; // [rsp+7Ch] [rbp-84h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v107[6]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v108[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v109[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v110[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v111[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v112[2]; // [rsp+120h] [rbp+20h] BYREF

  if ( a2 < 0 )
    return;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v100 = a3;
  v9 = a1 + 52;
  v10 = a4;
  if ( a3 )
  {
    if ( a4 != (const SOCKADDR_IN6 *)v9 )
    {
      v61 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *(_OWORD *)v9 = v61;
      }
      else
      {
        *(_OWORD *)v9 = v61;
        *(_QWORD *)(v9 + 16) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
        *(_DWORD *)(v9 + 24) = a4->sin6_scope_id;
      }
      *(_BYTE *)(a1 + 80) = 1;
      *(_QWORD *)(a1 + 88) = a5;
    }
  }
  else if ( a4 != (const SOCKADDR_IN6 *)v9 )
  {
    v10 = (const SOCKADDR_IN6 *)v9;
  }
  v11 = *(_QWORD *)(v5 + 32);
  v12 = 16LL;
  v13 = *(int **)(v5 + 72);
  v14 = *(_DWORD *)(v5 + 20) & 0x10;
  *(_QWORD *)(a1 + 32) = 0LL;
  v15 = *(_WORD *)(v11 + 24);
  v16 = 23;
  sin6_family = v10->sin6_family;
  if ( v15 != v10->sin6_family && (sin6_family || v14) )
  {
    v24 = -1073741305;
    goto LABEL_135;
  }
  v18 = 20LL;
  if ( v15 != 23 || v14 )
  {
    if ( sin6_family == 23 )
      v22 = IN6ADDR_ISUNSPECIFIED(v10);
    else
      v22 = v10->sin6_flowinfo == 0;
    *(_BYTE *)(a1 + 50) = v7;
    v21 = v11;
    goto LABEL_92;
  }
  v19 = v10->sin6_addr.u.Word[0];
  if ( v19
    || v10->sin6_addr.u.Word[1]
    || v10->sin6_addr.u.Word[2]
    || v10->sin6_addr.u.Word[3]
    || v10->sin6_addr.u.Word[4]
    || v10->sin6_addr.u.Word[5] != 0xFFFF )
  {
    if ( v10->sin6_scope_id
      || v19
      || v10->sin6_addr.u.Word[1]
      || v10->sin6_addr.u.Word[2]
      || v10->sin6_addr.u.Word[3]
      || v10->sin6_addr.u.Word[4]
      || v10->sin6_addr.u.Word[5]
      || v10->sin6_addr.u.Word[6]
      || (v20 = 1, v10->sin6_addr.u.Word[7]) )
    {
      v20 = 0;
    }
    *(_BYTE *)(a1 + 50) = 0;
    v21 = v11;
    if ( v20 )
    {
      v22 = 1;
      *(_WORD *)(a1 + 48) = 0;
LABEL_25:
      *(_QWORD *)(a1 + 40) = v11;
      goto LABEL_26;
    }
    v22 = 0;
LABEL_92:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v11 + 24);
    goto LABEL_25;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = 2;
  v62 = InetFindAndReferenceAf(&UdpInetTransport, 2LL);
  *(_QWORD *)(a1 + 40) = v62;
  v21 = v62;
  v63 = 20LL;
  v12 = 16LL;
  if ( v10->sin6_family != 23 )
    v63 = 16LL;
  v7 = 0LL;
  v22 = *(_DWORD *)((char *)&v10->sin6_family + v63) == 0;
LABEL_26:
  if ( !v21 )
  {
LABEL_125:
    v24 = -1073741808;
    goto LABEL_135;
  }
  if ( !v13 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
  {
    if ( v21 != v11 )
    {
      InetDereferenceAf(v21);
      v7 = 0LL;
    }
    goto LABEL_125;
  }
  if ( v22 )
  {
    *(_QWORD *)(a1 + 32) = v7;
  }
  else
  {
    v53 = *(_QWORD *)(a1 + 40);
    if ( v53 == v11 )
    {
      v54 = v10->sin6_family;
      if ( v10->sin6_family == 23 )
      {
        sin6_scope_id = v10->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = 0;
        v103 = 0;
      }
      v56 = 8;
      v57 = (int)v13;
      if ( v54 != 23 )
        v56 = 4;
      LODWORD(v58) = (_DWORD)v10 + v56;
      v59 = 0;
    }
    else
    {
      v64 = v10->sin6_family == 23;
      v59 = *v13;
      if ( v10->sin6_family != 23 )
        v18 = v12;
      v101[0] = *(_DWORD *)((char *)&v10->sin6_family + v18);
      if ( v64 )
      {
        sin6_scope_id = v10->sin6_scope_id;
      }
      else
      {
        sin6_scope_id = 0;
        v104 = 0;
      }
      v58 = v101;
      v57 = 0;
    }
    v60 = InetFindAndReferenceLocalAddressAf(v53, v57, v59, (_DWORD)v58, sin6_scope_id);
    v7 = 0LL;
    *(_QWORD *)(a1 + 32) = v60;
    if ( !v60 )
    {
      v65 = *(_QWORD *)(a1 + 40);
      v24 = -1073741305;
      if ( !v65 )
      {
LABEL_136:
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v66 = v10->sin6_family;
          v108[1] = 0LL;
          v108[0] = v5;
          v67 = SOCKADDR_SIZE(v66);
          McTemplateK0qbqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
            (unsigned int)v108,
            v67,
            (__int64)v10,
            v24,
            v5);
        }
        goto LABEL_33;
      }
      if ( v65 != v11 )
      {
        InetDereferenceAf(v65);
        v7 = 0LL;
      }
LABEL_135:
      *(_QWORD *)(a1 + 40) = v7;
      goto LABEL_136;
    }
  }
  v23 = *(_QWORD *)(a1 + 32);
  if ( v23 && (unsigned int)(*(_DWORD *)(v23 + 24) - 3) <= 1 )
  {
    v24 = -1073741305;
  }
  else
  {
    v24 = v7;
    if ( v100 != (_BYTE)v7 )
      *(_DWORD *)(v5 + 20) |= 0x4000u;
  }
LABEL_33:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  if ( v24 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_74;
  }
  v25 = *(_DWORD *)(v5 + 20);
  if ( (v25 & 1) == 0 )
  {
    *(_WORD *)(v5 + 124) = *(_WORD *)(a1 + 48);
    *(_QWORD *)(v5 + 104) = *(_QWORD *)(a1 + 40);
    v26 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(v5 + 96) = v26;
    *(_DWORD *)(v5 + 20) = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)(32 * *(_BYTE *)(a1 + 50))) & 0x20;
    *(_WORD *)(v5 + 120) = v10->sin6_port;
    v27 = 0LL;
    if ( v26 )
      v27 = *(_QWORD *)(v26 + 16);
    *(_QWORD *)(v5 + 128) = v27;
    v28 = (unsigned __int16 *)(v5 + 120);
    v29 = *(_DWORD *)(v5 + 20);
    if ( *(_WORD *)(v5 + 120) )
      v30 = v29 | 2;
    else
      v30 = v29 & 0xFFFFFFFD;
    *(_DWORD *)(v5 + 20) = v30;
    v31 = (v30 >> 12) & 8 | 2;
    if ( (v30 & 0x100) == 0 )
      v31 = (v30 >> 12) & 8;
    v32 = v31 | 4;
    if ( (v30 & 0x400) == 0 )
      v32 = v31;
    v33 = v32 | 0x10;
    if ( (v30 & 0x10000) == 0 )
      v33 = v32;
    v34 = v33 | 0x20;
    if ( (v30 & 0x200) == 0 )
      v34 = v33;
    v35 = v34 | 0x40;
    if ( (v30 & 0x20000) == 0 )
      v35 = v34;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v36 = a5;
    if ( !a5 )
      v36 = *(_QWORD *)(v5 + 224);
    v37 = **(_DWORD **)(v5 + 72);
    if ( v36 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, v37);
      v40 = InetAcquirePortFromReservation(
              *CompartmentContext,
              *(_QWORD *)(v5 + 48),
              v5 + 120,
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 96),
              v5 + 112,
              1);
    }
    else
    {
      v38 = UdpCompartmentSet;
      if ( v37 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v38, v37, 0LL);
        RtlReleaseScalableReadLock((__int64)v38, v101[1], v100);
      }
      v40 = InetAcquirePort(
              **(PERESOURCE **)(CompartmentUnderLock + 32),
              v35,
              *(_QWORD *)(v5 + 64),
              *(_QWORD *)(v5 + 40),
              *(_QWORD *)(v5 + 48),
              (_WORD *)(v5 + 120),
              *(_WORD *)(v5 + 124),
              *(_QWORD *)(v5 + 96),
              (_QWORD *)(v5 + 112),
              1u,
              0);
    }
    v24 = v40;
    if ( v40 < 0 )
    {
      InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v40);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v70 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v71 = 23;
          v72 = (*(_DWORD *)(v5 + 20) >> 5) & 1;
          if ( !v72 )
            v71 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
          v73 = *v28;
          v74 = *(_QWORD *)(v5 + 96);
          LOBYTE(v69) = v72;
          v75 = *(_QWORD *)(v5 + 32);
          v109[1] = 0LL;
          v109[0] = v5;
          InetFormatLocalSockAddrAtDispatchLevel(v75, v69, v74, v73);
          v76 = SOCKADDR_SIZE(v71);
          McTemplateK0qbqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
            (unsigned int)v109,
            v76,
            v77,
            v24,
            v5);
        }
        KeLowerIrql(v70);
      }
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
      while ( *(_DWORD *)(v5 + 8) )
        ;
      *(_DWORD *)(v5 + 20) |= 1u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (*(_DWORD *)(v5 + 20) & 0x20002) == 0x20000 )
        RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*v28, 8));
      v41 = *(_QWORD *)(v5 + 64);
      if ( v41 )
      {
        v42 = *v28;
        v43 = *(_QWORD *)(v5 + 64);
        v44 = *(_WORD *)(v5 + 124);
        v102 = *(_QWORD *)(v5 + 96);
        QimInspectBindEndpoint(v43, v44, v42);
        v24 = 0;
        if ( v44 )
        {
          v46 = WfpAlepAuthorizePortByFamily(
                  v41,
                  v102,
                  v42,
                  v44,
                  v44,
                  0,
                  (__int64)UdpBindEndpointInspectComplete,
                  a1,
                  0LL);
          if ( !v46 )
          {
            if ( v44 == 23 )
              _InterlockedOr((volatile signed __int32 *)(v41 + 32), 8u);
            goto LABEL_66;
          }
        }
        else
        {
          v45 = v102;
          v46 = WfpAlepAuthorizePortByFamily(v41, v102, v42, 2, 23, 0, (__int64)UdpBindEndpointInspectComplete, a1, 0LL);
          v47 = 0LL;
          if ( !v46 )
          {
            v46 = WfpAlepAuthorizePortByFamily(
                    v41,
                    v45,
                    v42,
                    23,
                    23,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    a1,
                    0LL);
            if ( !v46 )
            {
LABEL_66:
              if ( *(_DWORD *)(v41 + 24) == 17 )
              {
                _InterlockedOr((volatile signed __int32 *)(v41 + 36), 0x40u);
                if ( !*(_QWORD *)(v41 + 544) )
                  WfpAleInsertEndpoint(v41);
              }
              goto LABEL_69;
            }
          }
        }
        v24 = WfpReportSysErrorAsNtStatus(v47, "WfpAlepAuthorizePortByFamily", v46);
LABEL_69:
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
        {
          LODWORD(v99) = v24;
          v110[1] = 0LL;
          v110[0] = v5;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v110,
            v5,
            v41,
            9,
            v24 >= 0,
            v99);
        }
        if ( v24 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v79 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v80 = (*(_DWORD *)(v5 + 20) >> 5) & 1;
            if ( v80 )
              v81 = 23;
            else
              v81 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
            v82 = *(unsigned __int16 *)(v5 + 120);
            v83 = *(_QWORD *)(v5 + 96);
            LOBYTE(v78) = v80;
            v84 = *(_QWORD *)(v5 + 32);
            v111[1] = 0LL;
            v111[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v84, v78, v83, v82);
            v85 = SOCKADDR_SIZE(v81);
            McTemplateK0qbqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
              (unsigned int)v111,
              v85,
              v86,
              v24,
              v5);
          }
          KeLowerIrql(v79);
        }
        v16 = 23;
      }
    }
LABEL_74:
    if ( v24 == 259 )
      return;
    goto LABEL_75;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v24 = -1073741256;
LABEL_75:
  v48 = *(_QWORD *)(a1 + 8);
  v49 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v48, &v106);
  while ( *(_DWORD *)(v48 + 8) )
    ;
  if ( v24 < 0 )
  {
    v94 = *(_DWORD *)(v48 + 20);
    if ( (v94 & 1) != 0 )
    {
      v94 &= ~1u;
      *(_DWORD *)(v48 + 20) = v94;
      v49 = 1;
    }
    *(_QWORD *)(v48 + 104) = *(_QWORD *)(v48 + 32);
    *(_DWORD *)(v48 + 20) = v94 & 0xFFFFFFDF;
    *(_QWORD *)(v48 + 96) = 0LL;
    *(_WORD *)(v48 + 124) = 0;
    *(_WORD *)(v48 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v48 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v87 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v88 = *(_QWORD *)(v48 + 32);
        v89 = (*(_DWORD *)(v48 + 20) >> 5) & 1;
        if ( !v89 )
          v16 = *(_WORD *)(v88 + 24);
        v90 = *(unsigned __int16 *)(v48 + 120);
        v91 = *(_QWORD *)(v48 + 96);
        v112[1] = 0LL;
        v112[0] = v48;
        InetFormatLocalSockAddrAtDispatchLevel(v88, (unsigned __int8)v89, v91, v90);
        v92 = SOCKADDR_SIZE(v16);
        McTemplateK0qbqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE,
          (unsigned int)v112,
          v92,
          v93,
          0,
          v48);
      }
      KeLowerIrql(v87);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v106);
  KeReleaseSemaphore((PRKSEMAPHORE)(v48 + 280), 0, 1, 0);
  if ( v49 )
  {
    v95 = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v48 + 72));
    InetReleasePort(*v95);
    UdpCheckAndDeplumbWakePattern(v48);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)v24, 0LL);
  v50 = *(_QWORD *)(a1 + 32);
  if ( v50 )
  {
    v96 = *(_QWORD *)(a1 + 40);
    memset(v107, 0, sizeof(v107));
    v107[0] = *(_QWORD *)(v96 + 40);
    v97 = *(_QWORD *)(v96 + 48);
    v107[3] = v50;
    (*(void (__fastcall **)(_QWORD *))(v97 + 184))(v107);
  }
  v51 = *(_QWORD *)(a1 + 40);
  if ( v51 && v51 != *(_QWORD *)(v48 + 32) )
    InetDereferenceAf(v51);
  v52 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 16), 0xFFFFFFFF) == 1 )
  {
    v98 = (_QWORD *)(v52 + 160);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v98);
    }
    else
    {
      *v98 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v98);
    }
  }
  FsbFree(a1);
}
