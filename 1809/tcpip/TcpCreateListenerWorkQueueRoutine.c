/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0047240
 * Callers:
 *     TcpCreateListener @ 0x1C0046D44 (TcpCreateListener.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0047CB4 (InsertEndpointToPerProcEndpointTable.c)
 *     WfpAleAuthorizeListen @ 0x1C0047D88 (WfpAleAuthorizeListen.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C005DC04 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C005E2CC (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     InetInspectCreateEndpoint @ 0x1C00B1680 (InetInspectCreateEndpoint.c)
 *     InetAcquirePortFromReservation @ 0x1C00D53B4 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00E3008 (McTemplateK0pqbr1qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C013624C (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // rdi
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
  char ProcessStartKey; // al
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r12
  unsigned __int8 v21; // al
  __int64 v22; // rcx
  char v23; // bl
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // ecx
  unsigned __int8 v31; // al
  __int64 v32; // rcx
  char v33; // di
  __int16 v34; // bx
  UCHAR v35; // al
  char v36; // dl
  __int64 v37; // rax
  _QWORD *CompartmentContext; // rax
  __int64 v39; // r15
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // r14
  __int64 v42; // rbx
  __int64 v43; // r14
  __int64 *i; // rbx
  __int64 v45; // rdi
  __int64 v46; // rbx
  __int16 v47; // cx
  __int64 v48; // rax
  __int64 v49; // rdx
  int v50; // eax
  int v51; // edx
  __int16 v52; // cx
  __int64 v53; // rcx
  unsigned __int64 v54; // rdx
  __int64 v55; // rax
  char v56; // cl
  __int64 v57; // rax
  struct _ERESOURCE *v58; // rcx
  __int64 v59; // rax
  int v60; // eax
  UCHAR v61; // al
  __int64 v62; // r8
  void *v63; // rcx
  __int64 v64; // rbx
  KIRQL v65; // di
  __int64 v66; // rdx
  ADDRESS_FAMILY v67; // bx
  __int64 v68; // rcx
  __int64 v69; // r9
  __int64 v70; // r8
  UCHAR v71; // al
  __int64 v72; // r8
  char v73; // [rsp+28h] [rbp-E0h]
  __int16 v74[4]; // [rsp+38h] [rbp-D0h]
  __int64 v75; // [rsp+40h] [rbp-C8h]
  __int64 v76; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v77; // [rsp+70h] [rbp-98h]
  __int64 v78; // [rsp+78h] [rbp-90h] BYREF
  __int64 v79; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v80; // [rsp+88h] [rbp-80h]
  __int64 v81; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v82[3]; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v84[6]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v85[6]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v86[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v87[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v88[2]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v89[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v90[2]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v91[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v92[2]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v93[2]; // [rsp+198h] [rbp+90h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    v80 = a1;
    v3 = *(a1 - 9);
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v77 = a1;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD *)(v2 + 152);
    if ( v5 )
    {
      v17 = *(_QWORD *)(v2 + 40);
      v18 = *(_QWORD *)(v5 + 80);
      *(_QWORD *)(v2 + 88) = v18;
      v82[1] = v18;
      v82[0] = *(_QWORD *)(v17 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v17 + 48) + 224LL))(v82);
      Endpoint = 0;
      v16 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 224LL);
    }
    else
    {
      v6 = *(_QWORD *)(v2 + 168);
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
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v13 = *(_QWORD *)(v2 + 48);
          v14 = ProcessId;
          v86[0] = v2;
          v86[1] = 0LL;
          ProcessStartKey = PsGetProcessStartKey(v13);
          McTemplateK0pqbr1qqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
            (unsigned int)v86,
            v2,
            0,
            0LL,
            4,
            v14,
            v8,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
            ProcessStartKey);
        }
      }
      v4 = v80;
      v16 = 0LL;
    }
    if ( Endpoint >= 0 )
    {
      v19 = *(_QWORD *)(v2 + 152);
      v20 = v2 + 80;
      if ( v19 )
      {
        v25 = *(_QWORD *)(v19 + 72);
        Endpoint = 0;
        *(_QWORD *)v20 = v25;
        *(_QWORD *)(v2 + 304) = *(_QWORD *)(v25 + 608);
        *(_QWORD *)(v25 + 608) = v2 + 256;
        *(_QWORD *)(v25 + 320) = v2;
        *(_QWORD *)(*(_QWORD *)(v2 + 152) + 72LL) = 0LL;
        *(_BYTE *)(v2 + 296) = 1;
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
                     *(_QWORD *)(v2 + 168),
                     v2 + 256,
                     v2,
                     v2 + 80);
        if ( Endpoint >= 0 )
        {
LABEL_22:
          v26 = *(_QWORD *)(v2 + 152);
          if ( v26 && (*(_DWORD *)(v26 + 12) & 1) != 0 )
          {
            *(_WORD *)(v2 + 112) = *(_WORD *)(v26 + 104);
            v27 = *(_QWORD *)(v26 + 96);
            *(_QWORD *)(v2 + 104) = v27;
            if ( v27 != *(_QWORD *)(v2 + 40) )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v27 + 16), 1LL);
              v26 = *(_QWORD *)(v2 + 152);
            }
            v28 = *(_QWORD *)(v26 + 88);
            *(_QWORD *)(v2 + 96) = v28;
            if ( v28 )
            {
              v29 = *(_QWORD *)(v2 + 104);
              v85[3] = v28;
              v85[0] = *(_QWORD *)(v29 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v29 + 48) + 152LL))(v85);
              v26 = v4[3];
            }
            *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v26 + 12) ^ *(_DWORD *)(v2 + 28)) & 8;
            v30 = *(_DWORD *)(v2 + 28);
            *(_WORD *)(v2 + 114) = *(_WORD *)(v26 + 106);
            *(_DWORD *)(v2 + 28) = v30 ^ ((unsigned __int8)v30 ^ (unsigned __int8)(8 * *(_DWORD *)(v26 + 12))) & 0x20;
LABEL_34:
            v37 = *(_QWORD *)(v2 + 152);
            if ( v37 && (*(_DWORD *)(v37 + 12) & 1) != 0 )
            {
              CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              v39 = *(_QWORD *)(v2 + 152) + 112LL;
              v40 = v2 + 120;
              v41 = (unsigned __int16)__ROR2__(*(_WORD *)(v2 + 114), 8);
              v42 = *(_QWORD *)(*CompartmentContext + 8 * (v41 >> 8) + 224);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v42, &LockHandle);
              while ( *(_DWORD *)(v42 + 8) )
                ;
              v43 = *(_QWORD *)(v42 + 24) + 24LL * (unsigned __int8)v41;
              for ( i = (__int64 *)(v43 + 8); ; i = (__int64 *)(v53 & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                v53 = *i;
                if ( (*i & 0xFFFFFFFFFFFFFFFCuLL) == v39 )
                  break;
              }
              if ( (*(_DWORD *)v43 & 8) != 0 )
              {
                v54 = v53 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( *(_BYTE *)((v53 & 0xFFFFFFFFFFFFFFFCuLL) + 36) )
                {
                  *(_BYTE *)(v54 + 36) = 0;
                  RtlRemoveEntryHashTable(
                    *(PRTL_DYNAMIC_HASH_TABLE *)(v43 + 16),
                    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v54 + 8),
                    0LL);
                }
              }
              *(_QWORD *)v40 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
              *i = v40 | 2;
              v55 = *(_QWORD *)v40;
              if ( *(_QWORD *)v40 && (v55 & 3) == 0 )
                *(_QWORD *)((v55 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v40;
              InsertEndpointToPerProcEndpointTable(v43, v2 + 120);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
              {
                v56 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                v89[1] = 0LL;
                *(_QWORD *)v74 = *(_QWORD *)(v2 + 152);
                v89[0] = v2;
                McTemplateK0phqp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_REPLACE_PORT,
                  (unsigned int)v89,
                  v2,
                  v56,
                  0,
                  v74[0]);
              }
              v57 = *(_QWORD *)(v2 + 152);
              Endpoint = 0;
              *(_BYTE *)(v2 + 161) = 1;
              *(_DWORD *)(v57 + 12) &= ~1u;
              *(_DWORD *)(v2 + 28) |= 1u;
            }
            else
            {
              v58 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
              v59 = *(_QWORD *)(v2 + 96);
              if ( v16 )
                v60 = InetAcquirePortFromReservation(
                        v58,
                        *(_QWORD *)(v2 + 168),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        v59,
                        v2 + 120,
                        2);
              else
                v60 = InetAcquirePort(
                        (int)v58,
                        *(_QWORD *)(v2 + 168),
                        v2 + 114,
                        *(_WORD *)(v2 + 112),
                        v59,
                        v2 + 120,
                        2,
                        0);
              Endpoint = v60;
              if ( v60 < 0 )
              {
                InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v60);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
                {
                  v91[0] = v2;
                  v91[1] = 0LL;
                  v61 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
                  McTemplateK0pqbr1qqqqx(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
                    (unsigned int)v91,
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
              else
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
                {
                  v90[1] = 0LL;
                  v73 = __ROR2__(*(_WORD *)(v2 + 114), 8);
                  v90[0] = v2;
                  McTemplateK0phqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_ACQUIRE_PORT,
                    (unsigned int)v90,
                    v2,
                    v73,
                    0,
                    0);
                }
                *(_DWORD *)(v2 + 28) |= 1u;
              }
            }
            goto LABEL_73;
          }
          LOBYTE(v10) = *(_BYTE *)(v2 + 250) & 1;
          Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                       (unsigned int)&TcpInetTransport,
                       *(_QWORD *)(v2 + 40),
                       *(_QWORD *)(v2 + 88),
                       v10,
                       *(_QWORD *)(v2 + 184),
                       (__int64)&v78,
                       (__int64)&v76,
                       (__int64)&v79,
                       (__int64)&v81);
          if ( Endpoint >= 0 )
          {
            v45 = v81;
            if ( v81 && (unsigned int)(*(_DWORD *)(v81 + 24) - 3) <= 1 )
            {
              memset(v84, 0, sizeof(v84));
              v46 = v79;
              v84[3] = v81;
              v84[0] = *(_QWORD *)(v79 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v79 + 48) + 160LL))(v84);
              if ( v46 != *(_QWORD *)(v2 + 40) )
                InetDereferenceAf(v46);
              Endpoint = -1073741305;
              goto LABEL_73;
            }
            v47 = v78;
            v48 = *(_QWORD *)(v2 + 40);
            *(_WORD *)(v2 + 112) = v78;
            if ( v47 != *(_WORD *)(v48 + 24) )
            {
              if ( v47 )
              {
                v49 = *(_QWORD *)v20;
                if ( *(_DWORD *)(*(_QWORD *)v20 + 24LL) == 6 && (*(_DWORD *)(v49 + 32) & 0x10) == 0 )
                  *(_WORD *)(v49 + 40) = v47;
              }
            }
            *(_QWORD *)(v2 + 104) = v79;
            v50 = (*(_DWORD *)(v2 + 28) ^ (8 * (unsigned __int8)v76)) & 8;
            *(_QWORD *)(v2 + 96) = v45;
            *(_DWORD *)(v2 + 28) ^= v50;
            v51 = *(_DWORD *)(v2 + 28);
            v52 = *(_WORD *)(*(_QWORD *)(v2 + 184) + 2LL);
            *(_WORD *)(v2 + 114) = v52;
            *(_DWORD *)(v2 + 28) = v51 & 0xFFFFFFDF | (v52 != 0 ? 0x20 : 0);
            Endpoint = 0;
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
          {
            v31 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
            v32 = *(_QWORD *)(v2 + 40);
            v33 = v31;
            v88[0] = v2;
            v88[1] = 0LL;
            v34 = *(_WORD *)(v32 + 24);
            PsGetProcessStartKey(*(_QWORD *)(v2 + 48));
            v35 = SOCKADDR_SIZE(v34);
            McTemplateK0pqbr1qqqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
              (unsigned int)v88,
              v2,
              v35,
              v2 + 184,
              Endpoint,
              v33,
              0,
              v34,
              v36);
          }
          if ( Endpoint >= 0 )
            goto LABEL_34;
LABEL_73:
          a1 = v77;
          goto LABEL_74;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
        {
          v21 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v22 = *(_QWORD *)(v2 + 48);
          v23 = v21;
          v87[0] = v2;
          v87[1] = 0LL;
          v24 = PsGetProcessStartKey(v22);
          McTemplateK0pqbr1qqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
            (unsigned int)v87,
            v2,
            0,
            0LL,
            Endpoint,
            v23,
            0,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
            v24);
        }
      }
      if ( Endpoint < 0 )
        goto LABEL_73;
      goto LABEL_22;
    }
LABEL_74:
    v63 = *(void **)(v2 + 168);
    if ( v63 )
      ObfDereferenceObject(v63);
    if ( Endpoint >= 0 )
    {
      v64 = *(_QWORD *)(v2 + 80);
      if ( v64 )
      {
        Endpoint = WfpAleAuthorizeListen(*(PKSPIN_LOCK *)(v2 + 80), v2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
        {
          LODWORD(v75) = Endpoint;
          v92[0] = v2;
          v92[1] = 0LL;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v92,
            v2,
            v64,
            10,
            Endpoint >= 0,
            v75);
        }
        if ( Endpoint < 0 && (byte_1C0206F34 & 4) != 0 )
        {
          v65 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
          {
            v66 = *(_DWORD *)(v2 + 28) & 8;
            if ( (*(_DWORD *)(v2 + 28) & 8) != 0 )
            {
              v67 = 23;
              v68 = *(v80 - 11);
            }
            else
            {
              v68 = *(_QWORD *)(v2 + 40);
              v67 = *(_WORD *)(v68 + 24);
            }
            v69 = *(unsigned __int16 *)(v2 + 114);
            v70 = *(_QWORD *)(v2 + 96);
            v93[1] = 0LL;
            LOBYTE(v66) = (_DWORD)v66 != 0;
            v93[0] = v2;
            InetFormatLocalSockAddrAtDispatchLevel(v68, v66, v70, v69);
            v71 = SOCKADDR_SIZE(v67);
            McTemplateK0pqbr1qqqqx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
              (unsigned int)v93,
              v2,
              v71,
              v72,
              Endpoint,
              0,
              0,
              0,
              0);
          }
          KeLowerIrql(v65);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
