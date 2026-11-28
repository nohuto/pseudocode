/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     AleInspectConnectRequest @ 0x1C0003B14 (AleInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0003C20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     QimInspectCreateEndpoint @ 0x1C0023930 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0023AF0 (WfpAleEndpointCreationHandler.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008B864 (WfpAleEndpointTeardownHandler.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008EC8C (_InetFindAndReferenceCompartmentAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00B252C (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  unsigned int ThreadObjectCompartmentId; // eax
  char v8; // bl
  __int64 v9; // rcx
  __int64 v10; // rdx
  ADDRESS_FAMILY *v11; // r10
  UCHAR v12; // al
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // r10
  int Endpoint; // esi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  ADDRESS_FAMILY *v28; // r11
  UCHAR v29; // al
  _DWORD *v30; // rdx
  int v31; // r8d
  __int64 v32; // r10
  __int64 v33; // r11
  __int64 v34; // r9
  __int64 v35; // r14
  __int64 v36; // rax
  KSPIN_LOCK **v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  _WORD *v41; // r10
  __int64 v42; // r8
  __int64 v43; // r14
  unsigned __int16 v44; // r15
  KIRQL v45; // al
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int v48; // edx
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  ADDRESS_FAMILY *v54; // r14
  ADDRESS_FAMILY *v55; // r15
  UCHAR v56; // r12
  UCHAR v57; // al
  __int64 v58; // rcx
  __int64 v59; // r8
  UCHAR v60; // r13
  unsigned __int8 ProcessId; // al
  __int64 v62; // rcx
  char v63; // bl
  char ProcessStartKey; // al
  __int64 v65; // rdx
  int v66; // ecx
  __int64 v67; // rax
  __int16 v68; // cx
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // r8
  KSPIN_LOCK *v72; // rbx
  KIRQL v73; // bl
  ADDRESS_FAMILY *v74; // r10
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // r10
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  _QWORD *v80; // [rsp+70h] [rbp-98h]
  __int64 v81; // [rsp+78h] [rbp-90h] BYREF
  __int64 v82; // [rsp+80h] [rbp-88h]
  int v83; // [rsp+88h] [rbp-80h]
  int v84; // [rsp+8Ch] [rbp-7Ch]
  _QWORD v85[3]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v86[3]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v88; // [rsp+C8h] [rbp-40h]
  __int64 v89; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-30h]
  __int64 v91; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v92; // [rsp+E8h] [rbp-20h]
  __int64 v93; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v94; // [rsp+F8h] [rbp-10h]
  __int64 v95; // [rsp+100h] [rbp-8h] BYREF
  __int64 v96; // [rsp+108h] [rbp+0h]

  do
  {
    v2 = (__int64)(a1 - 67);
    v3 = a1[18];
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v80 = a1;
    *v4 = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD **)(v2 + 520);
    v6 = v5[8];
    if ( v6 || v5[9] )
    {
      v17 = v5[9];
      if ( v17 )
      {
        v5[29] = *(_QWORD *)(v17 + 40);
        v18 = *(_QWORD *)(v2 + 520);
        v85[2] = 0LL;
        *(_QWORD *)(v18 + 224) = *(_QWORD *)(*(_QWORD *)(v18 + 72) + 88LL);
        v19 = *(_QWORD *)(v2 + 520);
        v20 = *(_QWORD *)(v19 + 232);
        v85[0] = *(_QWORD *)(v20 + 40);
        v85[1] = *(_QWORD *)(v19 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 224LL))(v85);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 520) + 208LL) = 0LL;
        goto LABEL_21;
      }
      v5[29] = *(_QWORD *)(v6 + 24);
      v21 = *(_QWORD *)(v2 + 520);
      v86[2] = 0LL;
      *(_QWORD *)(v21 + 224) = *(_QWORD *)(*(_QWORD *)(v21 + 64) + 80LL);
      v22 = *(_QWORD *)(v2 + 520);
      v23 = *(_QWORD *)(v22 + 232);
      v86[0] = *(_QWORD *)(v23 + 40);
      v86[1] = *(_QWORD *)(v22 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 224LL))(v86);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 520) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 520) + 64LL) + 232LL);
    }
    else
    {
      if ( v5[11] )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId();
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 672));
      v8 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 520) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 520) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 520) + 232LL),
                                                     ThreadObjectCompartmentId);
      v9 = *(_QWORD *)(v2 + 520);
      v10 = v9;
      if ( *(_QWORD *)(v9 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 642) & 0x200) != 0) )
        {
          v10 = *(_QWORD *)(v2 + 520);
          v87 = 0LL;
          v88 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v88 = 0LL;
            v87 = v2;
            SOCKADDR_SIZE(*(_WORD *)(v9 + 156));
            v12 = SOCKADDR_SIZE(*v11);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
              (unsigned int)&v87,
              v12,
              v15,
              v13,
              v14,
              0,
              0,
              v8,
              v2,
              0);
            v10 = *(_QWORD *)(v2 + 520);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v10 + 208) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_80;
LABEL_21:
    v24 = *(_QWORD *)(v2 + 16);
    v82 = 0LL;
    v84 = 0;
    v81 = *(_QWORD *)(v24 + 40);
    v83 = **(_DWORD **)(*(_QWORD *)(v2 + 520) + 224LL);
    v25 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v24 + 48) + 224LL))(&v81);
    v26 = v82;
    if ( v25 < 0 )
      v26 = 0LL;
    *(_QWORD *)(v2 + 920) = v26;
    if ( !v26 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 642) & 0x200) != 0) )
      {
        v89 = 0LL;
        v90 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v27 = *(_QWORD *)(v2 + 520);
          v90 = 0LL;
          v89 = v2;
          SOCKADDR_SIZE(*(_WORD *)(v27 + 156));
          v29 = SOCKADDR_SIZE(*v28);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)&v89,
            v29,
            v33,
            v31,
            v32,
            0,
            0,
            *v30,
            v2,
            0);
        }
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint >= 0 )
    {
      v34 = *(_QWORD *)(v2 + 520);
      v35 = *(_QWORD *)(v34 + 72);
      if ( v35 )
      {
        v43 = *(_QWORD *)(v35 + 80);
      }
      else
      {
        v36 = *(_QWORD *)(v34 + 64);
        if ( v36 )
        {
          if ( *(_BYTE *)(v34 + 80) != 1 )
          {
            v37 = (KSPIN_LOCK **)(v2 + 704);
            *(_QWORD *)(v2 + 704) = *(_QWORD *)(v36 + 72);
            *(_QWORD *)(*(_QWORD *)(v34 + 64) + 72LL) = 0LL;
            goto LABEL_35;
          }
          v43 = *(_QWORD *)(v36 + 72);
        }
        else
        {
          v43 = 0LL;
        }
      }
      v37 = (KSPIN_LOCK **)(v2 + 704);
      v44 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   v43,
                   v44,
                   1,
                   6,
                   *(_QWORD *)(v2 + 672),
                   *(_QWORD *)(v34 + 88),
                   0LL,
                   0LL,
                   v2 + 704);
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(v43, *v37, v44, 6LL);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v37);
          WfpAleEndpointTeardownHandler(*v37);
          *v37 = 0LL;
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v91 = 0LL;
        v92 = 0LL;
        if ( (byte_1C020ACBB & 0x10) != 0 )
        {
          v92 = 0LL;
          v91 = v2;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v91,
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
        v38 = *(_QWORD *)(v2 + 520);
        v39 = *(_QWORD *)(v38 + 72);
        if ( v39 || (v40 = *(_QWORD *)(v38 + 64)) != 0 && (*(_DWORD *)(v40 + 12) & 1) != 0 )
        {
          v41 = (_WORD *)(v38 + 128);
          if ( v39 )
          {
            v42 = *(_QWORD *)(v39 + 96);
            if ( v42 )
            {
              INETADDR_SETSOCKADDR(
                *(_WORD *)(v39 + 112),
                v38 + 128,
                **(__int128 ***)(v42 + 16),
                *(_DWORD *)(*(_QWORD *)(v42 + 16) + 8LL),
                *(_WORD *)(v39 + 114));
            }
            else
            {
              *v41 = *(_WORD *)(v39 + 112);
              *(_WORD *)(*(_QWORD *)(v2 + 520) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 520) + 72LL) + 114LL);
            }
            v65 = *(_QWORD *)(v2 + 520);
            v66 = *(_DWORD *)(*(_QWORD *)(v65 + 72) + 28LL);
          }
          else
          {
            v70 = *(_QWORD *)(v38 + 64);
            v71 = *(_QWORD *)(v70 + 88);
            if ( v71 )
            {
              INETADDR_SETSOCKADDR(
                *(_WORD *)(v70 + 104),
                v38 + 128,
                **(__int128 ***)(v71 + 16),
                *(_DWORD *)(*(_QWORD *)(v71 + 16) + 8LL),
                *(_WORD *)(v70 + 106));
            }
            else
            {
              *v41 = *(_WORD *)(v70 + 104);
              *(_WORD *)(*(_QWORD *)(v2 + 520) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 520) + 64LL) + 106LL);
            }
            v65 = *(_QWORD *)(v2 + 520);
            v66 = *(_DWORD *)(*(_QWORD *)(v65 + 64) + 12LL);
          }
          if ( (v66 & 8) != 0 )
          {
            v67 = 20LL;
            v68 = *(_WORD *)(v65 + 158);
            if ( *(_WORD *)(v65 + 156) != 23 )
              v67 = 16LL;
            v69 = *(_DWORD *)(v67 + v65 + 156);
            *(_WORD *)(v65 + 156) = 2;
            *(_WORD *)(v65 + 158) = v68;
            *(_DWORD *)(v65 + 160) = v69;
            *(_QWORD *)(v65 + 164) = 0LL;
          }
        }
        v72 = *v37;
        Endpoint = AleInspectConnectRequest(
                     v72,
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
          v95 = 0LL;
          v96 = 0LL;
          if ( (byte_1C020ACBB & 0x10) != 0 )
          {
            v96 = 0LL;
            v95 = v2;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v95,
              v2,
              (char)v72,
              15,
              Endpoint >= 0,
              Endpoint);
          }
        }
        if ( Endpoint < 0 )
        {
          v73 = KfRaiseIrql(2u);
          SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 520) + 156LL));
          LOBYTE(v75) = SOCKADDR_SIZE(*v74);
          TcpRecentFailureTrace(v75, v78, v76, v77, *(_QWORD *)(v2 + 672), Endpoint, 0, 10);
          KeLowerIrql(v73);
        }
      }
      else
      {
        v45 = KfRaiseIrql(2u);
        v46 = *(_QWORD *)(v2 + 520);
        NewIrql = v45;
        v47 = *(_QWORD *)(v46 + 72);
        if ( v47 )
        {
          v48 = *(_DWORD *)(v47 + 28);
          v49 = *(unsigned __int16 *)(v47 + 114);
          v50 = *(_QWORD *)(v47 + 96);
          v51 = *(_QWORD *)(v47 + 40);
          v46 = v48 >> 3;
          LOBYTE(v46) = v46 & 1;
          goto LABEL_56;
        }
        v52 = *(_QWORD *)(v46 + 64);
        if ( v52 && (v53 = *(_DWORD *)(v52 + 12), (v53 & 1) != 0) )
        {
          v49 = *(unsigned __int16 *)(v52 + 106);
          v50 = *(_QWORD *)(v52 + 88);
          v51 = *(_QWORD *)(v52 + 24);
          LOBYTE(v46) = (v53 & 8) != 0;
LABEL_56:
          v54 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v51, v46, v50, v49);
        }
        else
        {
          v54 = (ADDRESS_FAMILY *)(v46 + 128);
        }
        v55 = (ADDRESS_FAMILY *)(*(_QWORD *)(v2 + 520) + 156LL);
        v56 = SOCKADDR_SIZE(*v55);
        v57 = SOCKADDR_SIZE(*v54);
        v58 = *(_QWORD *)(v2 + 672);
        LOBYTE(v59) = v56;
        v60 = v57;
        LOBYTE(v58) = v57;
        TcpRecentFailureTrace(v58, v54, v59, v55, *(_QWORD *)(v2 + 672), Endpoint, 0, 7);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 642) & 0x200) != 0) )
        {
          v93 = 0LL;
          v94 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 672));
            v62 = *(_QWORD *)(v2 + 672);
            v63 = ProcessId;
            v94 = 0LL;
            v93 = v2;
            ProcessStartKey = PsGetProcessStartKey(v62);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
              (unsigned int)&v93,
              v60,
              (__int64)v54,
              v56,
              (__int64)v55,
              Endpoint,
              v63,
              0,
              v2,
              ProcessStartKey);
          }
        }
        KeLowerIrql(NewIrql);
      }
      a1 = v80;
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
