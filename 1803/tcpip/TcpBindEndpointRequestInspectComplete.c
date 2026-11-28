/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C0046408 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0107310 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     QimInspectBindEndpoint @ 0x1C0047C14 (QimInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C004911C (WfpAlepAuthorizePortByFamily.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C006C514 (InetFindAndReferenceLocalAddressAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C00F10F8 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0qbq @ 0x1C00F1DA8 (McTemplateK0qbq.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 *     InetAcquirePortFromReservation @ 0x1C01A50B4 (InetAcquirePortFromReservation.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, KIRQL a3, _BYTE *a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // r8
  int v9; // ebx
  __int64 v11; // rcx
  char v12; // r9
  bool v13; // zf
  ADDRESS_FAMILY v14; // r15
  int v15; // r11d
  __int64 v16; // r13
  int *v17; // r12
  char v18; // al
  __int16 v19; // dx
  __int16 v20; // cx
  __int64 v21; // rbx
  bool v22; // dl
  __int64 v23; // rcx
  __int64 v24; // rax
  KIRQL v25; // al
  KIRQL v26; // r9
  int v27; // ecx
  __int16 v28; // dx
  int v29; // r8d
  __int64 v30; // rax
  __int16 *v31; // r12
  char v32; // dl
  int v33; // ecx
  int v34; // r8d
  int v35; // r13d
  __int64 v36; // rbx
  unsigned int v37; // ecx
  unsigned int v38; // r14d
  PKSPIN_LOCK v39; // rbx
  __int64 CompartmentUnderLock; // r14
  int v41; // eax
  KIRQL v42; // al
  __int64 v43; // r14
  unsigned __int16 v44; // r13
  __int16 v45; // r8
  unsigned int v46; // eax
  char v47; // al
  bool v48; // r9
  __int64 CompartmentContext; // rax
  unsigned __int16 v50; // dx
  int v51; // eax
  unsigned __int16 v52; // cx
  __int64 v53; // r10
  __int16 v54; // cx
  int v55; // eax
  int v56; // r9d
  int v57; // edx
  _DWORD *v58; // r9
  int v59; // r8d
  __int64 v60; // rax
  __int128 v61; // xmm0
  __int16 v62; // cx
  __int16 v63; // r9
  int v64; // eax
  __int64 v65; // rdx
  int v66; // ebx
  __int64 v67; // rax
  __int64 v68; // rax
  int v69; // r12d
  bool v70; // zf
  __int64 v71; // rcx
  KIRQL v72; // al
  __int64 v73; // rdx
  ADDRESS_FAMILY v74; // r13
  int v75; // ecx
  __int64 v76; // r9
  __int64 v77; // r8
  __int64 v78; // rcx
  UCHAR v79; // al
  __int64 v80; // rdx
  __int64 v81; // r8
  KIRQL v82; // al
  __int64 v83; // rcx
  int v84; // eax
  __int64 v85; // r9
  __int64 v86; // r8
  UCHAR v87; // al
  __int64 v88; // rdx
  __int64 v89; // r14
  __int64 v90; // rbx
  __int64 v91; // rax
  __int64 v92; // rcx
  KIRQL v93; // r14
  int v94; // ecx
  __int64 v95; // rax
  __int64 v96; // r9
  __int64 v97; // r8
  UCHAR v98; // al
  __int64 v99; // rdx
  PERESOURCE *v100; // rax
  __int64 v101; // rax
  int v102; // ecx
  __int64 v103; // r9
  __int64 v104; // r8
  UCHAR v105; // al
  __int64 v106; // rdx
  char v107; // [rsp+20h] [rbp-E0h]
  __int64 v108; // [rsp+38h] [rbp-C8h]
  KIRQL v109; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v110; // [rsp+62h] [rbp-9Eh]
  _DWORD v111[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v112; // [rsp+70h] [rbp-90h]
  int v113; // [rsp+78h] [rbp-88h]
  int v114; // [rsp+7Ch] [rbp-84h]
  int v115; // [rsp+80h] [rbp-80h]
  _QWORD v116[6]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v117[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v118[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v119[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v120[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v121[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v122[2]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v123[32]; // [rsp+118h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v109 = a3;
  v9 = a2;
  if ( a2 < 0 )
    goto LABEL_54;
  v11 = a1 + 52;
  v12 = 1;
  if ( a3 )
  {
    v13 = a4 == (_BYTE *)v11;
    if ( a4 != (_BYTE *)v11 )
    {
      v61 = *(_OWORD *)a4;
      if ( *(_WORD *)a4 == 2 )
      {
        *(_OWORD *)v11 = v61;
      }
      else
      {
        *(_OWORD *)v11 = v61;
        *(_QWORD *)(v11 + 16) = *((_QWORD *)a4 + 2);
        *(_DWORD *)(v11 + 24) = *((_DWORD *)a4 + 6);
      }
      *(_BYTE *)(a1 + 80) = 1;
      *(_QWORD *)(a1 + 88) = a5;
      goto LABEL_6;
    }
  }
  else
  {
    v13 = a4 == (_BYTE *)v11;
  }
  if ( !v13 )
    a4 = (_BYTE *)v11;
LABEL_6:
  v14 = 23;
  v15 = 4;
  if ( *(_BYTE *)(a1 + 81) )
  {
    v62 = *(_WORD *)a4;
    v63 = *((_WORD *)a4 + 1);
    if ( *(_WORD *)a4 == 23 )
    {
      v64 = *((_DWORD *)a4 + 6);
    }
    else
    {
      v64 = 0;
      v113 = 0;
    }
    v65 = 8LL;
    if ( v62 != 23 )
      v65 = 4LL;
    IN6ADDR_SETV4MAPPED((__int64)v123, (const IN_ADDR *)&a4[v65], v64, v63);
    v7 = 0LL;
    a4 = v123;
    v12 = 1;
    v15 = 4;
  }
  v16 = *(_QWORD *)(v5 + 24);
  v17 = *(int **)(v5 + 80);
  v18 = *(_BYTE *)(v5 + 178) & 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  v19 = *(_WORD *)(v16 + 24);
  v20 = *(_WORD *)a4;
  if ( v19 != *(_WORD *)a4 && (v20 || v18) )
  {
    v66 = -1073741305;
LABEL_113:
    v69 = v66;
    goto LABEL_123;
  }
  v21 = 20LL;
  if ( v19 != 23 || v18 )
  {
    if ( v20 == 23 )
    {
      if ( *((_DWORD *)a4 + 6) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(a4 + 8)) )
        v22 = v7;
      else
        v22 = v48;
    }
    else
    {
      v22 = *((_DWORD *)a4 + 1) == 0;
    }
    *(_BYTE *)(a1 + 50) = v7;
    v23 = v16;
    goto LABEL_12;
  }
  if ( *((_WORD *)a4 + 4)
    || *((_WORD *)a4 + 5)
    || *((_WORD *)a4 + 6)
    || *((_WORD *)a4 + 7)
    || *((_WORD *)a4 + 8)
    || *((_WORD *)a4 + 9) != 0xFFFF )
  {
    if ( *((_DWORD *)a4 + 6) || (v13 = IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(a4 + 8)) == 0, v47 = v12, v13) )
      v47 = v7;
    *(_BYTE *)(a1 + 50) = v7;
    v23 = v16;
    if ( v47 )
    {
      v22 = v12;
      *(_WORD *)(a1 + 48) = v7;
      goto LABEL_13;
    }
    v22 = v7;
LABEL_12:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v16 + 24);
LABEL_13:
    *(_QWORD *)(a1 + 40) = v16;
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = 2;
  v67 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
  *(_QWORD *)(a1 + 40) = v67;
  v23 = v67;
  v68 = 20LL;
  if ( *(_WORD *)a4 != 23 )
    v68 = 16LL;
  v7 = 0LL;
  v15 = 4;
  v22 = *(_DWORD *)&a4[v68] == 0;
LABEL_14:
  if ( !v23 )
  {
LABEL_112:
    v66 = -1073741808;
    goto LABEL_113;
  }
  if ( !v17 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
  {
    if ( v23 != v16 )
    {
      InetDereferenceAf(v23);
      v7 = 0LL;
    }
    goto LABEL_112;
  }
  if ( v22 )
  {
    *(_QWORD *)(a1 + 32) = v7;
  }
  else
  {
    v53 = *(_QWORD *)(a1 + 40);
    if ( v53 == v16 )
    {
      v54 = *(_WORD *)a4;
      if ( *(_WORD *)a4 == 23 )
      {
        v55 = *((_DWORD *)a4 + 6);
      }
      else
      {
        v55 = 0;
        v114 = 0;
      }
      v56 = 8;
      v57 = (int)v17;
      if ( v54 != 23 )
        v56 = v15;
      LODWORD(v58) = (_DWORD)a4 + v56;
      v59 = 0;
    }
    else
    {
      v70 = *(_WORD *)a4 == 23;
      v59 = *v17;
      if ( *(_WORD *)a4 != 23 )
        v21 = 16LL;
      v111[0] = *(_DWORD *)&a4[v21];
      if ( v70 )
      {
        v55 = *((_DWORD *)a4 + 6);
      }
      else
      {
        v55 = 0;
        v115 = 0;
      }
      v58 = v111;
      v57 = 0;
    }
    v60 = InetFindAndReferenceLocalAddressAf(v53, v57, v59, (_DWORD)v58, v55);
    v7 = 0LL;
    *(_QWORD *)(a1 + 32) = v60;
    if ( !v60 )
    {
      v71 = *(_QWORD *)(a1 + 40);
      v69 = -1073741305;
      if ( !v71 )
        goto LABEL_124;
      if ( v71 != v16 )
      {
        InetDereferenceAf(v71);
        v7 = 0LL;
      }
LABEL_123:
      *(_QWORD *)(a1 + 40) = v7;
LABEL_124:
      v9 = v69;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v72 = KfRaiseIrql(2u);
        v109 = v72;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v74 = 23;
          v75 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
          if ( !v75 )
            v74 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
          v76 = *(unsigned __int16 *)(v5 + 106);
          v77 = *(_QWORD *)(v5 + 88);
          LOBYTE(v73) = v75;
          v78 = *(_QWORD *)(v5 + 24);
          v117[1] = 0LL;
          v117[0] = v5;
          InetFormatLocalSockAddrAtDispatchLevel(v78, v73, v77, v76);
          v79 = SOCKADDR_SIZE(v74);
          McTemplateK0qbq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE,
            (unsigned int)v117,
            v79,
            v80,
            v69);
          v72 = v109;
        }
        KeLowerIrql(v72);
      }
      goto LABEL_21;
    }
  }
  v24 = *(_QWORD *)(a1 + 32);
  v9 = v7;
  if ( v24 && (unsigned int)(*(_DWORD *)(v24 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( v109 != (_BYTE)v7 )
  {
    *(_DWORD *)(v5 + 12) |= 0x10u;
  }
LABEL_21:
  v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v26 = v25;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v25);
    goto LABEL_54;
  }
  v27 = *(_DWORD *)(v5 + 12);
  if ( (v27 & 1) != 0 )
  {
    v9 = -1073741256;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v25);
LABEL_55:
    TcpBindEndpointInspectComplete(a1, v9);
    return;
  }
  v28 = *(_WORD *)(a1 + 48);
  v29 = *(_DWORD *)(v5 + 12);
  v30 = *(_QWORD *)(v5 + 24);
  *(_WORD *)(v5 + 104) = v28;
  if ( v28 != *(_WORD *)(v30 + 24) && v28 )
  {
    v81 = *(_QWORD *)(v5 + 72);
    if ( *(_DWORD *)(v81 + 24) != 6 || (*(_DWORD *)(v81 + 32) & 0x10) != 0 )
    {
      v29 = v27;
    }
    else
    {
      *(_WORD *)(v81 + 40) = v28;
      v29 = *(_DWORD *)(v5 + 12);
    }
  }
  v31 = (__int16 *)(v5 + 106);
  v32 = *(_BYTE *)(v5 + 179);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v5 + 12) = v29 ^ ((unsigned __int8)v29 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 50))) & 8;
  *(_WORD *)(v5 + 106) = *((_WORD *)a4 + 1);
  v33 = (*(char *)(v5 + 178) >> 31) & 2 | 4;
  if ( v32 >= 0 )
    v33 = (*(char *)(v5 + 178) >> 31) & 2;
  v34 = v33 | 0x20;
  if ( (v32 & 1) == 0 )
    v34 = v33;
  v35 = v34 | 0x40;
  if ( (*(_BYTE *)(v5 + 181) & 0x10) == 0 )
    v35 = v34;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v26);
  v36 = a5;
  if ( !a5 )
    v36 = *(_QWORD *)(v5 + 224);
  if ( (*(_BYTE *)(v5 + 181) & 8) == 0 || *v31 )
  {
    v37 = *(_DWORD *)(v5 + 12) & 0xFFFFFFFB | (*v31 != 0 ? 4 : 0);
    *(_DWORD *)(v5 + 12) = v37;
    if ( (v37 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v5 + 80));
      v50 = __ROR2__(*v31, 8);
      v51 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
      v52 = __ROR2__(v51, 8);
      if ( v52 )
      {
        if ( v50 >= v52 && v50 <= (unsigned __int16)(v52 + HIWORD(v51) - 1) )
        {
          v9 = -1073741790;
LABEL_152:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v9);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_54;
          v93 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v94 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
            v95 = *(_QWORD *)(v5 + 24);
            if ( !v94 )
              v14 = *(_WORD *)(v95 + 24);
            v96 = (unsigned __int16)*v31;
            v97 = *(_QWORD *)(v5 + 88);
            v119[1] = 0LL;
            v119[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v95, (unsigned __int8)v94, v97, v96);
            v98 = SOCKADDR_SIZE(v14);
            McTemplateK0qbq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE,
              (unsigned int)v119,
              v98,
              v99,
              v9);
          }
          goto LABEL_169;
        }
      }
    }
    v38 = **(_DWORD **)(v5 + 80);
    if ( v36 )
    {
      v100 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v38);
      v41 = InetAcquirePortFromReservation(
              *v100,
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1);
    }
    else
    {
      v39 = TcpCompartmentSet;
      if ( v38 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v39, v38, 0LL);
        RtlReleaseScalableReadLock((__int64)v39, v111[1], v109);
      }
      v41 = InetAcquirePort(
              **(PERESOURCE **)(CompartmentUnderLock + 32),
              v35,
              *(_QWORD *)(v5 + 72),
              *(_QWORD *)(v5 + 32),
              *(_QWORD *)(v5 + 40),
              (_WORD *)(v5 + 106),
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              (_QWORD *)(v5 + 112),
              1u,
              (*(_BYTE *)(v5 + 180) & 2) != 0);
    }
    v9 = v41;
    if ( v41 < 0 )
      goto LABEL_152;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
    {
      v120[1] = 0LL;
      v107 = __ROR2__(*v31, 8);
      v120[0] = v5;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)v120,
        v5,
        v107,
        0,
        0);
    }
    v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v42);
    if ( ((*(_BYTE *)(v5 + 181) >> 4) & ((*(_BYTE *)(v5 + 12) & 4) == 0)) != 0 )
      RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*v31, 8));
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    v43 = *(_QWORD *)(v5 + 72);
    v9 = 0;
    if ( !v43 )
    {
LABEL_54:
      if ( v9 == 259 )
        return;
      goto LABEL_55;
    }
    v44 = *(_WORD *)(v5 + 104);
    v45 = *v31;
    v112 = *(_QWORD *)(v5 + 88);
    v110 = v45;
    QimInspectBindEndpoint(v43, v44, v45);
    if ( v44 )
    {
      v46 = WfpAlepAuthorizePortByFamily(v43, v112, v110, v44, v44, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
      if ( !v46 )
      {
        if ( v44 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v43 + 32), 8u);
        goto LABEL_49;
      }
    }
    else
    {
      v46 = WfpAlepAuthorizePortByFamily(v43, v112, v110, 2, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
      if ( !v46 )
      {
        v46 = WfpAlepAuthorizePortByFamily(v43, v112, v110, 23, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
        if ( !v46 )
        {
LABEL_49:
          if ( *(_DWORD *)(v43 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v43 + 36), 0x40u);
            if ( !*(_QWORD *)(v43 + 544) )
              WfpAleInsertEndpoint(v43);
          }
LABEL_50:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
          {
            LODWORD(v108) = v9;
            v121[1] = 0LL;
            v121[0] = v5;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v121,
              v5,
              v43,
              9,
              v9 >= 0,
              v108);
          }
          if ( v9 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v93 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v101 = *(_QWORD *)(v5 + 24);
              v102 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
              if ( !v102 )
                v14 = *(_WORD *)(v101 + 24);
              v103 = (unsigned __int16)*v31;
              v104 = *(_QWORD *)(v5 + 88);
              v122[1] = 0LL;
              v122[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v101, (unsigned __int8)v102, v104, v103);
              v105 = SOCKADDR_SIZE(v14);
              McTemplateK0qbq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)v122,
                v105,
                v106,
                v9);
            }
LABEL_169:
            KeLowerIrql(v93);
            goto LABEL_54;
          }
          goto LABEL_54;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v46);
    goto LABEL_50;
  }
  v82 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v82);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (dword_1C01E9F18 & 0x80u) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v83 = *(_QWORD *)(v5 + 24);
    v84 = (*(_DWORD *)(v5 + 12) >> 3) & 1;
    if ( !v84 )
      v14 = *(_WORD *)(v83 + 24);
    v85 = (unsigned __int16)*v31;
    v86 = *(_QWORD *)(v5 + 88);
    v118[1] = 0LL;
    v118[0] = v5;
    InetFormatLocalSockAddrAtDispatchLevel(v83, (unsigned __int8)v84, v86, v85);
    v87 = SOCKADDR_SIZE(v14);
    McTemplateK0qbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DEFER_PORT_SELECTION,
      (unsigned int)v118,
      v87,
      v88,
      0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  v89 = *(_QWORD *)(a1 + 32);
  if ( v89 )
  {
    v90 = *(_QWORD *)(a1 + 40);
    memset(v116, 0, sizeof(v116));
    v116[0] = *(_QWORD *)(v90 + 40);
    v91 = *(_QWORD *)(v90 + 48);
    v116[3] = v89;
    (*(void (__fastcall **)(_QWORD *))(v91 + 184))(v116);
  }
  v92 = *(_QWORD *)(a1 + 40);
  if ( v92 && v92 != *(_QWORD *)(v5 + 24) )
    InetDereferenceAf(v92);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
