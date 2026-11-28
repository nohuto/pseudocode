/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0004750
 * Callers:
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0004A60 (TcpCreateListenerInspectComplete.c)
 *     WfpAleAuthorizeListen @ 0x1C00059F4 (WfpAleAuthorizeListen.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C002F640 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C002F690 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     InetReplacePortEndpoint @ 0x1C006475C (InetReplacePortEndpoint.c)
 *     InetAcquirePort @ 0x1C006FC78 (InetAcquirePort.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     InetGetCompartmentContext @ 0x1C0087EA0 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C008827C (TcpRecentFailureTrace.c)
 *     InetInspectCreateEndpoint @ 0x1C0094F20 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C00F20B0 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3D30 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C0100D00 (InetTraceFailData.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C010AFA0 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // r9d
  int Endpoint; // r14d
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rax
  _QWORD *CompartmentContext; // rax
  __int64 v21; // rax
  void *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int ThreadObjectCompartmentId; // eax
  char v27; // di
  __int64 v28; // rax
  unsigned __int8 ProcessId; // al
  __int64 v30; // rcx
  char v31; // bl
  char ProcessStartKey; // al
  KIRQL v33; // bl
  unsigned __int8 v34; // al
  __int64 v35; // rcx
  char v36; // bl
  char v37; // al
  __int64 v38; // r8
  __int64 v39; // rdx
  unsigned __int8 v40; // al
  __int64 v41; // rcx
  char v42; // di
  __int16 v43; // bx
  UCHAR v44; // al
  char v45; // dl
  __int64 v46; // r8
  __int64 v47; // rbx
  __int64 v48; // rax
  __int16 v49; // cx
  __int64 v50; // rax
  __int64 v51; // rdx
  int v52; // eax
  int v53; // edx
  __int16 v54; // cx
  struct _ERESOURCE *v55; // rcx
  __int64 v56; // rax
  int v57; // eax
  __int64 v58; // rax
  UCHAR v59; // al
  __int64 v60; // r8
  KIRQL v61; // r15
  ADDRESS_FAMILY v62; // cx
  UCHAR v63; // al
  unsigned int v64; // edx
  int v65; // ebx
  __int64 v66; // r10
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rdi
  __int64 v70; // [rsp+28h] [rbp-E0h]
  char v71; // [rsp+28h] [rbp-E0h]
  char v72; // [rsp+28h] [rbp-E0h]
  __int16 v73[4]; // [rsp+38h] [rbp-D0h]
  __int64 v74; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v75; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v76; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD *v77; // [rsp+70h] [rbp-98h]
  __int64 v78; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v79[3]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v80; // [rsp+98h] [rbp-70h] BYREF
  __int128 v81; // [rsp+A0h] [rbp-68h]
  __int64 v82; // [rsp+B0h] [rbp-58h]
  __int128 v83; // [rsp+B8h] [rbp-50h]
  __int64 v84; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v85; // [rsp+D0h] [rbp-38h]
  __int64 v86; // [rsp+E0h] [rbp-28h]
  __int128 v87; // [rsp+E8h] [rbp-20h]
  __int128 v88; // [rsp+F8h] [rbp-10h] BYREF

  do
  {
    v2 = (__int64)(a1 - 18);
    v3 = *(a1 - 11);
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v77 = a1;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD *)(v2 + 168);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v2 + 40);
      v7 = *(_QWORD *)(v5 + 80);
      *(_QWORD *)(v2 + 88) = v7;
      v79[2] = 0LL;
      v79[0] = *(_QWORD *)(v6 + 40);
      v8 = *(_QWORD *)(v6 + 48);
      v79[1] = v7;
      (*(void (__fastcall **)(_QWORD *))(v8 + 216))(v79);
      Endpoint = 0;
      v11 = *(_QWORD *)(*(_QWORD *)(v2 + 168) + 240LL);
    }
    else
    {
      if ( *(_QWORD *)(v2 + 184) )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId();
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v27 = ThreadObjectCompartmentId;
      v28 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v28;
      if ( v28 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C0200D24 == 1 )
        {
          v88 = 0LL;
          if ( (byte_1C0208D84 & 4) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v30 = *(_QWORD *)(v2 + 48);
            v31 = ProcessId;
            v88 = (unsigned __int64)v2;
            ProcessStartKey = PsGetProcessStartKey(v30);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
              (unsigned int)&v88,
              v2,
              0,
              0LL,
              4,
              v31,
              v27,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              ProcessStartKey);
          }
        }
      }
      v11 = 0LL;
    }
    if ( Endpoint >= 0 )
    {
      v12 = *(_QWORD *)(v2 + 168);
      v13 = v2 + 80;
      if ( v12 )
      {
        v14 = *(_QWORD *)(v12 + 72);
        Endpoint = 0;
        *(_QWORD *)v13 = v14;
        *(_QWORD *)(v2 + 320) = *(_QWORD *)(v14 + 608);
        *(_QWORD *)(v14 + 608) = v2 + 272;
        *(_QWORD *)(v14 + 320) = v2;
        *(_QWORD *)(*(_QWORD *)(v2 + 168) + 72LL) = 0LL;
        *(_BYTE *)(v2 + 312) = 1;
      }
      else
      {
        Endpoint = InetInspectCreateEndpoint(
                     v2,
                     0,
                     *(unsigned __int16 *)(*(_QWORD *)(v2 + 40) + 24LL),
                     1,
                     6,
                     *(_QWORD *)(v2 + 48),
                     *(_QWORD *)(v2 + 184),
                     v2 + 272,
                     v2,
                     v2 + 80);
        if ( Endpoint >= 0 )
        {
LABEL_9:
          v15 = *(_QWORD *)(v2 + 168);
          if ( v15 && (*(_DWORD *)(v15 + 12) & 1) != 0 )
          {
            *(_WORD *)(v2 + 112) = *(_WORD *)(v15 + 104);
            v16 = *(_QWORD *)(v15 + 96);
            *(_QWORD *)(v2 + 104) = v16;
            if ( v16 != *(_QWORD *)(v2 + 40) )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 16), 1LL);
              v15 = *(_QWORD *)(v2 + 168);
            }
            v17 = *(_QWORD *)(v15 + 88);
            *(_QWORD *)(v2 + 96) = v17;
            if ( v17 )
            {
              v24 = *(_QWORD *)(v2 + 104);
              v82 = v17;
              v81 = 0LL;
              v80 = *(_QWORD *)(v24 + 40);
              v25 = *(_QWORD *)(v24 + 48);
              v83 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v25 + 144))(&v80);
              v15 = v4[3];
            }
            *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v15 + 12) ^ *(_DWORD *)(v2 + 28)) & 8;
            v18 = *(_DWORD *)(v2 + 28);
            *(_WORD *)(v2 + 114) = *(_WORD *)(v15 + 106);
            *(_DWORD *)(v2 + 28) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(8 * *(_DWORD *)(v15 + 12))) & 0x20;
LABEL_16:
            v19 = *(_QWORD *)(v2 + 168);
            if ( v19 && (*(_DWORD *)(v19 + 12) & 1) != 0 )
            {
              CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              InetReplacePortEndpoint(
                *CompartmentContext,
                *(unsigned __int16 *)(v2 + 114),
                *(_QWORD *)(v2 + 168) + 112,
                v2 + 120,
                2);
              if ( dword_1C0200D24 == 1 )
              {
                v88 = 0LL;
                if ( byte_1C0208D85 < 0 )
                {
                  *(_QWORD *)v73 = *(_QWORD *)(v2 + 168);
                  v71 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                  v88 = (unsigned __int64)v2;
                  McTemplateK0phqp_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_REPLACE_PORT,
                    (unsigned int)&v88,
                    v2,
                    v71,
                    0,
                    v73[0]);
                }
              }
              v21 = *(_QWORD *)(v2 + 168);
              Endpoint = 0;
              *(_BYTE *)(v2 + 177) = 1;
              *(_DWORD *)(v21 + 12) &= ~1u;
              *(_DWORD *)(v2 + 28) |= 1u;
            }
            else
            {
              v55 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              v56 = *(_QWORD *)(v2 + 96);
              if ( v11 )
                v57 = InetAcquirePortFromReservation(
                        v55,
                        *(_QWORD *)(v2 + 184),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        v56,
                        v2 + 120,
                        2);
              else
                v57 = InetAcquirePort(v55, *(_QWORD *)(v2 + 184), v2 + 114, *(_WORD *)(v2 + 112), v56, v2 + 120, 2, 0);
              Endpoint = v57;
              if ( v57 < 0 )
              {
                InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v57);
                if ( dword_1C0200D24 == 1 )
                {
                  v88 = 0LL;
                  if ( (byte_1C0208D84 & 4) != 0 )
                  {
                    v58 = *(_QWORD *)(v2 + 40);
                    v88 = (unsigned __int64)v2;
                    v59 = SOCKADDR_SIZE(*(_WORD *)(v58 + 24));
                    McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
                      (unsigned int)&v88,
                      v2,
                      v59,
                      v60,
                      Endpoint,
                      0,
                      0,
                      0,
                      0);
                  }
                }
              }
              else
              {
                if ( dword_1C0200D24 == 1 )
                {
                  v88 = 0LL;
                  if ( byte_1C0208D85 < 0 )
                  {
                    v72 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                    v88 = (unsigned __int64)v2;
                    McTemplateK0phqp_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_ACQUIRE_PORT,
                      (unsigned int)&v88,
                      v2,
                      v72,
                      0,
                      0);
                  }
                }
                *(_DWORD *)(v2 + 28) |= 1u;
              }
            }
            goto LABEL_22;
          }
          v38 = *(_QWORD *)(v2 + 88);
          v39 = *(_QWORD *)(v2 + 40);
          LOBYTE(v9) = *(_BYTE *)(v2 + 266) & 1;
          v76 = 0;
          v70 = *(_QWORD *)(v2 + 200);
          v75 = 0;
          *(_QWORD *)&v88 = 0LL;
          v78 = 0LL;
          Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                       (unsigned int)&TcpInetTransport,
                       v39,
                       v38,
                       v9,
                       v70,
                       (__int64)&v76,
                       (__int64)&v75,
                       (__int64)&v78,
                       (__int64)&v88);
          if ( Endpoint >= 0 )
          {
            v46 = v88;
            if ( (_QWORD)v88 && (unsigned int)(*(_DWORD *)(v88 + 24) - 3) <= 1 )
            {
              v47 = v78;
              v86 = v88;
              v85 = 0LL;
              v84 = *(_QWORD *)(v78 + 40);
              v48 = *(_QWORD *)(v78 + 48);
              v87 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v48 + 152))(&v84);
              if ( v47 != *(_QWORD *)(v2 + 40) )
                InetDereferenceAf(v47);
              Endpoint = -1073741305;
              goto LABEL_22;
            }
            v49 = v76;
            v50 = *(_QWORD *)(v2 + 40);
            *(_WORD *)(v2 + 112) = v76;
            if ( v49 != *(_WORD *)(v50 + 24) )
            {
              if ( v49 )
              {
                v51 = *(_QWORD *)v13;
                if ( *(_DWORD *)(*(_QWORD *)v13 + 24LL) == 6 && (*(_DWORD *)(v51 + 32) & 0x10) == 0 )
                  *(_WORD *)(v51 + 40) = v49;
              }
            }
            Endpoint = 0;
            *(_QWORD *)(v2 + 104) = v78;
            v52 = (*(_DWORD *)(v2 + 28) ^ (8 * v75)) & 8;
            *(_QWORD *)(v2 + 96) = v46;
            *(_DWORD *)(v2 + 28) ^= v52;
            v53 = *(_DWORD *)(v2 + 28);
            v54 = *(_WORD *)(*(_QWORD *)(v2 + 200) + 2LL);
            *(_WORD *)(v2 + 114) = v54;
            *(_DWORD *)(v2 + 28) = v53 & 0xFFFFFFDF | (v54 != 0 ? 0x20 : 0);
          }
          else if ( dword_1C0200D24 == 1 )
          {
            v88 = 0LL;
            if ( (byte_1C0208D84 & 4) != 0 )
            {
              v40 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
              v41 = *(_QWORD *)(v2 + 40);
              v42 = v40;
              v88 = (unsigned __int64)v2;
              v43 = *(_WORD *)(v41 + 24);
              PsGetProcessStartKey(*(_QWORD *)(v2 + 48));
              v44 = SOCKADDR_SIZE(v43);
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
                (unsigned int)&v88,
                v2,
                v44,
                v2 + 200,
                Endpoint,
                v42,
                0,
                v43,
                v45);
            }
          }
          if ( Endpoint >= 0 )
            goto LABEL_16;
LABEL_22:
          a1 = v77;
          goto LABEL_23;
        }
        v33 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 8);
        KeLowerIrql(v33);
        if ( dword_1C0200D24 == 1 )
        {
          v88 = 0LL;
          if ( (byte_1C0208D84 & 4) != 0 )
          {
            v34 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v35 = *(_QWORD *)(v2 + 48);
            v36 = v34;
            v88 = (unsigned __int64)v2;
            v37 = PsGetProcessStartKey(v35);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
              (unsigned int)&v88,
              v2,
              0,
              0LL,
              Endpoint,
              v36,
              0,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              v37);
          }
        }
      }
      if ( Endpoint < 0 )
        goto LABEL_22;
      goto LABEL_9;
    }
LABEL_23:
    v22 = *(void **)(v2 + 184);
    if ( v22 )
      ObfDereferenceObject(v22);
    if ( Endpoint >= 0 )
    {
      v23 = *(_QWORD *)(v2 + 80);
      if ( v23 )
      {
        Endpoint = WfpAleAuthorizeListen(*(PKSPIN_LOCK *)(v2 + 80), v2);
        if ( dword_1C0200D24 == 1 )
        {
          v88 = 0LL;
          if ( (byte_1C0208D8B & 0x10) != 0 )
          {
            LODWORD(v74) = Endpoint;
            v88 = (unsigned __int64)v2;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v88,
              v2,
              v23,
              10,
              Endpoint >= 0,
              v74);
          }
        }
        if ( Endpoint < 0 )
        {
          v61 = KfRaiseIrql(2u);
          if ( (*(_DWORD *)(v2 + 28) & 8) != 0 )
            v62 = 23;
          else
            v62 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
          v63 = SOCKADDR_SIZE(v62);
          v64 >>= 3;
          LOBYTE(v64) = v64 & 1;
          v65 = v63;
          v67 = InetFormatLocalSockAddrAtDispatchLevel(v66, v64, *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114));
          v68 = *(_QWORD *)(v2 + 48);
          v69 = v67;
          LOBYTE(v68) = v65;
          TcpRecentFailureTrace(v68, v67, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 3);
          if ( dword_1C0200D24 == 1 )
          {
            v88 = 0LL;
            if ( (byte_1C0208D84 & 4) != 0 )
            {
              v88 = (unsigned __int64)v2;
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
                (unsigned int)&v88,
                v2,
                v65,
                v69,
                Endpoint,
                0,
                0,
                0,
                0);
            }
          }
          KeLowerIrql(v61);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
