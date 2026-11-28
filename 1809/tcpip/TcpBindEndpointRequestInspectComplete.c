/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C004CC34 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0144B60 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0049650 (TcpBindEndpointInspectComplete.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C004E73C (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C004F570 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C005E4A8 (InetFindAndReferenceLocalAddressAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C009B6BC (TcpDereferenceEndpoint.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetWakeAcquirePort @ 0x1C00B09C4 (InetWakeAcquirePort.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 *     InetAcquirePortFromReservation @ 0x1C00D53B4 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C013624C (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     McTemplateK0qbr0q @ 0x1C01370B4 (McTemplateK0qbr0q.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // r9
  int v8; // ebx
  __int64 v10; // rcx
  ADDRESS_FAMILY v11; // r15
  __int64 v12; // r13
  __int64 v13; // r11
  int *v14; // r8
  char v15; // al
  __int16 v16; // dx
  __int16 v17; // cx
  __int64 v18; // r12
  bool v19; // dl
  __int64 v20; // rcx
  __int64 v21; // rax
  KIRQL v22; // al
  KIRQL v23; // r9
  __int16 v24; // r8
  int v25; // r11d
  __int64 v26; // rax
  unsigned __int16 *v27; // r12
  __int64 v28; // rbx
  unsigned int v29; // ecx
  unsigned int v30; // r14d
  PKSPIN_LOCK v31; // rbx
  KSPIN_LOCK v32; // r14
  int v33; // eax
  KIRQL v34; // al
  __int64 v35; // r14
  unsigned __int16 v36; // r13
  unsigned int v37; // eax
  const IN6_ADDR *v38; // rcx
  unsigned int v39; // r10d
  char v40; // al
  __int64 v41; // rbx
  __int16 v42; // cx
  int v43; // r12d
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rcx
  __int64 CompartmentContext; // rax
  unsigned __int16 v49; // dx
  int v50; // eax
  unsigned __int16 v51; // cx
  PERESOURCE *v52; // rax
  __int128 v53; // xmm0
  __int16 v54; // cx
  __int64 v55; // r9
  unsigned int v56; // eax
  __int64 v57; // rdx
  int v58; // ebx
  __int64 v59; // rax
  __int64 v60; // rax
  int v61; // r12d
  bool v62; // zf
  int v63; // r8d
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rcx
  KIRQL v67; // al
  __int64 v68; // rdx
  ADDRESS_FAMILY v69; // r13
  __int64 v70; // r9
  __int64 v71; // r8
  __int64 v72; // rcx
  UCHAR v73; // al
  __int64 v74; // rdx
  __int64 v75; // r10
  KIRQL v76; // al
  __int64 v77; // rcx
  int v78; // eax
  __int64 v79; // r9
  __int64 v80; // r8
  UCHAR v81; // al
  __int64 v82; // rdx
  __int64 v83; // r14
  __int64 v84; // rbx
  __int64 v85; // rax
  __int64 v86; // rcx
  KIRQL v87; // r14
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r9
  __int64 v91; // r8
  UCHAR v92; // al
  __int64 v93; // rdx
  __int64 CompartmentUnderLock; // rax
  __int64 v95; // r8
  __int64 v96; // rax
  __int64 v97; // r9
  __int64 v98; // rdx
  KIRQL v99; // r13
  ADDRESS_FAMILY v100; // r14
  __int64 v101; // r9
  __int64 v102; // r8
  __int64 v103; // rcx
  UCHAR v104; // al
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // r9
  __int64 v109; // r8
  UCHAR v110; // al
  __int64 v111; // rdx
  char v112; // [rsp+20h] [rbp-E0h]
  __int64 v113; // [rsp+38h] [rbp-C8h]
  KIRQL v114; // [rsp+60h] [rbp-A0h]
  __int64 v115; // [rsp+68h] [rbp-98h]
  __int64 v116; // [rsp+68h] [rbp-98h]
  _DWORD v117[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v118; // [rsp+78h] [rbp-88h]
  int v119; // [rsp+80h] [rbp-80h]
  int v120; // [rsp+84h] [rbp-7Ch]
  _QWORD v121[6]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v122[6]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v123[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v124[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v125[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v126[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v127[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v128[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v129[2]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v130[32]; // [rsp+158h] [rbp+58h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v114 = a3;
  v8 = a2;
  if ( a2 < 0 )
    goto LABEL_48;
  v10 = a1 + 52;
  if ( (_BYTE)a3 )
  {
    if ( a4 != (_BYTE *)v10 )
    {
      v53 = *(_OWORD *)a4;
      if ( *(_WORD *)a4 == 2 )
      {
        *(_OWORD *)v10 = v53;
      }
      else
      {
        *(_OWORD *)v10 = v53;
        *(_QWORD *)(v10 + 16) = *((_QWORD *)a4 + 2);
        *(_DWORD *)(v10 + 24) = *((_DWORD *)a4 + 6);
      }
      *(_BYTE *)(a1 + 80) = 1;
      *(_QWORD *)(a1 + 88) = a5;
    }
  }
  else if ( a4 != (_BYTE *)v10 )
  {
    a4 = (_BYTE *)v10;
  }
  v11 = 23;
  if ( *(_BYTE *)(a1 + 81) )
  {
    v54 = *(_WORD *)a4;
    v55 = *((unsigned __int16 *)a4 + 1);
    if ( *(_WORD *)a4 == 23 )
    {
      v56 = *((_DWORD *)a4 + 6);
    }
    else
    {
      v56 = 0;
      v119 = 0;
    }
    v57 = 8LL;
    if ( v54 != 23 )
      v57 = 4LL;
    IN6ADDR_SETV4MAPPED(v130, &a4[v57], v56, v55);
    v7 = 0LL;
    a4 = v130;
  }
  v12 = *(_QWORD *)(v5 + 24);
  v13 = 16LL;
  v14 = *(int **)(v5 + 80);
  v15 = *(_BYTE *)(v5 + 178) & 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  v16 = *(_WORD *)(v12 + 24);
  v17 = *(_WORD *)a4;
  v115 = (__int64)v14;
  if ( v16 != *(_WORD *)a4 && (v17 || v15) )
  {
    v58 = -1073741305;
LABEL_106:
    v61 = v58;
    goto LABEL_117;
  }
  v18 = 20LL;
  if ( v16 != 23 || v15 )
  {
    if ( v17 == 23 )
    {
      if ( *((_DWORD *)a4 + 6) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(a4 + 8)) )
        v19 = v7;
      else
        v19 = 1;
    }
    else
    {
      v19 = *((_DWORD *)a4 + 1) == 0;
    }
    *(_BYTE *)(a1 + 50) = v7;
    v20 = v12;
    goto LABEL_11;
  }
  if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a4 + 8)) )
  {
    if ( *((_DWORD *)a4 + 6) != (_DWORD)v7 || (v62 = IN6_IS_ADDR_UNSPECIFIED(v38) == 0, v40 = 1, v62) )
      v40 = v7;
    *(_BYTE *)(a1 + 50) = v7;
    v20 = v12;
    if ( v40 )
    {
      v19 = 1;
      *(_WORD *)(a1 + 48) = v7;
      goto LABEL_12;
    }
    v19 = v7;
LABEL_11:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v12 + 24);
LABEL_12:
    *(_QWORD *)(a1 + 40) = v12;
    goto LABEL_13;
  }
  *(_BYTE *)(a1 + 50) = 1;
  *(_WORD *)(a1 + 48) = v39;
  v59 = InetFindAndReferenceAf(&TcpInetTransport, v39);
  v14 = (int *)v115;
  v20 = v59;
  *(_QWORD *)(a1 + 40) = v59;
  v13 = 16LL;
  v60 = 20LL;
  if ( *(_WORD *)a4 != 23 )
    v60 = 16LL;
  v7 = 0LL;
  v19 = *(_DWORD *)&a4[v60] == 0;
LABEL_13:
  if ( !v20 )
  {
LABEL_105:
    v58 = -1073741808;
    goto LABEL_106;
  }
  if ( !v14 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
  {
    if ( v20 != v12 )
    {
      InetDereferenceAf(v20);
      v7 = 0LL;
    }
    goto LABEL_105;
  }
  if ( !v19 )
  {
    v41 = *(_QWORD *)(a1 + 40);
    if ( v41 == v12 )
    {
      v42 = *(_WORD *)a4;
      if ( *(_WORD *)a4 == 23 )
      {
        v43 = *((_DWORD *)a4 + 6);
      }
      else
      {
        v43 = 0;
        v120 = 0;
      }
      v44 = 8LL;
      if ( v42 != 23 )
        v44 = 4LL;
      v118 = &a4[v44];
      memset(v121, 0, sizeof(v121));
      v121[0] = *(_QWORD *)(v41 + 40);
      if ( v115 )
        v121[1] = v115;
      else
        LODWORD(v121[2]) = 0;
      v121[5] = v118;
      v45 = *(_QWORD *)(v41 + 48);
      LODWORD(v121[4]) = v43;
      v46 = (*(__int64 (__fastcall **)(_QWORD *))(v45 + 152))(v121);
      v47 = v121[3];
      v7 = 0LL;
      if ( v46 < 0 )
        v47 = 0LL;
      *(_QWORD *)(a1 + 32) = v47;
      if ( v47 )
        goto LABEL_17;
    }
    else
    {
      v62 = *(_WORD *)a4 == 23;
      v63 = *v14;
      if ( *(_WORD *)a4 != 23 )
        v18 = v13;
      v117[0] = *(_DWORD *)&a4[v18];
      if ( v62 )
      {
        v64 = *((_DWORD *)a4 + 6);
      }
      else
      {
        v64 = 0;
        LODWORD(v118) = 0;
      }
      v65 = InetFindAndReferenceLocalAddressAf(v41, 0, v63, (unsigned int)v117, v64);
      v7 = 0LL;
      *(_QWORD *)(a1 + 32) = v65;
      if ( v65 )
        goto LABEL_17;
    }
    v66 = *(_QWORD *)(a1 + 40);
    v61 = -1073741305;
    if ( !v66 )
      goto LABEL_118;
    if ( v66 != v12 )
    {
      InetDereferenceAf(v66);
      v7 = 0LL;
    }
LABEL_117:
    *(_QWORD *)(a1 + 40) = v7;
LABEL_118:
    v8 = v61;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v67 = KfRaiseIrql(2u);
      v68 = 1LL;
      v114 = v67;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v69 = 23;
        if ( (*(_DWORD *)(v5 + 12) & 8) == 0 )
          v69 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
        v70 = *(unsigned __int16 *)(v5 + 106);
        v71 = *(_QWORD *)(v5 + 88);
        v62 = (*(_DWORD *)(v5 + 12) & 8) == 0;
        v72 = *(_QWORD *)(v5 + 24);
        v123[1] = 0LL;
        LOBYTE(v68) = !v62;
        v123[0] = v5;
        InetFormatLocalSockAddrAtDispatchLevel(v72, v68, v71, v70);
        v73 = SOCKADDR_SIZE(v69);
        McTemplateK0qbr0q(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE,
          (unsigned int)v123,
          v73,
          v74,
          v61);
        v67 = v114;
      }
      KeLowerIrql(v67);
    }
    goto LABEL_20;
  }
  *(_QWORD *)(a1 + 32) = v7;
LABEL_17:
  v21 = *(_QWORD *)(a1 + 32);
  v8 = v7;
  if ( v21 && (unsigned int)(*(_DWORD *)(v21 + 24) - 3) <= 1 )
  {
    v8 = -1073741305;
  }
  else if ( v114 != (_BYTE)v7 )
  {
    *(_DWORD *)(v5 + 12) |= 0x10u;
  }
LABEL_20:
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  v23 = v22;
  if ( v8 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
    v8 = -1073741256;
LABEL_49:
    TcpBindEndpointInspectComplete(a1, (unsigned int)v8, a3, v7);
    return;
  }
  if ( (*(_BYTE *)(v5 + 181) & 0x10) != 0 && *((_WORD *)a4 + 1) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v22);
    v8 = -1073741811;
    goto LABEL_49;
  }
  v24 = *(_WORD *)(a1 + 48);
  v25 = *(_DWORD *)(v5 + 12);
  v26 = *(_QWORD *)(v5 + 24);
  *(_WORD *)(v5 + 104) = v24;
  if ( v24 != *(_WORD *)(v26 + 24) )
  {
    if ( v24 )
    {
      v75 = *(_QWORD *)(v5 + 72);
      if ( *(_DWORD *)(v75 + 24) == 6 && (*(_DWORD *)(v75 + 32) & 0x10) == 0 )
      {
        *(_WORD *)(v75 + 40) = v24;
        v25 = *(_DWORD *)(v5 + 12);
      }
    }
  }
  v27 = (unsigned __int16 *)(v5 + 106);
  *(_QWORD *)(v5 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v5 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v5 + 12) = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 50))) & 8;
  *(_WORD *)(v5 + 106) = *((_WORD *)a4 + 1);
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v23);
  v28 = a5;
  if ( !a5 )
    v28 = *(_QWORD *)(v5 + 224);
  if ( (*(_BYTE *)(v5 + 181) & 8) == 0 || *v27 )
  {
    v29 = *(_DWORD *)(v5 + 12) & 0xFFFFFFFB | (*v27 != 0 ? 4 : 0);
    *(_DWORD *)(v5 + 12) = v29;
    if ( (v29 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v5 + 80));
      v49 = __ROR2__(*v27, 8);
      v50 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v51 = __ROR2__(v50, 8);
      if ( v51 )
      {
        if ( v49 >= v51 && v49 <= (unsigned __int16)(v51 + HIWORD(v50) - 1) )
        {
          v8 = -1073741790;
LABEL_148:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v8);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_48;
          v87 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v88 = *(_QWORD *)(v5 + 24);
            v89 = *(_DWORD *)(v5 + 12) & 8;
            if ( (*(_DWORD *)(v5 + 12) & 8) == 0 )
              v11 = *(_WORD *)(v88 + 24);
            v90 = *v27;
            v91 = *(_QWORD *)(v5 + 88);
            v125[1] = 0LL;
            LOBYTE(v89) = (_DWORD)v89 != 0;
            v125[0] = v5;
            InetFormatLocalSockAddrAtDispatchLevel(v88, v89, v91, v90);
            v92 = SOCKADDR_SIZE(v11);
            McTemplateK0qbr0q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE,
              (unsigned int)v125,
              v92,
              v93,
              v8);
          }
          goto LABEL_175;
        }
      }
    }
    v30 = **(_DWORD **)(v5 + 80);
    if ( v28 )
    {
      v52 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v30);
      v33 = InetAcquirePortFromReservation(
              *v52,
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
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
        LOBYTE(v95) = v114;
        v32 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v31, v117[1], v95);
      }
      v33 = InetAcquirePort(
              **(_QWORD **)(v32 + 32),
              *(_QWORD *)(v5 + 40),
              v5 + 106,
              *(_WORD *)(v5 + 104),
              *(_QWORD *)(v5 + 88),
              v5 + 112,
              1,
              *(_BYTE *)(v5 + 179) >> 7);
    }
    v8 = v33;
    if ( v33 < 0 )
      goto LABEL_148;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
    {
      v126[1] = 0LL;
      v112 = __ROR2__(*v27, 8);
      v126[0] = v5;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)v126,
        v5,
        v112,
        0,
        0);
    }
    v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v34);
    if ( (*(_BYTE *)(v5 + 181) & 0x10) != 0 && (*(_DWORD *)(v5 + 12) & 4) == 0 )
    {
      v96 = *(_QWORD *)(v5 + 88);
      if ( v96 )
        v97 = *(_QWORD *)(v96 + 8);
      else
        LODWORD(v97) = 0;
      v8 = InetWakeAcquirePort(*v27, *(_QWORD *)(v5 + 24), *(_QWORD *)(v5 + 96), v97, (__int64)TcpWakePortPool);
      if ( v8 < 0 )
      {
        v99 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v100 = 23;
          if ( (*(_DWORD *)(v5 + 12) & 8) == 0 )
            v100 = *(_WORD *)(*(_QWORD *)(v5 + 24) + 24LL);
          v101 = *v27;
          v102 = *(_QWORD *)(v5 + 88);
          v62 = (*(_DWORD *)(v5 + 12) & 8) == 0;
          v103 = *(_QWORD *)(v5 + 24);
          v127[1] = 0LL;
          LOBYTE(v98) = !v62;
          v127[0] = v5;
          InetFormatLocalSockAddrAtDispatchLevel(v103, v98, v102, v101);
          v104 = SOCKADDR_SIZE(v100);
          McTemplateK0qbr0q(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE,
            (unsigned int)v127,
            v104,
            v105,
            v8);
        }
        KeLowerIrql(v99);
        v8 = -1073741670;
      }
    }
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    if ( v8 < 0 || (v8 = 0, (v35 = *(_QWORD *)(v5 + 72)) == 0) )
    {
LABEL_48:
      if ( v8 == 259 )
        return;
      goto LABEL_49;
    }
    v36 = *(_WORD *)(v5 + 104);
    v116 = *(_QWORD *)(v5 + 88);
    QimInspectBindEndpoint(v35, v36, *v27);
    v8 = 0;
    if ( v36 )
    {
      v37 = WfpAlepAuthorizePortByFamily(
              (PKSPIN_LOCK)v35,
              v116,
              v36,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v5);
      if ( !v37 )
      {
        if ( v36 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v35 + 32), 8u);
        goto LABEL_43;
      }
    }
    else
    {
      v37 = WfpAlepAuthorizePortByFamily((PKSPIN_LOCK)v35, v116, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v5);
      if ( !v37 )
      {
        v37 = WfpAlepAuthorizePortByFamily(
                (PKSPIN_LOCK)v35,
                v116,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                a1,
                v5);
        if ( !v37 )
        {
LABEL_43:
          if ( *(_DWORD *)(v35 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 36), 0x40u);
            if ( !*(_QWORD *)(v35 + 544) )
              WfpAleInsertEndpoint(v35);
          }
LABEL_44:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
          {
            LODWORD(v113) = v8;
            v128[1] = 0LL;
            v128[0] = v5;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v128,
              v5,
              v35,
              9,
              v8 >= 0,
              v113);
          }
          if ( v8 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v87 = KfRaiseIrql(2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v106 = *(_QWORD *)(v5 + 24);
              v107 = *(_DWORD *)(v5 + 12) & 8;
              if ( (*(_DWORD *)(v5 + 12) & 8) == 0 )
                v11 = *(_WORD *)(v106 + 24);
              v108 = *v27;
              v109 = *(_QWORD *)(v5 + 88);
              v129[1] = 0LL;
              LOBYTE(v107) = (_DWORD)v107 != 0;
              v129[0] = v5;
              InetFormatLocalSockAddrAtDispatchLevel(v106, v107, v109, v108);
              v110 = SOCKADDR_SIZE(v11);
              McTemplateK0qbr0q(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)v129,
                v110,
                v111,
                v8);
            }
LABEL_175:
            KeLowerIrql(v87);
            goto LABEL_48;
          }
          goto LABEL_48;
        }
      }
    }
    v8 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v37);
    goto LABEL_44;
  }
  v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  *(_DWORD *)(v5 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v76);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (byte_1C0206F38 & 0x40) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v77 = *(_QWORD *)(v5 + 24);
    v78 = *(_DWORD *)(v5 + 12) & 8;
    if ( !v78 )
      v11 = *(_WORD *)(v77 + 24);
    v79 = *v27;
    v80 = *(_QWORD *)(v5 + 88);
    v124[1] = 0LL;
    v124[0] = v5;
    InetFormatLocalSockAddrAtDispatchLevel(v77, v78 != 0, v80, v79);
    v81 = SOCKADDR_SIZE(v11);
    McTemplateK0qbr0q(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DEFER_PORT_SELECTION,
      (unsigned int)v124,
      v81,
      v82,
      0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  v83 = *(_QWORD *)(a1 + 32);
  if ( v83 )
  {
    v84 = *(_QWORD *)(a1 + 40);
    memset(v122, 0, sizeof(v122));
    v122[0] = *(_QWORD *)(v84 + 40);
    v85 = *(_QWORD *)(v84 + 48);
    v122[3] = v83;
    (*(void (__fastcall **)(_QWORD *))(v85 + 160))(v122);
  }
  v86 = *(_QWORD *)(a1 + 40);
  if ( v86 && v86 != *(_QWORD *)(v5 + 24) )
    InetDereferenceAf(v86);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
