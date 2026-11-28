/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0013E70 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     AleInspectConnectRequest @ 0x1C004F6F4 (AleInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008D5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rdx
  ADDRESS_FAMILY *v12; // r10
  UCHAR v13; // al
  int v14; // edx
  __int64 v15; // r8
  __int64 v16; // r10
  int Endpoint; // esi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  ADDRESS_FAMILY *v29; // r11
  UCHAR v30; // al
  _DWORD *v31; // rdx
  int v32; // r8d
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // r9
  __int64 v36; // r14
  __int64 v37; // rax
  __int64 *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  _WORD *v42; // r10
  __int64 v43; // r8
  __int64 v44; // r14
  __int16 v45; // r15
  KIRQL v46; // al
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // r9
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // eax
  ADDRESS_FAMILY *v55; // r14
  ADDRESS_FAMILY *v56; // r15
  UCHAR v57; // r12
  UCHAR v58; // al
  __int64 v59; // rcx
  __int64 v60; // r8
  UCHAR v61; // r13
  unsigned __int8 ProcessId; // al
  __int64 v63; // rcx
  char v64; // bl
  char ProcessSequenceNumber; // al
  __int64 v66; // rdx
  int v67; // ecx
  __int64 v68; // rax
  __int16 v69; // cx
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // r8
  KSPIN_LOCK *v73; // rbx
  KIRQL v74; // bl
  ADDRESS_FAMILY *v75; // r10
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // r10
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  _QWORD *v81; // [rsp+70h] [rbp-98h]
  __int64 v82; // [rsp+78h] [rbp-90h] BYREF
  __int64 v83; // [rsp+80h] [rbp-88h]
  int v84; // [rsp+88h] [rbp-80h]
  int v85; // [rsp+8Ch] [rbp-7Ch]
  _QWORD v86[3]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v87[3]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-40h]
  __int64 v90; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-30h]
  __int64 v92; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v93; // [rsp+E8h] [rbp-20h]
  __int64 v94; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v95; // [rsp+F8h] [rbp-10h]
  __int64 v96; // [rsp+100h] [rbp-8h] BYREF
  __int64 v97; // [rsp+108h] [rbp+0h]

  do
  {
    v2 = (__int64)(a1 - 67);
    v3 = a1[18];
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v81 = a1;
    *v4 = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD **)(v2 + 520);
    v6 = v5[8];
    if ( v6 || v5[9] )
    {
      v18 = v5[9];
      if ( v18 )
      {
        v5[29] = *(_QWORD *)(v18 + 40);
        v19 = *(_QWORD *)(v2 + 520);
        v86[2] = 0LL;
        *(_QWORD *)(v19 + 224) = *(_QWORD *)(*(_QWORD *)(v19 + 72) + 88LL);
        v20 = *(_QWORD *)(v2 + 520);
        v21 = *(_QWORD *)(v20 + 232);
        v86[0] = *(_QWORD *)(v21 + 40);
        v86[1] = *(_QWORD *)(v20 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 224LL))(v86);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 520) + 208LL) = 0LL;
        goto LABEL_21;
      }
      v5[29] = *(_QWORD *)(v6 + 24);
      v22 = *(_QWORD *)(v2 + 520);
      v87[2] = 0LL;
      *(_QWORD *)(v22 + 224) = *(_QWORD *)(*(_QWORD *)(v22 + 64) + 80LL);
      v23 = *(_QWORD *)(v2 + 520);
      v24 = *(_QWORD *)(v23 + 232);
      v87[0] = *(_QWORD *)(v24 + 40);
      v87[1] = *(_QWORD *)(v23 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v24 + 48) + 224LL))(v87);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 520) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 520) + 64LL) + 232LL);
    }
    else
    {
      v7 = v5[11];
      if ( v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v7);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 672));
      v9 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 520) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 520) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 520) + 232LL),
                                                     ThreadObjectCompartmentId);
      v10 = *(_QWORD *)(v2 + 520);
      v11 = v10;
      if ( *(_QWORD *)(v10 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 642) & 0x200) != 0) )
        {
          v11 = *(_QWORD *)(v2 + 520);
          v88 = 0LL;
          v89 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v89 = 0LL;
            v88 = v2;
            SOCKADDR_SIZE(*(_WORD *)(v10 + 156));
            v13 = SOCKADDR_SIZE(*v12);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
              (unsigned int)&v88,
              v13,
              v16,
              v14,
              v15,
              0,
              0,
              v9,
              v2,
              0);
            v11 = *(_QWORD *)(v2 + 520);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v11 + 208) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_80;
LABEL_21:
    v25 = *(_QWORD *)(v2 + 16);
    v83 = 0LL;
    v85 = 0;
    v82 = *(_QWORD *)(v25 + 40);
    v84 = **(_DWORD **)(*(_QWORD *)(v2 + 520) + 224LL);
    v26 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v25 + 48) + 224LL))(&v82);
    v27 = v83;
    if ( v26 < 0 )
      v27 = 0LL;
    *(_QWORD *)(v2 + 920) = v27;
    if ( !v27 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 642) & 0x200) != 0) )
      {
        v90 = 0LL;
        v91 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v28 = *(_QWORD *)(v2 + 520);
          v91 = 0LL;
          v90 = v2;
          SOCKADDR_SIZE(*(_WORD *)(v28 + 156));
          v30 = SOCKADDR_SIZE(*v29);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)&v90,
            v30,
            v34,
            v32,
            v33,
            0,
            0,
            *v31,
            v2,
            0);
        }
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint >= 0 )
    {
      v35 = *(_QWORD *)(v2 + 520);
      v36 = *(_QWORD *)(v35 + 72);
      if ( v36 )
      {
        v44 = *(_QWORD *)(v36 + 80);
      }
      else
      {
        v37 = *(_QWORD *)(v35 + 64);
        if ( v37 )
        {
          if ( *(_BYTE *)(v35 + 80) != 1 )
          {
            v38 = (__int64 *)(v2 + 704);
            *(_QWORD *)(v2 + 704) = *(_QWORD *)(v37 + 72);
            *(_QWORD *)(*(_QWORD *)(v35 + 64) + 72LL) = 0LL;
            goto LABEL_35;
          }
          v44 = *(_QWORD *)(v37 + 72);
        }
        else
        {
          v44 = 0LL;
        }
      }
      v38 = (__int64 *)(v2 + 704);
      v45 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   v44,
                   v45,
                   1LL,
                   6LL,
                   *(_QWORD *)(v2 + 672),
                   *(_QWORD *)(v35 + 88),
                   0LL,
                   0LL,
                   (PSLIST_ENTRY *)(v2 + 704));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(v44, *v38, v45, 6);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v38);
          WfpAleEndpointTeardownHandler(*v38);
          *v38 = 0LL;
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v92 = 0LL;
        v93 = 0LL;
        if ( (byte_1C020AC9B & 0x10) != 0 )
        {
          v93 = 0LL;
          v92 = v2;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v92,
            v2,
            v2 - 64,
            16,
            Endpoint >= 0,
            Endpoint);
        }
      }
      if ( Endpoint >= 0 )
      {
LABEL_35:
        v39 = *(_QWORD *)(v2 + 520);
        v40 = *(_QWORD *)(v39 + 72);
        if ( v40 || (v41 = *(_QWORD *)(v39 + 64)) != 0 && (*(_DWORD *)(v41 + 12) & 1) != 0 )
        {
          v42 = (_WORD *)(v39 + 128);
          if ( v40 )
          {
            v43 = *(_QWORD *)(v40 + 96);
            if ( v43 )
            {
              INETADDR_SETSOCKADDR(
                *(_WORD *)(v40 + 112),
                v39 + 128,
                **(__int128 ***)(v43 + 16),
                *(_DWORD *)(*(_QWORD *)(v43 + 16) + 8LL),
                *(_WORD *)(v40 + 114));
            }
            else
            {
              *v42 = *(_WORD *)(v40 + 112);
              *(_WORD *)(*(_QWORD *)(v2 + 520) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 520) + 72LL) + 114LL);
            }
            v66 = *(_QWORD *)(v2 + 520);
            v67 = *(_DWORD *)(*(_QWORD *)(v66 + 72) + 28LL);
          }
          else
          {
            v71 = *(_QWORD *)(v39 + 64);
            v72 = *(_QWORD *)(v71 + 88);
            if ( v72 )
            {
              INETADDR_SETSOCKADDR(
                *(_WORD *)(v71 + 104),
                v39 + 128,
                **(__int128 ***)(v72 + 16),
                *(_DWORD *)(*(_QWORD *)(v72 + 16) + 8LL),
                *(_WORD *)(v71 + 106));
            }
            else
            {
              *v42 = *(_WORD *)(v71 + 104);
              *(_WORD *)(*(_QWORD *)(v2 + 520) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 520) + 64LL) + 106LL);
            }
            v66 = *(_QWORD *)(v2 + 520);
            v67 = *(_DWORD *)(*(_QWORD *)(v66 + 64) + 12LL);
          }
          if ( (v67 & 8) != 0 )
          {
            v68 = 20LL;
            v69 = *(_WORD *)(v66 + 158);
            if ( *(_WORD *)(v66 + 156) != 23 )
              v68 = 16LL;
            v70 = *(_DWORD *)(v68 + v66 + 156);
            *(_WORD *)(v66 + 156) = 2;
            *(_WORD *)(v66 + 158) = v69;
            *(_DWORD *)(v66 + 160) = v70;
            *(_QWORD *)(v66 + 164) = 0LL;
          }
        }
        v73 = (KSPIN_LOCK *)*v38;
        Endpoint = AleInspectConnectRequest(
                     v73,
                     v2,
                     6,
                     0LL,
                     *(_QWORD *)(v2 + 520) + 128LL,
                     (void *)(*(_QWORD *)(v2 + 520) + 156LL),
                     *(_QWORD *)(v2 + 520) + 184LL,
                     *(_QWORD *)(v2 + 520) + 192LL,
                     0LL);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v96 = 0LL;
          v97 = 0LL;
          if ( (byte_1C020AC9B & 0x10) != 0 )
          {
            v97 = 0LL;
            v96 = v2;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v96,
              v2,
              (char)v73,
              15,
              Endpoint >= 0,
              Endpoint);
          }
        }
        if ( Endpoint < 0 )
        {
          v74 = KfRaiseIrql(2u);
          SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 520) + 156LL));
          LOBYTE(v76) = SOCKADDR_SIZE(*v75);
          TcpRecentFailureTrace(v76, v79, v77, v78, *(_QWORD *)(v2 + 672), Endpoint, 0, 10);
          KeLowerIrql(v74);
        }
      }
      else
      {
        v46 = KfRaiseIrql(2u);
        v47 = *(_QWORD *)(v2 + 520);
        NewIrql = v46;
        v48 = *(_QWORD *)(v47 + 72);
        if ( v48 )
        {
          v49 = *(_DWORD *)(v48 + 28);
          v50 = *(unsigned __int16 *)(v48 + 114);
          v51 = *(_QWORD *)(v48 + 96);
          v52 = *(_QWORD *)(v48 + 40);
          v47 = v49 >> 3;
          LOBYTE(v47) = v47 & 1;
          goto LABEL_56;
        }
        v53 = *(_QWORD *)(v47 + 64);
        if ( v53 && (v54 = *(_DWORD *)(v53 + 12), (v54 & 1) != 0) )
        {
          v50 = *(unsigned __int16 *)(v53 + 106);
          v51 = *(_QWORD *)(v53 + 88);
          v52 = *(_QWORD *)(v53 + 24);
          LOBYTE(v47) = (v54 & 8) != 0;
LABEL_56:
          v55 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v52, v47, v51, v50);
        }
        else
        {
          v55 = (ADDRESS_FAMILY *)(v47 + 128);
        }
        v56 = (ADDRESS_FAMILY *)(*(_QWORD *)(v2 + 520) + 156LL);
        v57 = SOCKADDR_SIZE(*v56);
        v58 = SOCKADDR_SIZE(*v55);
        v59 = *(_QWORD *)(v2 + 672);
        LOBYTE(v60) = v57;
        v61 = v58;
        LOBYTE(v59) = v58;
        TcpRecentFailureTrace(v59, v55, v60, v56, *(_QWORD *)(v2 + 672), Endpoint, 0, 7);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 642) & 0x200) != 0) )
        {
          v94 = 0LL;
          v95 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 672));
            v63 = *(_QWORD *)(v2 + 672);
            v64 = ProcessId;
            v95 = 0LL;
            v94 = v2;
            ProcessSequenceNumber = PsGetProcessSequenceNumber(v63);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
              (unsigned int)&v94,
              v61,
              (__int64)v55,
              v57,
              (__int64)v56,
              Endpoint,
              v64,
              0,
              v2,
              ProcessSequenceNumber);
          }
        }
        KeLowerIrql(NewIrql);
      }
      a1 = v81;
    }
LABEL_80:
    if ( Endpoint != 259 )
      TcpCreateAndConnectTcbInspectConnectRequestComplete(
        v2,
        *(_QWORD *)(v2 + 520) + 156LL,
        *(_QWORD *)(*(_QWORD *)(v2 + 520) + 184LL));
  }
  while ( a1 );
}
