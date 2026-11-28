/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0
 * Callers:
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C000501C (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C000505C (RemoveEndpointFromPerProcEndpointTable.c)
 *     WfpAleAuthorizeListen @ 0x1C0005094 (WfpAleAuthorizeListen.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C006C338 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C006C5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetInspectCreateEndpoint @ 0x1C0086970 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C00F10F8 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0pqbqqqq @ 0x1C00FC32C (McTemplateK0pqbqqqq.c)
 *     InetAcquirePortFromReservation @ 0x1C01A50B4 (InetAcquirePortFromReservation.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // r9d
  int Endpoint; // edi
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ecx
  __int64 v17; // rcx
  _QWORD *CompartmentContext; // rax
  unsigned __int64 v19; // rsi
  unsigned __int16 v20; // cx
  __int64 v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdi
  __int64 v24; // r14
  _QWORD *i; // rdi
  __int64 v26; // rax
  __int64 v27; // rax
  void *v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v32; // si
  __int64 v33; // rax
  char ProcessId; // al
  char v35; // al
  __int64 v36; // rcx
  UCHAR v37; // al
  char v38; // dl
  char v39; // r9
  __int64 v40; // rsi
  __int64 v41; // rdi
  __int16 v42; // cx
  __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  int v46; // edx
  __int16 v47; // cx
  char v48; // cl
  struct _ERESOURCE *v49; // rcx
  int v50; // eax
  __int16 v51; // ax
  UCHAR v52; // al
  __int64 v53; // r8
  KIRQL v54; // r14
  __int64 v55; // rax
  int v56; // ecx
  ADDRESS_FAMILY v57; // si
  __int64 v58; // r9
  __int64 v59; // r8
  UCHAR v60; // al
  __int64 v61; // r8
  __int16 v62[4]; // [rsp+38h] [rbp-D0h]
  __int64 v63; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v64; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v65; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v66; // [rsp+70h] [rbp-98h] BYREF
  __int64 v67; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v68[3]; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v70[6]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v71[6]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v72[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v73[2]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v74[2]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v75[2]; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v76[2]; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v77[2]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v78[2]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v79[2]; // [rsp+180h] [rbp+78h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD *)(v2 + 152);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v2 + 40);
      v6 = *(_QWORD *)(v4 + 80);
      *(_QWORD *)(v2 + 88) = v6;
      v68[1] = v6;
      v68[0] = *(_QWORD *)(v5 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 248LL))(v68);
      Endpoint = 0;
      v9 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 224LL);
    }
    else
    {
      if ( *(_QWORD *)(v2 + 168) )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId();
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v32 = ThreadObjectCompartmentId;
      v33 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v33;
      if ( v33 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v72[0] = v2;
          v72[1] = 0LL;
          McTemplateK0pqbqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
            (unsigned int)v72,
            v2,
            0,
            0LL,
            4,
            ProcessId,
            v32,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
        }
      }
      v9 = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_27;
    v10 = *(_QWORD *)(v2 + 152);
    v11 = v2 + 80;
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 72);
      Endpoint = 0;
      *(_QWORD *)v11 = v12;
      *(_QWORD *)(v2 + 304) = *(_QWORD *)(v12 + 608);
      *(_QWORD *)(v12 + 608) = v2 + 256;
      *(_QWORD *)(v12 + 320) = v2;
      *(_QWORD *)(*(_QWORD *)(v2 + 152) + 72LL) = 0LL;
      *(_BYTE *)(v2 + 296) = 1;
      goto LABEL_8;
    }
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
    if ( Endpoint < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
      {
        v35 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v73[0] = v2;
        v73[1] = 0LL;
        McTemplateK0pqbqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
          (unsigned int)v73,
          v2,
          0,
          0LL,
          Endpoint,
          v35,
          0,
          *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
      }
LABEL_8:
      if ( Endpoint < 0 )
        goto LABEL_27;
    }
    v13 = *(_QWORD *)(v2 + 152);
    if ( v13 && (*(_DWORD *)(v13 + 12) & 1) != 0 )
    {
      *(_WORD *)(v2 + 112) = *(_WORD *)(v13 + 104);
      v14 = *(_QWORD *)(v13 + 96);
      *(_QWORD *)(v2 + 104) = v14;
      if ( v14 != *(_QWORD *)(v2 + 40) )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 16), 1LL);
        v13 = *(_QWORD *)(v2 + 152);
      }
      v15 = *(_QWORD *)(v13 + 88);
      *(_QWORD *)(v2 + 96) = v15;
      if ( v15 )
      {
        v30 = *(_QWORD *)(v2 + 104);
        v71[3] = v15;
        v71[0] = *(_QWORD *)(v30 + 40);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v30 + 48) + 176LL))(v71);
        v13 = *(_QWORD *)(v2 + 152);
      }
      *(_DWORD *)(v2 + 28) ^= (*(_DWORD *)(v2 + 28) ^ *(_DWORD *)(v13 + 12)) & 8;
      v16 = *(_DWORD *)(v2 + 28);
      *(_WORD *)(v2 + 114) = *(_WORD *)(v13 + 106);
      *(_DWORD *)(v2 + 28) = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(8 * *(_DWORD *)(v13 + 12))) & 0x20;
LABEL_16:
      v17 = *(_QWORD *)(v2 + 152);
      if ( v17 && (*(_DWORD *)(v17 + 12) & 1) != 0 )
      {
        *(_DWORD *)(v2 + 312) = *(_DWORD *)(v17 + 264);
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
        v19 = v2 + 120;
        v20 = __ROR2__(*(_WORD *)(v2 + 114), 8);
        v21 = *(_QWORD *)(v2 + 152) + 112LL;
        v22 = (unsigned __int8)v20;
        v23 = *(_QWORD *)(*CompartmentContext + 8 * ((unsigned __int64)v20 >> 8) + 232);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
        while ( *(_DWORD *)(v23 + 8) )
          ;
        v24 = *(_QWORD *)(v23 + 24) + 24 * v22;
        for ( i = (_QWORD *)(v24 + 8); (*i & 0xFFFFFFFFFFFFFFFCuLL) != v21; i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
          ;
        RemoveEndpointFromPerProcEndpointTable(v24);
        *(_QWORD *)v19 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
        *i = v19 | 2;
        v26 = *(_QWORD *)v19;
        if ( *(_QWORD *)v19 && (v26 & 3) == 0 )
          *(_QWORD *)((v26 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v19;
        InsertEndpointToPerProcEndpointTable(v24, v2 + 120);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
        {
          v48 = __ROR2__(*(_WORD *)(v2 + 114), 8);
          v75[1] = 0LL;
          *(_QWORD *)v62 = *(_QWORD *)(v2 + 152);
          v75[0] = v2;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)v75,
            v2,
            v48,
            0,
            v62[0]);
        }
        v27 = *(_QWORD *)(v2 + 152);
        Endpoint = 0;
        *(_BYTE *)(v2 + 161) = 1;
        *(_DWORD *)(v27 + 12) &= ~1u;
        *(_DWORD *)(v2 + 28) |= 1u;
      }
      else
      {
        v49 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 88));
        if ( v9 )
          v50 = InetAcquirePortFromReservation(
                  v49,
                  *(_QWORD *)(v2 + 168),
                  v2 + 114,
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2);
        else
          v50 = InetAcquirePort(
                  v49,
                  *(_QWORD *)(v2 + 168),
                  v2 + 114,
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2,
                  0);
        Endpoint = v50;
        if ( v50 < 0 )
        {
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v50);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
          {
            v77[0] = v2;
            v77[1] = 0LL;
            v52 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
            McTemplateK0pqbqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
              (unsigned int)v77,
              v2,
              v52,
              v53,
              Endpoint,
              0,
              0,
              0);
          }
        }
        else
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
          {
            v76[1] = 0LL;
            v51 = *(_WORD *)(v2 + 114);
            v76[0] = v2;
            McTemplateK0phqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_PORT,
              (unsigned int)v76,
              v2,
              __ROR2__(v51, 8),
              0,
              0);
          }
          *(_DWORD *)(v2 + 28) |= 1u;
        }
      }
      goto LABEL_27;
    }
    LOBYTE(v7) = (*(_BYTE *)(v2 + 250) & 4) != 0;
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (unsigned int)&TcpInetTransport,
                 *(_QWORD *)(v2 + 40),
                 *(_QWORD *)(v2 + 88),
                 v7,
                 *(_QWORD *)(v2 + 184),
                 (__int64)&v65,
                 (__int64)&v64,
                 (__int64)&v66,
                 (__int64)&v67);
    if ( Endpoint < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v36 = *(_QWORD *)(v2 + 40);
        v74[0] = v2;
        v74[1] = 0LL;
        v37 = SOCKADDR_SIZE(*(_WORD *)(v36 + 24));
        McTemplateK0pqbqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
          (unsigned int)v74,
          v2,
          v37,
          v2 + 184,
          Endpoint,
          v39,
          0,
          v38);
      }
      goto LABEL_69;
    }
    v40 = v67;
    if ( !v67 || (unsigned int)(*(_DWORD *)(v67 + 24) - 3) > 1 )
    {
      v42 = v65;
      v43 = *(_QWORD *)(v2 + 40);
      *(_WORD *)(v2 + 112) = v65;
      if ( v42 != *(_WORD *)(v43 + 24) )
      {
        if ( v42 )
        {
          v44 = *(_QWORD *)v11;
          if ( *(_DWORD *)(*(_QWORD *)v11 + 24LL) == 6 && (*(_DWORD *)(v44 + 32) & 0x10) == 0 )
            *(_WORD *)(v44 + 40) = v42;
        }
      }
      *(_QWORD *)(v2 + 104) = v66;
      v45 = (*(_DWORD *)(v2 + 28) ^ (8 * v64)) & 8;
      *(_QWORD *)(v2 + 96) = v40;
      *(_DWORD *)(v2 + 28) ^= v45;
      v46 = *(_DWORD *)(v2 + 28);
      v47 = *(_WORD *)(*(_QWORD *)(v2 + 184) + 2LL);
      *(_WORD *)(v2 + 114) = v47;
      *(_DWORD *)(v2 + 28) = v46 & 0xFFFFFFDF | (v47 != 0 ? 0x20 : 0);
      Endpoint = 0;
LABEL_69:
      if ( Endpoint < 0 )
        goto LABEL_27;
      goto LABEL_16;
    }
    memset(v70, 0, sizeof(v70));
    v41 = v66;
    v70[3] = v67;
    v70[0] = *(_QWORD *)(v66 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v66 + 48) + 184LL))(v70);
    if ( v41 != *(_QWORD *)(v2 + 40) )
      InetDereferenceAf(v41);
    Endpoint = -1073741305;
LABEL_27:
    v28 = *(void **)(v2 + 168);
    if ( v28 )
      ObfDereferenceObject(v28);
    if ( Endpoint >= 0 )
    {
      v29 = *(_QWORD *)(v2 + 80);
      if ( v29 )
      {
        Endpoint = WfpAleAuthorizeListen(*(_QWORD *)(v2 + 80), *(_QWORD *)(v2 + 96), v2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
        {
          LODWORD(v63) = Endpoint;
          v78[0] = v2;
          v78[1] = 0LL;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v78,
            v2,
            v29,
            10,
            Endpoint >= 0,
            v63);
        }
        if ( Endpoint < 0 && (dword_1C01E9F14 & 4) != 0 )
        {
          v54 = KfRaiseIrql(2u);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
          {
            v55 = *(_QWORD *)(v2 + 40);
            v56 = (*(_DWORD *)(v2 + 28) >> 3) & 1;
            if ( v56 )
              v57 = 23;
            else
              v57 = *(_WORD *)(v55 + 24);
            v58 = *(unsigned __int16 *)(v2 + 114);
            v59 = *(_QWORD *)(v2 + 96);
            v79[1] = 0LL;
            v79[0] = v2;
            InetFormatLocalSockAddrAtDispatchLevel(v55, (unsigned __int8)v56, v59, v58);
            v60 = SOCKADDR_SIZE(v57);
            McTemplateK0pqbqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
              (unsigned int)v79,
              v2,
              v60,
              v61,
              Endpoint,
              0,
              0,
              0);
          }
          KeLowerIrql(v54);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, (unsigned int)Endpoint);
  }
  while ( a1 );
}
