/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C001BB04 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     AleInspectConnectRequest @ 0x1C005A28C (AleInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C005DC04 (_InetFindAndReferenceCompartmentAf.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00AA584 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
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
  int Endpoint; // r14d
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  ADDRESS_FAMILY *v26; // r11
  UCHAR v27; // al
  _DWORD *v28; // rdx
  int v29; // r8d
  __int64 v30; // r10
  __int64 v31; // r11
  __int64 v32; // r9
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 *v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  _WORD *v39; // r10
  __int64 v40; // r8
  __int64 v41; // rdi
  __int16 v42; // r15
  KIRQL v43; // al
  __int64 v44; // rdx
  KIRQL v45; // r12
  __int64 v46; // rcx
  unsigned int v47; // edx
  __int64 v48; // r9
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  ADDRESS_FAMILY *v53; // r15
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v55; // rbx
  char v56; // di
  __int64 v57; // rcx
  UCHAR v58; // al
  char v59; // dl
  int v60; // r8d
  __int64 v61; // rdx
  int v62; // ecx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rax
  __int16 v66; // cx
  KSPIN_LOCK *v67; // rbx
  __int64 v68; // [rsp+40h] [rbp-81h]
  __int64 v69; // [rsp+40h] [rbp-81h]
  __int64 v70; // [rsp+68h] [rbp-59h] BYREF
  __int64 v71; // [rsp+70h] [rbp-51h]
  __int64 v72; // [rsp+78h] [rbp-49h]
  __int64 v73; // [rsp+80h] [rbp-41h] BYREF
  __int64 v74; // [rsp+88h] [rbp-39h]
  _QWORD v75[2]; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v76[2]; // [rsp+A8h] [rbp-19h] BYREF
  _QWORD v77[2]; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v78[2]; // [rsp+C8h] [rbp+7h] BYREF
  _QWORD v79[2]; // [rsp+D8h] [rbp+17h] BYREF

  do
  {
    v2 = (__int64)(a1 - 73);
    v3 = a1[17];
    v4 = a1;
    a1 = (_QWORD *)*a1;
    *v4 = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD **)(v2 + 568);
    v6 = v5[8];
    if ( v6 || v5[9] )
    {
      v18 = v5[9];
      if ( v18 )
      {
        v5[29] = *(_QWORD *)(v18 + 40);
        *(_QWORD *)(*(_QWORD *)(v2 + 568) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 72LL) + 88LL);
        v19 = *(_QWORD *)(v2 + 568);
        v20 = *(_QWORD *)(v19 + 232);
        v73 = *(_QWORD *)(v20 + 40);
        v74 = *(_QWORD *)(v19 + 224);
        (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v20 + 48) + 224LL))(&v73);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 568) + 208LL) = 0LL;
        goto LABEL_21;
      }
      v5[29] = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 64LL) + 80LL);
      v21 = *(_QWORD *)(v2 + 568);
      v22 = *(_QWORD *)(v21 + 232);
      v73 = *(_QWORD *)(v22 + 40);
      v74 = *(_QWORD *)(v21 + 224);
      (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v22 + 48) + 224LL))(&v73);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 64LL) + 224LL);
    }
    else
    {
      v7 = v5[11];
      if ( v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v7);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 712));
      v9 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 568) + 232LL),
                                                     ThreadObjectCompartmentId);
      v10 = *(_QWORD *)(v2 + 568);
      v11 = v10;
      if ( *(_QWORD *)(v10 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
        {
          v11 = *(_QWORD *)(v2 + 568);
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v75[0] = v2;
            v75[1] = 0LL;
            SOCKADDR_SIZE(*(_WORD *)(v10 + 156));
            v13 = SOCKADDR_SIZE(*v12);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
              (unsigned int)v75,
              v13,
              v16,
              v14,
              v15,
              0,
              0,
              v9,
              v2,
              0);
            v11 = *(_QWORD *)(v2 + 568);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v11 + 208) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_78;
LABEL_21:
    v23 = *(_QWORD *)(v2 + 16);
    v72 = 0LL;
    v71 = 0LL;
    v70 = *(_QWORD *)(v23 + 40);
    LODWORD(v72) = **(_DWORD **)(*(_QWORD *)(v2 + 568) + 224LL);
    v24 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v23 + 48) + 224LL))(&v70);
    v25 = v71;
    if ( v24 < 0 )
      v25 = 0LL;
    *(_QWORD *)(v2 + 960) = v25;
    if ( !v25 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v76[0] = v2;
        v76[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 568) + 156LL));
        v27 = SOCKADDR_SIZE(*v26);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v76,
          v27,
          v31,
          v29,
          v30,
          0,
          0,
          *v28,
          v2,
          0);
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint >= 0 )
    {
      v32 = *(_QWORD *)(v2 + 568);
      v33 = *(_QWORD *)(v32 + 72);
      if ( v33 )
      {
        v41 = *(_QWORD *)(v33 + 80);
      }
      else
      {
        v34 = *(_QWORD *)(v32 + 64);
        if ( v34 )
        {
          if ( *(_BYTE *)(v32 + 80) != 1 )
          {
            v35 = (__int64 *)(v2 + 744);
            *(_QWORD *)(v2 + 744) = *(_QWORD *)(v34 + 72);
            *(_QWORD *)(*(_QWORD *)(v32 + 64) + 72LL) = 0LL;
LABEL_35:
            v36 = *(_QWORD *)(v2 + 568);
            v37 = *(_QWORD *)(v36 + 72);
            if ( v37 || (v38 = *(_QWORD *)(v36 + 64)) != 0 && (*(_DWORD *)(v38 + 12) & 1) != 0 )
            {
              v39 = (_WORD *)(v36 + 128);
              if ( v37 )
              {
                v40 = *(_QWORD *)(v37 + 96);
                if ( v40 )
                {
                  INETADDR_SETSOCKADDR(
                    *(unsigned __int16 *)(v37 + 112),
                    v36 + 128,
                    **(_QWORD **)(v40 + 16),
                    *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL),
                    *(_WORD *)(v37 + 114));
                }
                else
                {
                  *v39 = *(_WORD *)(v37 + 112);
                  *(_WORD *)(*(_QWORD *)(v2 + 568) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 72LL)
                                                                       + 114LL);
                }
                v61 = *(_QWORD *)(v2 + 568);
                v62 = *(_DWORD *)(*(_QWORD *)(v61 + 72) + 28LL);
              }
              else
              {
                v63 = *(_QWORD *)(v36 + 64);
                v64 = *(_QWORD *)(v63 + 88);
                if ( v64 )
                {
                  INETADDR_SETSOCKADDR(
                    *(unsigned __int16 *)(v63 + 104),
                    v36 + 128,
                    **(_QWORD **)(v64 + 16),
                    *(_DWORD *)(*(_QWORD *)(v64 + 16) + 8LL),
                    *(_WORD *)(v63 + 106));
                }
                else
                {
                  *v39 = *(_WORD *)(v63 + 104);
                  *(_WORD *)(*(_QWORD *)(v2 + 568) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 64LL)
                                                                       + 106LL);
                }
                v61 = *(_QWORD *)(v2 + 568);
                v62 = *(_DWORD *)(*(_QWORD *)(v61 + 64) + 12LL);
              }
              if ( (v62 & 8) != 0 )
              {
                v65 = 20LL;
                v66 = *(_WORD *)(v61 + 158);
                if ( *(_WORD *)(v61 + 156) != 23 )
                  v65 = 16LL;
                *(_DWORD *)(v61 + 160) = *(_DWORD *)(v65 + v61 + 156);
                *(_WORD *)(v61 + 156) = 2;
                *(_WORD *)(v61 + 158) = v66;
                *(_QWORD *)(v61 + 164) = 0LL;
              }
            }
            v67 = (KSPIN_LOCK *)*v35;
            Endpoint = AleInspectConnectRequest(
                         v67,
                         v2,
                         6,
                         0LL,
                         *(_QWORD *)(v2 + 568) + 128LL,
                         (void *)(*(_QWORD *)(v2 + 568) + 156LL),
                         *(_QWORD *)(v2 + 568) + 184LL,
                         *(_QWORD *)(v2 + 568) + 192LL,
                         0LL);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
            {
              LODWORD(v69) = Endpoint;
              v79[0] = v2;
              v79[1] = 0LL;
              McTemplateK0ppqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)v79,
                v2,
                (char)v67,
                15,
                Endpoint >= 0,
                v69);
            }
            goto LABEL_78;
          }
          v41 = *(_QWORD *)(v34 + 72);
        }
        else
        {
          v41 = 0LL;
        }
      }
      v35 = (__int64 *)(v2 + 744);
      v42 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   v41,
                   v42,
                   1,
                   6,
                   *(_QWORD *)(v2 + 712),
                   *(_QWORD *)(v32 + 88),
                   0LL,
                   0LL,
                   (PSLIST_ENTRY *)(v2 + 744));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(v41, *v35, v42, 6);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v35);
          WfpAleEndpointTeardownHandler(*v35);
          *v35 = 0LL;
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
      {
        LODWORD(v68) = Endpoint;
        v77[1] = 0LL;
        v77[0] = v2;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)v77,
          v2,
          v2 - 24,
          16,
          Endpoint >= 0,
          v68);
      }
      if ( Endpoint >= 0 )
        goto LABEL_35;
      if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
        goto LABEL_78;
      v43 = KfRaiseIrql(2u);
      v44 = *(_QWORD *)(v2 + 568);
      v45 = v43;
      v46 = *(_QWORD *)(v44 + 72);
      if ( v46 )
      {
        v47 = *(_DWORD *)(v46 + 28);
        v48 = *(unsigned __int16 *)(v46 + 114);
        v49 = *(_QWORD *)(v46 + 96);
        v50 = *(_QWORD *)(v46 + 40);
        v44 = v47 >> 3;
        LOBYTE(v44) = v44 & 1;
        goto LABEL_57;
      }
      v51 = *(_QWORD *)(v44 + 64);
      if ( v51 && (v52 = *(_DWORD *)(v51 + 12), (v52 & 1) != 0) )
      {
        v48 = *(unsigned __int16 *)(v51 + 106);
        v49 = *(_QWORD *)(v51 + 88);
        v50 = *(_QWORD *)(v51 + 24);
        LOBYTE(v44) = (v52 & 8) != 0;
LABEL_57:
        v53 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v50, v44, v49, v48);
      }
      else
      {
        v53 = (ADDRESS_FAMILY *)(v44 + 128);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 712));
        v55 = *(ADDRESS_FAMILY **)(v2 + 568);
        v56 = ProcessId;
        v57 = *(_QWORD *)(v2 + 712);
        v78[1] = 0LL;
        v55 += 78;
        v78[0] = v2;
        PsGetProcessStartKey(v57);
        SOCKADDR_SIZE(*v55);
        v58 = SOCKADDR_SIZE(*v53);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
          (unsigned int)v78,
          v58,
          (__int64)v53,
          v60,
          (__int64)v55,
          Endpoint,
          v56,
          0,
          v2,
          v59);
      }
      KeLowerIrql(v45);
    }
LABEL_78:
    if ( Endpoint != 259 )
      TcpCreateAndConnectTcbInspectConnectRequestComplete(
        v2,
        *(_QWORD *)(v2 + 568) + 156LL,
        *(_QWORD *)(*(_QWORD *)(v2 + 568) + 184LL));
  }
  while ( a1 );
}
