/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0
 * Callers:
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 * Callees:
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 *     WfpAleAuthorizeListen @ 0x1C007FEF8 (WfpAleAuthorizeListen.c)
 *     InetReplacePortEndpoint @ 0x1C0080168 (InetReplacePortEndpoint.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008CC38 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetInspectCreateEndpoint @ 0x1C008D4D0 (InetInspectCreateEndpoint.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008D5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     InetAcquirePortFromReservation @ 0x1C00C65D8 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00D3D74 (McTemplateK0pqbr1qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     InetTraceFailData @ 0x1C0138DF4 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // r15
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v8; // di
  __int64 v9; // rax
  int v10; // r9d
  int Endpoint; // r14d
  unsigned __int8 ProcessId; // al
  __int64 v13; // rcx
  char v14; // bl
  char ProcessSequenceNumber; // al
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // r12
  KIRQL v22; // bl
  unsigned __int8 v23; // al
  __int64 v24; // rcx
  char v25; // bl
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // ecx
  unsigned __int8 v34; // al
  __int64 v35; // rcx
  char v36; // di
  __int16 v37; // bx
  UCHAR v38; // al
  char v39; // dl
  __int64 v40; // r8
  __int64 v41; // rbx
  __int64 v42; // rax
  __int16 v43; // cx
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // eax
  int v47; // edx
  __int16 v48; // cx
  __int64 v49; // rax
  _QWORD *CompartmentContext; // rax
  __int64 v51; // rax
  int v52; // edx
  int v53; // edi
  struct _ERESOURCE *v54; // rcx
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rax
  UCHAR v58; // al
  __int64 v59; // r8
  void *v60; // rcx
  __int64 v61; // rbx
  KIRQL v62; // r15
  ADDRESS_FAMILY v63; // cx
  UCHAR v64; // bl
  unsigned int v65; // edx
  __int64 v66; // rdx
  __int64 v67; // r10
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdi
  char v71; // [rsp+28h] [rbp-E0h]
  char v72; // [rsp+28h] [rbp-E0h]
  __int16 v73[4]; // [rsp+38h] [rbp-D0h]
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v75; // [rsp+70h] [rbp-98h]
  __int64 v76; // [rsp+78h] [rbp-90h] BYREF
  __int64 v77; // [rsp+80h] [rbp-88h] BYREF
  __int64 v78; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v79[3]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v81; // [rsp+B0h] [rbp-58h]
  __int64 v82; // [rsp+C0h] [rbp-48h]
  __int128 v83; // [rsp+C8h] [rbp-40h]
  __int64 v84; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v85; // [rsp+E0h] [rbp-28h]
  __int64 v86; // [rsp+F0h] [rbp-18h]
  __int128 v87; // [rsp+F8h] [rbp-10h]
  __int64 v88; // [rsp+108h] [rbp+0h] BYREF
  __int64 v89; // [rsp+110h] [rbp+8h]
  __int64 v90; // [rsp+118h] [rbp+10h] BYREF
  __int64 v91; // [rsp+120h] [rbp+18h]
  __int64 v92; // [rsp+128h] [rbp+20h] BYREF
  __int64 v93; // [rsp+130h] [rbp+28h]
  __int64 v94; // [rsp+138h] [rbp+30h] BYREF
  __int64 v95; // [rsp+140h] [rbp+38h]
  __int64 v96; // [rsp+148h] [rbp+40h] BYREF
  __int64 v97; // [rsp+150h] [rbp+48h]
  __int64 v98; // [rsp+158h] [rbp+50h] BYREF
  __int64 v99; // [rsp+160h] [rbp+58h]
  __int64 v100; // [rsp+168h] [rbp+60h] BYREF
  __int64 v101; // [rsp+170h] [rbp+68h]
  __int64 v102; // [rsp+178h] [rbp+70h] BYREF
  __int64 v103; // [rsp+180h] [rbp+78h]

  do
  {
    v2 = (__int64)(a1 - 17);
    v3 = a1;
    v4 = *(a1 - 10);
    a1 = (_QWORD *)*a1;
    v75 = a1;
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    v5 = *(_QWORD *)(v2 + 160);
    if ( v5 )
    {
      v17 = *(_QWORD *)(v2 + 40);
      v18 = *(_QWORD *)(v5 + 80);
      *(_QWORD *)(v2 + 88) = v18;
      v79[2] = 0LL;
      v79[0] = *(_QWORD *)(v17 + 40);
      v19 = *(_QWORD *)(v17 + 48);
      v79[1] = v18;
      (*(void (__fastcall **)(_QWORD *))(v19 + 224))(v79);
      Endpoint = 0;
      v16 = *(_QWORD *)(*(_QWORD *)(v2 + 160) + 232LL);
    }
    else
    {
      v6 = *(_QWORD *)(v2 + 176);
      if ( v6 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v6);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v8 = ThreadObjectCompartmentId;
      v9 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v9;
      if ( v9 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v88 = 0LL;
          v89 = 0LL;
          if ( (byte_1C020AC94 & 4) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v13 = *(_QWORD *)(v2 + 48);
            v14 = ProcessId;
            v89 = 0LL;
            v88 = v2;
            ProcessSequenceNumber = PsGetProcessSequenceNumber(v13);
            McTemplateK0pqbr1qqqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
              (unsigned int)&v88,
              v2,
              0,
              0LL,
              4,
              v14,
              v8,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              ProcessSequenceNumber);
          }
        }
      }
      v16 = 0LL;
    }
    if ( Endpoint >= 0 )
    {
      v20 = *(_QWORD *)(v2 + 160);
      v21 = (__int64 *)(v2 + 80);
      if ( v20 )
      {
        v27 = *(_QWORD *)(v20 + 72);
        Endpoint = 0;
        *v21 = v27;
        *(_QWORD *)(v2 + 312) = *(_QWORD *)(v27 + 608);
        *(_QWORD *)(v27 + 608) = v2 + 264;
        *(_QWORD *)(v27 + 320) = v2;
        *(_QWORD *)(*(_QWORD *)(v2 + 160) + 72LL) = 0LL;
        *(_BYTE *)(v2 + 304) = 1;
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
                     *(_QWORD *)(v2 + 176),
                     v2 + 264,
                     v2,
                     v2 + 80);
        if ( Endpoint >= 0 )
        {
LABEL_22:
          v28 = *(_QWORD *)(v2 + 160);
          if ( v28 && (*(_DWORD *)(v28 + 12) & 1) != 0 )
          {
            *(_WORD *)(v2 + 112) = *(_WORD *)(v28 + 104);
            v29 = *(_QWORD *)(v28 + 96);
            *(_QWORD *)(v2 + 104) = v29;
            if ( v29 != *(_QWORD *)(v2 + 40) )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v29 + 16), 1);
              v28 = *(_QWORD *)(v2 + 160);
            }
            v30 = *(_QWORD *)(v28 + 88);
            *(_QWORD *)(v2 + 96) = v30;
            if ( v30 )
            {
              v31 = *(_QWORD *)(v2 + 104);
              v82 = v30;
              v81 = 0LL;
              v80 = *(_QWORD *)(v31 + 40);
              v32 = *(_QWORD *)(v31 + 48);
              v83 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v32 + 152))(&v80);
              v28 = v3[3];
            }
            *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v28 + 12) ^ *(_DWORD *)(v2 + 28)) & 8;
            v33 = *(_DWORD *)(v2 + 28);
            *(_WORD *)(v2 + 114) = *(_WORD *)(v28 + 106);
            *(_DWORD *)(v2 + 28) = v33 ^ ((unsigned __int8)v33 ^ (unsigned __int8)(8 * *(_DWORD *)(v28 + 12))) & 0x20;
LABEL_45:
            v49 = *(_QWORD *)(v2 + 160);
            if ( v49 && (*(_DWORD *)(v49 + 12) & 1) != 0 )
            {
              CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
              InetReplacePortEndpoint(
                *CompartmentContext,
                *(unsigned __int16 *)(v2 + 114),
                *(_QWORD *)(v2 + 160) + 112,
                v2 + 120,
                2);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                v94 = 0LL;
                v95 = 0LL;
                if ( byte_1C020AC95 < 0 )
                {
                  *(_QWORD *)v73 = *(_QWORD *)(v2 + 160);
                  v71 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                  v95 = 0LL;
                  v94 = v2;
                  McTemplateK0phqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_REPLACE_PORT,
                    (unsigned int)&v94,
                    v2,
                    v71,
                    0,
                    v73[0]);
                }
              }
              v51 = *(_QWORD *)(v2 + 160);
              Endpoint = 0;
              *(_BYTE *)(v2 + 169) = 1;
              *(_DWORD *)(v51 + 12) &= ~1u;
              *(_DWORD *)(v2 + 28) |= 1u;
            }
            else
            {
              v52 = (*(unsigned __int8 *)(v2 + 258) >> 4) & 2 | 4;
              if ( (*(_BYTE *)(v2 + 259) & 0x20) == 0 )
                v52 = (*(unsigned __int8 *)(v2 + 258) >> 4) & 2;
              v53 = v52 | 0x20;
              if ( (*(_BYTE *)(v2 + 258) & 0x40) == 0 )
                v53 = v52;
              v54 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
              v55 = *(_QWORD *)(v2 + 96);
              if ( v16 )
                v56 = InetAcquirePortFromReservation(
                        v54,
                        *(_QWORD *)(v2 + 176),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        v55,
                        v2 + 120,
                        2);
              else
                v56 = InetAcquirePort(
                        (__int64)v54,
                        v53,
                        *v21,
                        *(_QWORD *)(v2 + 48),
                        *(_QWORD *)(v2 + 176),
                        (_WORD *)(v2 + 114),
                        *(_WORD *)(v2 + 112),
                        v55,
                        v2 + 120,
                        2u,
                        0);
              Endpoint = v56;
              if ( v56 < 0 )
              {
                InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v56);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                {
                  v98 = 0LL;
                  v99 = 0LL;
                  if ( (byte_1C020AC94 & 4) != 0 )
                  {
                    v57 = *(_QWORD *)(v2 + 40);
                    v99 = 0LL;
                    v98 = v2;
                    v58 = SOCKADDR_SIZE(*(_WORD *)(v57 + 24));
                    McTemplateK0pqbr1qqqqx(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
                      (unsigned int)&v98,
                      v2,
                      v58,
                      v59,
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
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                {
                  v96 = 0LL;
                  v97 = 0LL;
                  if ( byte_1C020AC95 < 0 )
                  {
                    v72 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                    v97 = 0LL;
                    v96 = v2;
                    McTemplateK0phqp(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_ACQUIRE_PORT,
                      (unsigned int)&v96,
                      v2,
                      v72,
                      0,
                      0);
                  }
                }
                *(_DWORD *)(v2 + 28) |= 1u;
              }
            }
            goto LABEL_66;
          }
          LOBYTE(v10) = *(_BYTE *)(v2 + 258) & 1;
          Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                       (int)&TcpInetTransport,
                       *(_QWORD *)(v2 + 40),
                       *(_QWORD *)(v2 + 88),
                       v10,
                       *(SOCKADDR_IN6 **)(v2 + 192),
                       (__int64)&v76,
                       (__int64)&v74,
                       (__int64)&v77,
                       (__int64)&v78);
          if ( Endpoint >= 0 )
          {
            v40 = v78;
            if ( v78 && (unsigned int)(*(_DWORD *)(v78 + 24) - 3) <= 1 )
            {
              v41 = v77;
              v86 = v78;
              v85 = 0LL;
              v84 = *(_QWORD *)(v77 + 40);
              v42 = *(_QWORD *)(v77 + 48);
              v87 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v42 + 160))(&v84);
              if ( v41 != *(_QWORD *)(v2 + 40) )
                InetDereferenceAf(v41);
              Endpoint = -1073741305;
              goto LABEL_66;
            }
            v43 = v76;
            v44 = *(_QWORD *)(v2 + 40);
            *(_WORD *)(v2 + 112) = v76;
            if ( v43 != *(_WORD *)(v44 + 24) )
            {
              if ( v43 )
              {
                v45 = *v21;
                if ( *(_DWORD *)(*v21 + 24) == 6 && (*(_DWORD *)(v45 + 32) & 0x10) == 0 )
                  *(_WORD *)(v45 + 40) = v43;
              }
            }
            Endpoint = 0;
            *(_QWORD *)(v2 + 104) = v77;
            v46 = (*(_DWORD *)(v2 + 28) ^ (8 * (unsigned __int8)v74)) & 8;
            *(_QWORD *)(v2 + 96) = v40;
            *(_DWORD *)(v2 + 28) ^= v46;
            v47 = *(_DWORD *)(v2 + 28);
            v48 = *(_WORD *)(*(_QWORD *)(v2 + 192) + 2LL);
            *(_WORD *)(v2 + 114) = v48;
            *(_DWORD *)(v2 + 28) = v47 & 0xFFFFFFDF | (v48 != 0 ? 0x20 : 0);
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v92 = 0LL;
            v93 = 0LL;
            if ( (byte_1C020AC94 & 4) != 0 )
            {
              v34 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
              v35 = *(_QWORD *)(v2 + 40);
              v36 = v34;
              v93 = 0LL;
              v92 = v2;
              v37 = *(_WORD *)(v35 + 24);
              PsGetProcessSequenceNumber(*(_QWORD *)(v2 + 48));
              v38 = SOCKADDR_SIZE(v37);
              McTemplateK0pqbr1qqqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
                (unsigned int)&v92,
                v2,
                v38,
                v2 + 192,
                Endpoint,
                v36,
                0,
                v37,
                v39);
            }
          }
          if ( Endpoint >= 0 )
            goto LABEL_45;
LABEL_66:
          a1 = v75;
          goto LABEL_67;
        }
        v22 = KfRaiseIrql(2u);
        TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 8);
        KeLowerIrql(v22);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v90 = 0LL;
          v91 = 0LL;
          if ( (byte_1C020AC94 & 4) != 0 )
          {
            v23 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v24 = *(_QWORD *)(v2 + 48);
            v25 = v23;
            v91 = 0LL;
            v90 = v2;
            v26 = PsGetProcessSequenceNumber(v24);
            McTemplateK0pqbr1qqqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
              (unsigned int)&v90,
              v2,
              0,
              0LL,
              Endpoint,
              v25,
              0,
              *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
              v26);
          }
        }
      }
      if ( Endpoint < 0 )
        goto LABEL_66;
      goto LABEL_22;
    }
LABEL_67:
    v60 = *(void **)(v2 + 176);
    if ( v60 )
      ObfDereferenceObject(v60);
    if ( Endpoint >= 0 )
    {
      v61 = *(_QWORD *)(v2 + 80);
      if ( v61 )
      {
        Endpoint = WfpAleAuthorizeListen(*(PKSPIN_LOCK *)(v2 + 80), v2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v100 = 0LL;
          v101 = 0LL;
          if ( (byte_1C020AC9B & 0x10) != 0 )
          {
            v101 = 0LL;
            v100 = v2;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v100,
              v2,
              v61,
              10,
              Endpoint >= 0,
              Endpoint);
          }
        }
        if ( Endpoint < 0 )
        {
          v62 = KfRaiseIrql(2u);
          if ( (*(_DWORD *)(v2 + 28) & 8) != 0 )
            v63 = 23;
          else
            v63 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
          v64 = SOCKADDR_SIZE(v63);
          v66 = v65 >> 3;
          LOBYTE(v66) = v66 & 1;
          v68 = InetFormatLocalSockAddrAtDispatchLevel(v67, v66, *(_QWORD *)(v2 + 96), *(unsigned __int16 *)(v2 + 114));
          v69 = *(_QWORD *)(v2 + 48);
          v70 = v68;
          LOBYTE(v69) = v64;
          TcpRecentFailureTrace(v69, v68, 0LL, 0LL, *(_QWORD *)(v2 + 48), Endpoint, 0, 3);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v102 = 0LL;
            v103 = 0LL;
            if ( (byte_1C020AC94 & 4) != 0 )
            {
              v103 = 0LL;
              v102 = v2;
              McTemplateK0pqbr1qqqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
                (unsigned int)&v102,
                v2,
                v64,
                v70,
                Endpoint,
                0,
                0,
                0,
                0);
            }
          }
          KeLowerIrql(v62);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
