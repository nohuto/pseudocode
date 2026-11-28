/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0018B90
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C0019B34 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01467F0 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpBindEndpointInspectComplete @ 0x1C0018A20 (TcpBindEndpointInspectComplete.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C001B714 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C001C4D0 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0065CA4 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0065E14 (IN6ADDR_ISUNSPECIFIED.c)
 *     TcpDereferenceEndpoint @ 0x1C0080E10 (TcpDereferenceEndpoint.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     WfpAleInsertEndpoint @ 0x1C0081E18 (WfpAleInsertEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C00926FC (InetFindAndReferenceLocalAddressAf.c)
 *     InetWakeAcquirePort @ 0x1C0093478 (InetWakeAcquirePort.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A27EC (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00B252C (TcpRecentFailureTrace.c)
 *     InetAcquirePortFromReservation @ 0x1C00C8C88 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     InetTraceFailData @ 0x1C0138784 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0138874 (McTemplateK0phqp.c)
 *     McTemplateK0qbr0q @ 0x1C01395EC (McTemplateK0qbr0q.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, KIRQL a3, const SOCKADDR_IN6 *a4, __int64 a5)
{
  __int64 v6; // r11
  const SOCKADDR_IN6 *v7; // r14
  int v8; // edi
  __int64 v9; // rbx
  _OWORD *v10; // rcx
  ADDRESS_FAMILY v11; // r15
  __int64 v12; // r13
  int *v13; // r12
  char v14; // al
  __int16 v15; // dx
  ADDRESS_FAMILY sin6_family; // cx
  __int64 v17; // rdi
  bool v18; // dl
  __int64 v19; // rcx
  __int64 v20; // rax
  KIRQL v21; // al
  KIRQL v22; // r9
  int v23; // ecx
  __int16 v24; // dx
  int v25; // r8d
  __int64 v26; // rax
  unsigned __int16 *v27; // r12
  __int64 v28; // rdi
  unsigned int v29; // ecx
  unsigned int v30; // r14d
  PKSPIN_LOCK v31; // rdi
  KSPIN_LOCK v32; // r14
  int v33; // eax
  KIRQL v34; // al
  __int64 v35; // r14
  unsigned __int16 v36; // r13
  __int64 v37; // r8
  unsigned int v38; // eax
  __int64 CompartmentContext; // rax
  unsigned __int16 v40; // dx
  int v41; // eax
  unsigned __int16 v42; // cx
  __int64 v43; // r10
  ULONG v44; // eax
  int v45; // r9d
  int v46; // edx
  _DWORD *v47; // r9
  int v48; // r8d
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // r9
  BOOLEAN v52; // al
  bool v53; // r8
  PERESOURCE *v54; // rax
  __int128 v55; // xmm0
  __int64 sin6_scope_id; // r8
  __int64 v57; // rdx
  int v58; // edi
  __int64 v59; // rax
  __int64 v60; // rax
  int v61; // r12d
  bool v62; // zf
  __int64 v63; // rcx
  KIRQL v64; // al
  __int64 v65; // rdx
  ADDRESS_FAMILY v66; // r13
  __int64 v67; // r9
  __int64 v68; // r8
  __int64 v69; // rcx
  UCHAR v70; // al
  __int64 v71; // rdx
  __int64 v72; // r8
  KIRQL v73; // al
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r9
  __int64 v77; // r8
  UCHAR v78; // al
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  KIRQL v83; // r14
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // r9
  __int64 v87; // r8
  UCHAR v88; // al
  __int64 v89; // rdx
  KIRQL v90; // cl
  __int64 CompartmentUnderLock; // rax
  __int64 v92; // r8
  __int64 v93; // rax
  __int64 v94; // r9
  KIRQL v95; // r13
  ADDRESS_FAMILY v96; // r14
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // r9
  __int64 v100; // r8
  UCHAR v101; // al
  __int64 v102; // rdx
  KIRQL v103; // r13
  __int64 v104; // rdx
  __int64 v105; // r12
  UCHAR v106; // al
  __int64 v107; // rcx
  UCHAR v108; // r14
  char v109; // [rsp+20h] [rbp-E0h]
  KIRQL v110; // [rsp+60h] [rbp-A0h]
  _DWORD v111[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v112; // [rsp+70h] [rbp-90h]
  __int64 v113; // [rsp+78h] [rbp-88h] BYREF
  __int128 v114; // [rsp+80h] [rbp-80h]
  __int64 v115; // [rsp+90h] [rbp-70h]
  __int128 v116; // [rsp+98h] [rbp-68h]
  __int64 v117; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v118; // [rsp+B0h] [rbp-50h]
  __int64 v119; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v120; // [rsp+C0h] [rbp-40h]
  __int64 v121; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v122; // [rsp+D0h] [rbp-30h]
  __int64 v123; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v124; // [rsp+E0h] [rbp-20h]
  __int64 v125; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v126; // [rsp+F0h] [rbp-10h]
  _QWORD v127[3]; // [rsp+F8h] [rbp-8h] BYREF
  int v128; // [rsp+110h] [rbp+10h]
  _QWORD v129[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v130[2]; // [rsp+128h] [rbp+28h] BYREF

  v6 = 0LL;
  v110 = a3;
  v7 = a4;
  memset(v127, 0, sizeof(v127));
  v8 = a2;
  v9 = *(_QWORD *)(a1 + 8);
  v128 = 0;
  if ( a2 < 0 )
    goto LABEL_56;
  v10 = (_OWORD *)(a1 + 52);
  if ( a4 != (const SOCKADDR_IN6 *)(a1 + 52) )
  {
    if ( a3 )
    {
      v55 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *v10 = v55;
      }
      else
      {
        *v10 = v55;
        *(_QWORD *)(a1 + 68) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
        *(_DWORD *)(a1 + 76) = a4->sin6_scope_id;
      }
      *(_BYTE *)(a1 + 80) = 1;
      *(_QWORD *)(a1 + 88) = a5;
    }
    else
    {
      v7 = (const SOCKADDR_IN6 *)(a1 + 52);
    }
  }
  v11 = 23;
  if ( *(_BYTE *)(a1 + 81) )
  {
    if ( v7->sin6_family == 23 )
      sin6_scope_id = v7->sin6_scope_id;
    else
      sin6_scope_id = 0LL;
    v57 = 8LL;
    if ( v7->sin6_family != 23 )
      v57 = 4LL;
    IN6ADDR_SETV4MAPPED(v127, (char *)v7 + v57, sin6_scope_id, v7->sin6_port);
    v6 = 0LL;
    v7 = (const SOCKADDR_IN6 *)v127;
  }
  v12 = *(_QWORD *)(v9 + 24);
  v13 = *(int **)(v9 + 80);
  v14 = *(_BYTE *)(v9 + 186) & 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  v15 = *(_WORD *)(v12 + 24);
  sin6_family = v7->sin6_family;
  if ( v15 != v7->sin6_family && (sin6_family || v14) )
  {
    v58 = -1073741305;
LABEL_106:
    v61 = v58;
    goto LABEL_116;
  }
  v17 = 20LL;
  if ( v15 != 23 || v14 )
  {
    if ( sin6_family == 23 )
      v18 = !v7->sin6_scope_id
         && !v7->sin6_addr.u.Word[0]
         && !v7->sin6_addr.u.Word[1]
         && !v7->sin6_addr.u.Word[2]
         && !v7->sin6_addr.u.Word[3]
         && !v7->sin6_addr.u.Word[4]
         && !v7->sin6_addr.u.Word[5]
         && !v7->sin6_addr.u.Word[6]
         && !v7->sin6_addr.u.Word[7];
    else
      v18 = v7->sin6_flowinfo == 0;
    *(_BYTE *)(a1 + 50) = 0;
    v19 = v12;
    goto LABEL_19;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&v7->sin6_addr) )
  {
    v52 = IN6ADDR_ISUNSPECIFIED(v7);
    *(_BYTE *)(a1 + 50) = v6;
    v19 = v12;
    if ( v52 )
    {
      v18 = v53;
      *(_WORD *)(a1 + 48) = v6;
      goto LABEL_20;
    }
    v18 = v6;
LABEL_19:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v12 + 24);
LABEL_20:
    *(_QWORD *)(a1 + 40) = v12;
    goto LABEL_21;
  }
  *(_BYTE *)(a1 + 50) = v50;
  *(_WORD *)(a1 + 48) = v51;
  v59 = InetFindAndReferenceAf(&TcpInetTransport, (unsigned int)v51, v50, v51);
  *(_QWORD *)(a1 + 40) = v59;
  v19 = v59;
  v60 = 20LL;
  if ( v7->sin6_family != 23 )
    v60 = 16LL;
  v6 = 0LL;
  v18 = *(_DWORD *)((char *)&v7->sin6_family + v60) == 0;
LABEL_21:
  if ( !v19 )
  {
LABEL_105:
    v58 = -1073741808;
    goto LABEL_106;
  }
  if ( !v13 && *(_WORD *)(a1 + 48) != (_WORD)v6 )
  {
    if ( v19 != v12 )
    {
      InetDereferenceAf(v19);
      v6 = 0LL;
    }
    goto LABEL_105;
  }
  if ( v18 )
  {
    *(_QWORD *)(a1 + 32) = v6;
  }
  else
  {
    v43 = *(_QWORD *)(a1 + 40);
    if ( v43 == v12 )
    {
      if ( v7->sin6_family == 23 )
        v44 = v7->sin6_scope_id;
      else
        v44 = v6;
      v45 = 8;
      v46 = (int)v13;
      if ( v7->sin6_family != 23 )
        v45 = 4;
      LODWORD(v47) = (_DWORD)v7 + v45;
      v48 = 0;
    }
    else
    {
      v62 = v7->sin6_family == 23;
      v48 = *v13;
      if ( v7->sin6_family != 23 )
        v17 = 16LL;
      v111[0] = *(_DWORD *)((char *)&v7->sin6_family + v17);
      if ( v62 )
        v44 = v7->sin6_scope_id;
      else
        v44 = v6;
      v47 = v111;
      v46 = 0;
    }
    v49 = InetFindAndReferenceLocalAddressAf(v43, v46, v48, (_DWORD)v47, v44);
    v6 = 0LL;
    *(_QWORD *)(a1 + 32) = v49;
    if ( !v49 )
    {
      v63 = *(_QWORD *)(a1 + 40);
      v61 = -1073741305;
      if ( !v63 )
        goto LABEL_117;
      if ( v63 != v12 )
      {
        InetDereferenceAf(v63);
        v6 = 0LL;
      }
LABEL_116:
      *(_QWORD *)(a1 + 40) = v6;
LABEL_117:
      v8 = v61;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v64 = KfRaiseIrql(2u);
        v110 = v64;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v65 = 0LL;
          v122 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v66 = 23;
            if ( (*(_DWORD *)(v9 + 12) & 8) == 0 )
              v66 = *(_WORD *)(*(_QWORD *)(v9 + 24) + 24LL);
            v67 = *(unsigned __int16 *)(v9 + 106);
            v62 = (*(_DWORD *)(v9 + 12) & 8) == 0;
            v68 = *(_QWORD *)(v9 + 88);
            v69 = *(_QWORD *)(v9 + 24);
            v122 = 0LL;
            LOBYTE(v65) = !v62;
            v121 = v9;
            InetFormatLocalSockAddrAtDispatchLevel(v69, v65, v68, v67);
            v70 = SOCKADDR_SIZE(v66);
            McTemplateK0qbr0q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE,
              (unsigned int)&v121,
              v70,
              v71,
              v61);
            v64 = v110;
          }
        }
        KeLowerIrql(v64);
      }
      goto LABEL_28;
    }
  }
  v20 = *(_QWORD *)(a1 + 32);
  v8 = v6;
  if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
  {
    v8 = -1073741305;
  }
  else if ( v110 != (_BYTE)v6 )
  {
    *(_DWORD *)(v9 + 12) |= 0x10u;
  }
LABEL_28:
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v9);
  v22 = v21;
  if ( v8 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v9, v21);
    goto LABEL_56;
  }
  v23 = *(_DWORD *)(v9 + 12);
  if ( (v23 & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v9, v21);
    v8 = -1073741256;
LABEL_57:
    TcpBindEndpointInspectComplete(a1, v8);
    return;
  }
  if ( (*(_BYTE *)(v9 + 189) & 0x10) != 0 && v7->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v9, v21);
    v8 = -1073741811;
    goto LABEL_57;
  }
  v24 = *(_WORD *)(a1 + 48);
  v25 = *(_DWORD *)(v9 + 12);
  v26 = *(_QWORD *)(v9 + 24);
  *(_WORD *)(v9 + 104) = v24;
  if ( v24 != *(_WORD *)(v26 + 24) && v24 )
  {
    v72 = *(_QWORD *)(v9 + 72);
    if ( *(_DWORD *)(v72 + 24) != 6 || (*(_DWORD *)(v72 + 32) & 0x10) != 0 )
    {
      v25 = v23;
    }
    else
    {
      *(_WORD *)(v72 + 40) = v24;
      v25 = *(_DWORD *)(v9 + 12);
    }
  }
  v27 = (unsigned __int16 *)(v9 + 106);
  *(_QWORD *)(v9 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v9 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v9 + 12) = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 50))) & 8;
  *(_WORD *)(v9 + 106) = v7->sin6_port;
  KeReleaseSpinLock((PKSPIN_LOCK)v9, v22);
  v28 = a5;
  if ( !a5 )
    v28 = *(_QWORD *)(v9 + 232);
  if ( (*(_BYTE *)(v9 + 189) & 8) == 0 || *v27 )
  {
    v29 = *(_DWORD *)(v9 + 12) & 0xFFFFFFFB | (*v27 != 0 ? 4 : 0);
    *(_DWORD *)(v9 + 12) = v29;
    if ( (v29 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v9 + 80));
      v40 = __ROR2__(*v27, 8);
      v41 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v42 = __ROR2__(v41, 8);
      if ( v42 )
      {
        if ( v40 >= v42 && v40 <= (unsigned __int16)(v42 + HIWORD(v41) - 1) )
        {
          v8 = -1073741790;
LABEL_147:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v8);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_56;
          v83 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v124 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v84 = *(_QWORD *)(v9 + 24);
              v85 = *(_DWORD *)(v9 + 12) & 8;
              if ( (*(_DWORD *)(v9 + 12) & 8) == 0 )
                v11 = *(_WORD *)(v84 + 24);
              v86 = *v27;
              v87 = *(_QWORD *)(v9 + 88);
              LOBYTE(v85) = (_DWORD)v85 != 0;
              v124 = 0LL;
              v123 = v9;
              InetFormatLocalSockAddrAtDispatchLevel(v84, v85, v87, v86);
              v88 = SOCKADDR_SIZE(v11);
              McTemplateK0qbr0q(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE,
                (unsigned int)&v123,
                v88,
                v89,
                v8);
            }
          }
          v90 = v83;
          goto LABEL_175;
        }
      }
    }
    v30 = **(_DWORD **)(v9 + 80);
    if ( v28 )
    {
      v54 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v30);
      v33 = InetAcquirePortFromReservation(
              *v54,
              *(_QWORD *)(v9 + 40),
              v9 + 106,
              *(_WORD *)(v9 + 104),
              *(_QWORD *)(v9 + 88),
              v9 + 112,
              1);
    }
    else
    {
      v31 = TcpCompartmentSet;
      if ( v30 == 1 )
      {
        v32 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v31, v30, 0LL);
        LOBYTE(v92) = v110;
        v32 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v31, v111[1], v92);
      }
      v33 = InetAcquirePort(
              **(_QWORD **)(v32 + 32),
              *(_QWORD *)(v9 + 40),
              v9 + 106,
              *(_WORD *)(v9 + 104),
              *(_QWORD *)(v9 + 88),
              v9 + 112,
              1,
              *(_BYTE *)(v9 + 187) >> 7);
    }
    v8 = v33;
    if ( v33 < 0 )
      goto LABEL_147;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB5 < 0 )
    {
      v109 = __ROR2__(*v27, 8);
      v130[1] = 0LL;
      v130[0] = v9;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)v130,
        v9,
        v109,
        0,
        0);
    }
    v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v9);
    *(_DWORD *)(v9 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v9, v34);
    if ( (*(_BYTE *)(v9 + 189) & 0x10) != 0 && (*(_DWORD *)(v9 + 12) & 4) == 0 )
    {
      v93 = *(_QWORD *)(v9 + 88);
      if ( v93 )
        v94 = *(_QWORD *)(v93 + 8);
      else
        LODWORD(v94) = 0;
      v8 = InetWakeAcquirePort(*v27, *(_QWORD *)(v9 + 24), *(_QWORD *)(v9 + 96), v94, (__int64)TcpWakePortPool);
      if ( v8 < 0 )
      {
        v95 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v126 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v96 = 23;
            v97 = *(_QWORD *)(v9 + 24);
            v98 = *(_DWORD *)(v9 + 12) & 8;
            if ( (*(_DWORD *)(v9 + 12) & 8) == 0 )
              v96 = *(_WORD *)(v97 + 24);
            v99 = *v27;
            v100 = *(_QWORD *)(v9 + 88);
            v126 = 0LL;
            LOBYTE(v98) = (_DWORD)v98 != 0;
            v125 = v9;
            InetFormatLocalSockAddrAtDispatchLevel(v97, v98, v100, v99);
            v101 = SOCKADDR_SIZE(v96);
            McTemplateK0qbr0q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE,
              (unsigned int)&v125,
              v101,
              v102,
              v8);
          }
        }
        KeLowerIrql(v95);
        v8 = -1073741670;
      }
    }
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    if ( v8 < 0 || (v8 = 0, (v35 = *(_QWORD *)(v9 + 72)) == 0) )
    {
LABEL_56:
      if ( v8 == 259 )
        return;
      goto LABEL_57;
    }
    v36 = *(_WORD *)(v9 + 104);
    v37 = *v27;
    v112 = *(_QWORD *)(v9 + 88);
    QimInspectBindEndpoint(v35, v36, v37);
    v8 = 0;
    if ( v36 )
    {
      v38 = WfpAlepAuthorizePortByFamily(
              (PKSPIN_LOCK)v35,
              v112,
              v36,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v9);
      if ( !v38 )
      {
        if ( v36 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v35 + 32), 8u);
        goto LABEL_51;
      }
    }
    else
    {
      v38 = WfpAlepAuthorizePortByFamily((PKSPIN_LOCK)v35, v112, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v9);
      if ( !v38 )
      {
        v38 = WfpAlepAuthorizePortByFamily(
                (PKSPIN_LOCK)v35,
                v112,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                a1,
                v9);
        if ( !v38 )
        {
LABEL_51:
          if ( *(_DWORD *)(v35 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 36), 0x40u);
            if ( !*(_QWORD *)(v35 + 544) )
              WfpAleInsertEndpoint(v35);
          }
LABEL_52:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v117 = 0LL;
            v118 = 0LL;
            if ( (byte_1C020ACBB & 0x10) != 0 )
            {
              v118 = 0LL;
              v117 = v9;
              McTemplateK0ppqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v117,
                v9,
                v35,
                9,
                v8 >= 0,
                v8);
            }
          }
          if ( v8 < 0 )
          {
            v103 = KfRaiseIrql(2u);
            v104 = *(_DWORD *)(v9 + 12) >> 3;
            LOBYTE(v104) = (*(_DWORD *)(v9 + 12) & 8) != 0;
            v105 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v9 + 24), v104, *(_QWORD *)(v9 + 88), *v27);
            if ( (*(_DWORD *)(v9 + 12) & 8) == 0 )
              v11 = *(_WORD *)(*(_QWORD *)(v9 + 24) + 24LL);
            v106 = SOCKADDR_SIZE(v11);
            v107 = *(_QWORD *)(v9 + 32);
            v108 = v106;
            LOBYTE(v107) = v106;
            TcpRecentFailureTrace(v107, v105, 0LL, 0LL, *(_QWORD *)(v9 + 32), v8, 0, 1);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v119 = 0LL;
              v120 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                v120 = 0LL;
                v119 = v9;
                McTemplateK0qbr0q(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                  (unsigned int)&v119,
                  v108,
                  v105,
                  v8);
              }
            }
            v90 = v103;
LABEL_175:
            KeLowerIrql(v90);
            goto LABEL_56;
          }
          goto LABEL_56;
        }
      }
    }
    v8 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v38);
    goto LABEL_52;
  }
  v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v9);
  *(_DWORD *)(v9 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v9, v73);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (byte_1C020ACB8 & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v75 = *(_QWORD *)(v9 + 24);
    if ( (*(_DWORD *)(v9 + 12) & 8) == 0 )
      v11 = *(_WORD *)(v75 + 24);
    v76 = *v27;
    v77 = *(_QWORD *)(v9 + 88);
    LOBYTE(v74) = (*(_DWORD *)(v9 + 12) & 8) != 0;
    v129[1] = 0LL;
    v129[0] = v9;
    InetFormatLocalSockAddrAtDispatchLevel(v75, v74, v77, v76);
    v78 = SOCKADDR_SIZE(v11);
    McTemplateK0qbr0q(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DEFER_PORT_SELECTION,
      (unsigned int)v129,
      v78,
      v79,
      0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v9 + 240), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v80 = *(_QWORD *)(a1 + 40);
    v115 = *(_QWORD *)(a1 + 32);
    v114 = 0LL;
    v113 = *(_QWORD *)(v80 + 40);
    v81 = *(_QWORD *)(v80 + 48);
    v116 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v81 + 160))(&v113);
  }
  v82 = *(_QWORD *)(a1 + 40);
  if ( v82 && v82 != *(_QWORD *)(v9 + 24) )
    InetDereferenceAf(v82);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
