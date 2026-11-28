/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0053F4C (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C006C5BC (_InetFindAndReferenceCompartmentAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     AleInspectConnectRequest @ 0x1C0077440 (AleInspectConnectRequest.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C00F6608 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int Endpoint; // edi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 *v20; // rsi
  __int16 v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  _WORD *v25; // r10
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // ecx
  KSPIN_LOCK *v30; // rsi
  __int64 v31; // rdx
  char v32; // al
  __int128 *v33; // rcx
  __int64 v34; // r9
  int v35; // eax
  __int64 v36; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v38; // di
  __int64 v39; // rcx
  __int64 v40; // rdx
  ADDRESS_FAMILY *v41; // r10
  UCHAR v42; // al
  int v43; // edx
  __int64 v44; // r8
  __int64 v45; // r10
  __int64 v46; // rcx
  __int64 v47; // rdx
  ADDRESS_FAMILY *v48; // r11
  UCHAR v49; // al
  _DWORD *v50; // rdx
  int v51; // r8d
  __int64 v52; // r10
  __int64 v53; // r11
  KIRQL v54; // al
  __int64 v55; // rdx
  KIRQL v56; // r14
  __int64 v57; // rcx
  unsigned int v58; // edx
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rcx
  int v63; // eax
  ADDRESS_FAMILY *v64; // rsi
  __int64 v65; // r8
  UCHAR v66; // al
  int v67; // edx
  __int64 v68; // r8
  char v69; // r10
  __int64 v70; // r8
  __int64 v71; // rax
  __int16 v72; // cx
  __int64 v73; // rax
  __int64 v74; // r8
  __int128 v75; // xmm0
  __int128 v76; // xmm0
  __int64 v77; // rcx
  __int64 v78; // [rsp+40h] [rbp-C8h]
  __int64 v79; // [rsp+40h] [rbp-C8h]
  __int64 v80; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+70h] [rbp-98h] BYREF
  __int64 v82; // [rsp+78h] [rbp-90h]
  __int64 v83; // [rsp+80h] [rbp-88h]
  _QWORD v84[3]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v85[3]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v86[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v87[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v88[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v89[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v90[2]; // [rsp+F8h] [rbp-10h] BYREF

  do
  {
    v4 = (__int64)(a1 - 64);
    v5 = a1[17];
    v6 = a1;
    a1 = (_QWORD *)*a1;
    *v6 = 0LL;
    if ( v5 )
      ObReferenceSecurityDescriptor(v5, 1LL);
    v7 = *(_QWORD **)(v4 + 504);
    v8 = v7[8];
    if ( v8 || v7[9] )
    {
      v9 = v7[9];
      if ( v9 )
      {
        v7[29] = *(_QWORD *)(v9 + 40);
        *(_QWORD *)(*(_QWORD *)(v4 + 504) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 504) + 72LL) + 88LL);
        v46 = *(_QWORD *)(v4 + 504);
        v47 = *(_QWORD *)(v46 + 232);
        v84[0] = *(_QWORD *)(v47 + 40);
        v84[1] = *(_QWORD *)(v46 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v47 + 48) + 248LL))(v84);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v4 + 504) + 208LL) = 0LL;
        goto LABEL_7;
      }
      v7[29] = *(_QWORD *)(v8 + 24);
      *(_QWORD *)(*(_QWORD *)(v4 + 504) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 504) + 64LL) + 80LL);
      v10 = *(_QWORD *)(v4 + 504);
      v11 = *(_QWORD *)(v10 + 232);
      v85[0] = *(_QWORD *)(v11 + 40);
      v85[1] = *(_QWORD *)(v10 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 248LL))(v85);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v4 + 504) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 504) + 64LL) + 224LL);
    }
    else
    {
      v36 = v7[11];
      if ( v36 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v36, 0LL, a3);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v4 + 640));
      v38 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v4 + 504) + 232LL) = *(_QWORD *)(v4 + 16);
      *(_QWORD *)(*(_QWORD *)(v4 + 504) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v4 + 504) + 232LL),
                                                     ThreadObjectCompartmentId);
      v39 = *(_QWORD *)(v4 + 504);
      v40 = v39;
      if ( *(_QWORD *)(v39 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 618) & 0x200) != 0) )
        {
          v40 = *(_QWORD *)(v4 + 504);
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v86[0] = v4;
            v86[1] = 0LL;
            SOCKADDR_SIZE(*(_WORD *)(v39 + 156));
            v42 = SOCKADDR_SIZE(*v41);
            McTemplateK0qbqbqqqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
              (unsigned int)v86,
              v42,
              v45,
              v43,
              v44,
              0,
              0,
              v38,
              v4);
            v40 = *(_QWORD *)(v4 + 504);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v40 + 208) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_33;
LABEL_7:
    v13 = *(_QWORD *)(v4 + 16);
    v83 = 0LL;
    v82 = 0LL;
    v81 = *(_QWORD *)(v13 + 40);
    LODWORD(v83) = **(_DWORD **)(*(_QWORD *)(v4 + 504) + 224LL);
    v14 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v13 + 48) + 248LL))(&v81);
    v15 = v82;
    if ( v14 < 0 )
      v15 = 0LL;
    *(_QWORD *)(v4 + 752) = v15;
    if ( !v15 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v87[0] = v4;
        v87[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v4 + 504) + 156LL));
        v49 = SOCKADDR_SIZE(*v48);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v87,
          v49,
          v53,
          v51,
          v52,
          0,
          0,
          *v50,
          v4);
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint >= 0 )
    {
      v16 = *(_QWORD *)(v4 + 504);
      v17 = *(_QWORD *)(v16 + 72);
      if ( v17 )
      {
        v19 = *(_QWORD *)(v17 + 80);
      }
      else
      {
        v18 = *(_QWORD *)(v16 + 64);
        if ( v18 )
        {
          if ( *(_BYTE *)(v16 + 80) != 1 )
          {
            v20 = (__int64 *)(v4 + 672);
            *(_QWORD *)(v4 + 672) = *(_QWORD *)(v18 + 72);
            *(_QWORD *)(*(_QWORD *)(v16 + 64) + 72LL) = 0LL;
LABEL_22:
            v22 = *(_QWORD *)(v4 + 504);
            v23 = *(_QWORD *)(v22 + 72);
            if ( v23 || (v24 = *(_QWORD *)(v22 + 64)) != 0 && (*(_DWORD *)(v24 + 12) & 1) != 0 )
            {
              v25 = (_WORD *)(v22 + 128);
              if ( v23 )
              {
                v70 = *(_QWORD *)(v23 + 96);
                if ( v70 )
                {
                  INETADDR_SETSOCKADDR(
                    *(unsigned __int16 *)(v23 + 112),
                    v22 + 128,
                    **(_QWORD **)(v70 + 16),
                    *(_DWORD *)(*(_QWORD *)(v70 + 16) + 8LL),
                    *(_WORD *)(v23 + 114));
                }
                else
                {
                  *v25 = *(_WORD *)(v23 + 112);
                  *(_WORD *)(*(_QWORD *)(v4 + 504) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 504) + 72LL)
                                                                       + 114LL);
                }
                v28 = *(_QWORD *)(v4 + 504);
                v29 = *(_DWORD *)(*(_QWORD *)(v28 + 72) + 28LL);
              }
              else
              {
                v26 = *(_QWORD *)(v22 + 64);
                v27 = *(_QWORD *)(v26 + 88);
                if ( v27 )
                {
                  INETADDR_SETSOCKADDR(
                    *(unsigned __int16 *)(v26 + 104),
                    v22 + 128,
                    **(_QWORD **)(v27 + 16),
                    *(_DWORD *)(*(_QWORD *)(v27 + 16) + 8LL),
                    *(_WORD *)(v26 + 106));
                }
                else
                {
                  *v25 = *(_WORD *)(v26 + 104);
                  *(_WORD *)(*(_QWORD *)(v4 + 504) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 504) + 64LL)
                                                                       + 106LL);
                }
                v28 = *(_QWORD *)(v4 + 504);
                v29 = *(_DWORD *)(*(_QWORD *)(v28 + 64) + 12LL);
              }
              if ( (v29 & 8) != 0 )
              {
                v71 = 20LL;
                if ( *(_WORD *)(v28 + 156) != 23 )
                  v71 = 16LL;
                v72 = *(_WORD *)(v28 + 158);
                *(_DWORD *)(v28 + 160) = *(_DWORD *)(v71 + v28 + 156);
                *(_WORD *)(v28 + 156) = 2;
                *(_WORD *)(v28 + 158) = v72;
                *(_QWORD *)(v28 + 164) = 0LL;
              }
            }
            v30 = (KSPIN_LOCK *)*v20;
            Endpoint = AleInspectConnectRequest(
                         v30,
                         v4,
                         6,
                         0LL,
                         *(_QWORD *)(v4 + 504) + 128LL,
                         (void *)(*(_QWORD *)(v4 + 504) + 156LL),
                         *(_QWORD *)(v4 + 504) + 184LL,
                         *(_QWORD *)(v4 + 504) + 192LL,
                         0LL);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
            {
              LODWORD(v79) = Endpoint;
              v90[0] = v4;
              v90[1] = 0LL;
              McTemplateK0ppqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)v90,
                v4,
                (char)v30,
                15,
                Endpoint >= 0,
                v79);
            }
            goto LABEL_33;
          }
          v19 = *(_QWORD *)(v18 + 72);
        }
        else
        {
          v19 = 0LL;
        }
      }
      v20 = (__int64 *)(v4 + 672);
      v21 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   v19,
                   v21,
                   1,
                   6,
                   *(struct _KPROCESS **)(v4 + 640),
                   *(struct _KTHREAD **)(v16 + 88),
                   0LL,
                   0LL,
                   (PSLIST_ENTRY *)(v4 + 672));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(v19, *v20, v21, 6);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v20);
          WfpAleEndpointTeardownHandler(*v20);
          *v20 = 0LL;
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
      {
        LODWORD(v78) = Endpoint;
        v88[1] = 0LL;
        v88[0] = v4;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)v88,
          v4,
          v4 - 96,
          16,
          Endpoint >= 0,
          v78);
      }
      if ( Endpoint >= 0 )
        goto LABEL_22;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
        goto LABEL_33;
      v54 = KfRaiseIrql(2u);
      v55 = *(_QWORD *)(v4 + 504);
      v56 = v54;
      v57 = *(_QWORD *)(v55 + 72);
      if ( v57 )
      {
        v58 = *(_DWORD *)(v57 + 28);
        v59 = *(unsigned __int16 *)(v57 + 114);
        v60 = *(_QWORD *)(v57 + 96);
        v61 = *(_QWORD *)(v57 + 40);
        v55 = v58 >> 3;
        LOBYTE(v55) = v55 & 1;
        goto LABEL_73;
      }
      v62 = *(_QWORD *)(v55 + 64);
      if ( v62 && (v63 = *(_DWORD *)(v62 + 12), (v63 & 1) != 0) )
      {
        v59 = *(unsigned __int16 *)(v62 + 106);
        v60 = *(_QWORD *)(v62 + 88);
        v61 = *(_QWORD *)(v62 + 24);
        LOBYTE(v55) = (v63 & 8) != 0;
LABEL_73:
        v64 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v61, v55, v60, v59);
      }
      else
      {
        v64 = (ADDRESS_FAMILY *)(v55 + 128);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v4 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v4 + 640));
        v65 = *(_QWORD *)(v4 + 504);
        v89[0] = v4;
        v89[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(v65 + 156));
        v66 = SOCKADDR_SIZE(*v64);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
          (unsigned int)v89,
          v66,
          (__int64)v64,
          v67,
          v68,
          Endpoint,
          v69,
          0,
          v4);
      }
      KeLowerIrql(v56);
    }
LABEL_33:
    if ( Endpoint != 259 )
    {
      v31 = *(_QWORD *)(v4 + 504);
      v80 = 0LL;
      v32 = *(_BYTE *)(v31 + 192);
      v33 = (__int128 *)(v31 + 128);
      v34 = *(_QWORD *)(v31 + 184);
      if ( v32 )
        *(_DWORD *)(v4 + 620) |= 0x8000000u;
      *(_WORD *)(v4 + 122) |= 1u;
      _InterlockedAdd((volatile signed __int32 *)(v4 + 104), 1u);
      if ( Endpoint < 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v4 + 504) + 216LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v4 + 504) + 200LL) = 0LL;
        v73 = *(_QWORD *)(v4 + 504);
        *(_QWORD *)(v4 + 24) = 0LL;
        *(_WORD *)(v73 + 194) = 0;
        *(_BYTE *)(*(_QWORD *)(v4 + 504) + 240LL) = 0;
      }
      else
      {
        if ( v32 )
        {
          v74 = *(_QWORD *)(v4 + 504) + 128LL;
          if ( v33 != (__int128 *)v74 )
          {
            v75 = *v33;
            if ( *(_WORD *)v33 == 2 )
            {
              *(_OWORD *)v74 = v75;
            }
            else
            {
              *(_OWORD *)v74 = v75;
              *(_QWORD *)(v74 + 16) = *(_QWORD *)(v31 + 144);
              *(_DWORD *)(v74 + 24) = *(_DWORD *)(v31 + 152);
            }
            v76 = *(_OWORD *)(v31 + 156);
            if ( *(_WORD *)(v31 + 156) == 2 )
            {
              *(_OWORD *)(*(_QWORD *)(v4 + 504) + 156LL) = v76;
            }
            else
            {
              v77 = *(_QWORD *)(v4 + 504);
              *(_OWORD *)(v77 + 156) = v76;
              *(_QWORD *)(v77 + 172) = *(_QWORD *)(v31 + 172);
              *(_DWORD *)(v77 + 180) = *(_DWORD *)(v31 + 180);
            }
            *(_BYTE *)(*(_QWORD *)(v4 + 504) + 192LL) = 1;
            *(_QWORD *)(*(_QWORD *)(v4 + 504) + 184LL) = v34;
          }
          v35 = TcpResolveModifiedConnectRequestToPathAndAf(v4, (__int64)&v80);
        }
        else
        {
          v35 = TcpResolveConnectRequestToPathAndAf(v4, (__int64)&v80);
        }
        Endpoint = v35;
      }
      if ( Endpoint != 259 )
      {
        *(_QWORD *)(v4 + 24) = v80;
        TcpContinueCreateAndConnect((PKSPIN_LOCK)v4);
      }
    }
  }
  while ( a1 );
}
