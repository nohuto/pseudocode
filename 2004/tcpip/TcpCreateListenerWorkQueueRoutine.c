/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0045E60
 * Callers:
 *     TcpCreateListener @ 0x1C007F838 (TcpCreateListener.c)
 * Callees:
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0022BF0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0022C40 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     WfpAleAuthorizeListen @ 0x1C0042DFC (WfpAleAuthorizeListen.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0046170 (TcpCreateListenerInspectComplete.c)
 *     InetReplacePortEndpoint @ 0x1C00464A4 (InetReplacePortEndpoint.c)
 *     InetAcquirePort @ 0x1C00514E8 (InetAcquirePort.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0081560 (TcpRecentFailureTrace.c)
 *     InetInspectCreateEndpoint @ 0x1C008DF30 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C00F18A0 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3520 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C01004A0 (InetTraceFailData.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C010A740 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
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
  __int64 v9; // r9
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
  __int64 v26; // rcx
  int ThreadObjectCompartmentId; // eax
  char v28; // di
  __int64 v29; // rax
  unsigned __int8 ProcessId; // al
  __int64 v31; // rcx
  char v32; // bl
  char ProcessStartKey; // al
  KIRQL v34; // bl
  unsigned __int8 v35; // al
  __int64 v36; // rcx
  char v37; // bl
  char v38; // al
  int *v39; // r8
  __int64 v40; // rdx
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  char v43; // di
  __int16 v44; // bx
  UCHAR v45; // al
  char v46; // dl
  __int64 v47; // r8
  __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int16 v51; // cx
  __int64 v52; // rax
  __int64 v53; // rdx
  int v54; // eax
  int v55; // edx
  __int16 v56; // cx
  struct _ERESOURCE *v57; // rcx
  __int64 v58; // rax
  int v59; // eax
  __int64 v60; // rax
  UCHAR v61; // al
  __int64 v62; // r8
  KIRQL v63; // r15
  ADDRESS_FAMILY v64; // cx
  UCHAR v65; // al
  unsigned int v66; // edx
  __int64 v67; // rdx
  int v68; // ebx
  __int64 v69; // r10
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdi
  SOCKADDR_IN6 *v73; // [rsp+28h] [rbp-E0h]
  char v74; // [rsp+28h] [rbp-E0h]
  char v75; // [rsp+28h] [rbp-E0h]
  __int16 v76[4]; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v77; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v78; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD *v79; // [rsp+70h] [rbp-98h]
  __int64 v80; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v81[3]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v82; // [rsp+98h] [rbp-70h] BYREF
  __int128 v83; // [rsp+A0h] [rbp-68h]
  __int64 v84; // [rsp+B0h] [rbp-58h]
  __int128 v85; // [rsp+B8h] [rbp-50h]
  __int64 v86; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v87; // [rsp+D0h] [rbp-38h]
  __int64 v88; // [rsp+E0h] [rbp-28h]
  __int128 v89; // [rsp+E8h] [rbp-20h]
  __int128 v90; // [rsp+F8h] [rbp-10h] BYREF

  do
  {
    v2 = (__int64)(a1 - 18);
    v3 = *(a1 - 11);
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v79 = a1;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD *)(v2 + 168);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v2 + 40);
      v7 = *(_QWORD *)(v5 + 80);
      *(_QWORD *)(v2 + 88) = v7;
      v81[2] = 0LL;
      v81[0] = *(_QWORD *)(v6 + 40);
      v8 = *(_QWORD *)(v6 + 48);
      v81[1] = v7;
      (*(void (__fastcall **)(_QWORD *))(v8 + 216))(v81);
      Endpoint = 0;
      v11 = *(_QWORD *)(*(_QWORD *)(v2 + 168) + 240LL);
    }
    else
    {
      v26 = *(_QWORD *)(v2 + 184);
      if ( v26 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v26);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v28 = ThreadObjectCompartmentId;
      v29 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v29;
      if ( v29 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C01FECA4 == 1 )
        {
          v90 = 0LL;
          if ( (byte_1C0206D44 & 4) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v31 = *(_QWORD *)(v2 + 48);
            v32 = ProcessId;
            v90 = (unsigned __int64)v2;
            ProcessStartKey = PsGetProcessStartKey(v31);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
              (unsigned int)&v90,
              v2,
              0,
              0LL,
              4,
              v32,
              v28,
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
              v84 = v17;
              v83 = 0LL;
              v82 = *(_QWORD *)(v24 + 40);
              v25 = *(_QWORD *)(v24 + 48);
              v85 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v25 + 144))(&v82);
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
              if ( dword_1C01FECA4 == 1 )
              {
                v90 = 0LL;
                if ( byte_1C0206D45 < 0 )
                {
                  *(_QWORD *)v76 = *(_QWORD *)(v2 + 168);
                  v74 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                  v90 = (unsigned __int64)v2;
                  McTemplateK0phqp_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_REPLACE_PORT,
                    (unsigned int)&v90,
                    v2,
                    v74,
                    0,
                    v76[0]);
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
              v57 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              v58 = *(_QWORD *)(v2 + 96);
              if ( v11 )
                v59 = InetAcquirePortFromReservation(
                        v57,
                        *(_QWORD *)(v2 + 184),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        v58,
                        v2 + 120,
                        2);
              else
                v59 = InetAcquirePort(v57, *(_QWORD *)(v2 + 184), v2 + 114, *(_WORD *)(v2 + 112), v58, v2 + 120, 2, 0);
              Endpoint = v59;
              if ( v59 < 0 )
              {
                InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v59);
                if ( dword_1C01FECA4 == 1 )
                {
                  v90 = 0LL;
                  if ( (byte_1C0206D44 & 4) != 0 )
                  {
                    v60 = *(_QWORD *)(v2 + 40);
                    v90 = (unsigned __int64)v2;
                    v61 = SOCKADDR_SIZE(*(_WORD *)(v60 + 24));
                    McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
                      (unsigned int)&v90,
                      v2,
                      v61,
                      v62,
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
                if ( dword_1C01FECA4 == 1 )
                {
                  v90 = 0LL;
                  if ( byte_1C0206D45 < 0 )
                  {
                    v75 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                    v90 = (unsigned __int64)v2;
                    McTemplateK0phqp_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_ACQUIRE_PORT,
                      (unsigned int)&v90,
                      v2,
                      v75,
                      0,
                      0);
                  }
                }
                *(_DWORD *)(v2 + 28) |= 1u;
              }
            }
            goto LABEL_22;
          }
          v39 = *(int **)(v2 + 88);
          v40 = *(_QWORD *)(v2 + 40);
          LOBYTE(v9) = *(_BYTE *)(v2 + 266) & 1;
          v78 = 0;
          v73 = *(SOCKADDR_IN6 **)(v2 + 200);
          v77 = 0;
          *(_QWORD *)&v90 = 0LL;
          v80 = 0LL;
          Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                       (int)&TcpInetTransport,
                       v40,
                       v39,
                       v9,
                       v73,
                       (__int64)&v78,
                       (__int64)&v77,
                       &v80,
                       (__int64 *)&v90);
          if ( Endpoint >= 0 )
          {
            v47 = v90;
            if ( (_QWORD)v90 && (unsigned int)(*(_DWORD *)(v90 + 24) - 3) <= 1 )
            {
              v48 = v80;
              v88 = v90;
              v87 = 0LL;
              v86 = *(_QWORD *)(v80 + 40);
              v49 = *(_QWORD *)(v80 + 48);
              v89 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v49 + 152))(&v86);
              if ( v48 != *(_QWORD *)(v2 + 40) )
                InetDereferenceAf(v48, v50);
              Endpoint = -1073741305;
              goto LABEL_22;
            }
            v51 = v78;
            v52 = *(_QWORD *)(v2 + 40);
            *(_WORD *)(v2 + 112) = v78;
            if ( v51 != *(_WORD *)(v52 + 24) )
            {
              if ( v51 )
              {
                v53 = *(_QWORD *)v13;
                if ( *(_DWORD *)(*(_QWORD *)v13 + 24LL) == 6 && (*(_DWORD *)(v53 + 32) & 0x10) == 0 )
                  *(_WORD *)(v53 + 40) = v51;
              }
            }
            Endpoint = 0;
            *(_QWORD *)(v2 + 104) = v80;
            v54 = (*(_DWORD *)(v2 + 28) ^ (8 * v77)) & 8;
            *(_QWORD *)(v2 + 96) = v47;
            *(_DWORD *)(v2 + 28) ^= v54;
            v55 = *(_DWORD *)(v2 + 28);
            v56 = *(_WORD *)(*(_QWORD *)(v2 + 200) + 2LL);
            *(_WORD *)(v2 + 114) = v56;
            *(_DWORD *)(v2 + 28) = v55 & 0xFFFFFFDF | (v56 != 0 ? 0x20 : 0);
          }
          else if ( dword_1C01FECA4 == 1 )
          {
            v90 = 0LL;
            if ( (byte_1C0206D44 & 4) != 0 )
            {
              v41 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
              v42 = *(_QWORD *)(v2 + 40);
              v43 = v41;
              v90 = (unsigned __int64)v2;
              v44 = *(_WORD *)(v42 + 24);
              PsGetProcessStartKey(*(_QWORD *)(v2 + 48));
              v45 = SOCKADDR_SIZE(v44);
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
                (unsigned int)&v90,
                v2,
                v45,
                v2 + 200,
                Endpoint,
                v43,
                0,
                v44,
                v46);
            }
          }
          if ( Endpoint >= 0 )
            goto LABEL_16;
LABEL_22:
          a1 = v79;
          goto LABEL_23;
        }
        v34 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 8);
        KeLowerIrql(v34);
        if ( dword_1C01FECA4 == 1 )
        {
          v90 = 0LL;
          if ( (byte_1C0206D44 & 4) != 0 )
          {
            v35 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v36 = *(_QWORD *)(v2 + 48);
            v37 = v35;
            v90 = (unsigned __int64)v2;
            v38 = PsGetProcessStartKey(v36);
            McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
              (unsigned int)&v90,
              v2,
              0,
              0LL,
              Endpoint,
              v37,
              0,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              v38);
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
        Endpoint = WfpAleAuthorizeListen(*(PKSPIN_LOCK *)(v2 + 80), *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114), v9, v2);
        if ( dword_1C01FECA4 == 1 )
        {
          v90 = 0LL;
          if ( (byte_1C0206D4B & 0x10) != 0 )
          {
            v90 = (unsigned __int64)v2;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v90,
              v2,
              v23,
              10,
              Endpoint >= 0,
              Endpoint);
          }
        }
        if ( Endpoint < 0 )
        {
          v63 = KfRaiseIrql(2u);
          if ( (*(_DWORD *)(v2 + 28) & 8) != 0 )
            v64 = 23;
          else
            v64 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
          v65 = SOCKADDR_SIZE(v64);
          v67 = v66 >> 3;
          LOBYTE(v67) = v67 & 1;
          v68 = v65;
          v70 = InetFormatLocalSockAddrAtDispatchLevel(v69, v67, *(_QWORD *)(v2 + 96), *(unsigned __int16 *)(v2 + 114));
          v71 = *(_QWORD *)(v2 + 48);
          v72 = v70;
          LOBYTE(v71) = v68;
          TcpRecentFailureTrace(v71, v70, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 3);
          if ( dword_1C01FECA4 == 1 )
          {
            v90 = 0LL;
            if ( (byte_1C0206D44 & 4) != 0 )
            {
              v90 = (unsigned __int64)v2;
              McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
                (unsigned int)&v90,
                v2,
                v68,
                v72,
                Endpoint,
                0,
                0,
                0,
                0);
            }
          }
          KeLowerIrql(v63);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
