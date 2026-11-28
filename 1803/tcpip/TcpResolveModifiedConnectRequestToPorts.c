/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C00F10F8 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C00F2678 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C00F4870 (TcpFinishDeferredPortSelection.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C00F8870 (TcpTcbInheritPortFromEndpoint.c)
 *     InetAcquirePortFromReservation @ 0x1C01A50B4 (InetAcquirePortFromReservation.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C01A6704 (InetTryToAcquireWeakReferencePort.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int16 v4; // r8
  __int16 v5; // dx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdx
  int v10; // eax
  __int16 *v11; // r12
  __int64 v12; // r15
  char v13; // dl
  int v14; // ecx
  int v15; // r14d
  __int64 v16; // rax
  unsigned __int16 v17; // dx
  int v18; // eax
  unsigned __int16 v19; // cx
  KIRQL v20; // al
  __int64 v21; // rax
  ADDRESS_FAMILY v22; // r13
  __int64 v23; // rcx
  int v24; // r15d
  struct _ERESOURCE *v25; // rcx
  __int16 v26; // ax
  int v27; // eax
  char *v28; // rdi
  UCHAR v29; // al
  int v30; // edx
  int v31; // ebx
  UCHAR v32; // al
  __int64 v33; // rdx
  unsigned int *v34; // rax
  _QWORD *CompartmentContext; // rax
  unsigned __int8 v36; // al
  __int16 v37; // dx
  int v38; // ecx
  __int64 v39; // rax
  __int64 v41; // [rsp+20h] [rbp-60h]
  __int64 v42; // [rsp+28h] [rbp-58h]
  KIRQL v43; // [rsp+60h] [rbp-20h]
  ADDRESS_FAMILY v44; // [rsp+62h] [rbp-1Eh]
  GUID v45; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 504);
  v3 = *(_QWORD *)(v1 + 184);
  v4 = *(_WORD *)(v1 + 130);
  v5 = *(_WORD *)(v1 + 158);
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 208);
  if ( *(_QWORD *)(v1 + 72) )
  {
    v34 = *(unsigned int **)(a1 + 752);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *v34);
    v36 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x8000) != 0 )
    {
      v37 = *(_WORD *)(a1 + 112);
      v38 = v36;
      *(_QWORD *)v45.Data4 = 0LL;
      v39 = *(_QWORD *)(a1 + 504);
      *(_QWORD *)&v45.Data1 = a1;
      McTemplateK0phqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v45,
        a1,
        __ROR2__(v37, 8),
        v38,
        *(_QWORD *)(v39 + 72));
    }
    return 0;
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 64);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 12);
      if ( (v7 & 1) != 0 )
      {
        if ( (v7 & 2) != 0 )
          v8 = TcpAcquireAndInspectWildcardPort(a1);
        else
          v8 = 0;
        if ( v8 != 259 )
        {
          v9 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
          if ( (*(_DWORD *)(v9 + 12) & 2) != 0 )
            TcpFinishDeferredPortSelection(v8, v9);
          else
            TcpTcbInheritPortFromEndpoint(a1);
        }
        return v8;
      }
    }
    v10 = *(_DWORD *)(a1 + 116);
    v11 = (__int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    if ( (v10 & 0x20) != 0 )
      v12 = 0LL;
    else
      v12 = **(_QWORD **)(a1 + 24);
    v13 = *(_BYTE *)(a1 + 611);
    v14 = (*(char *)(a1 + 610) >> 31) & 2 | 4;
    if ( v13 >= 0 )
      v14 = (*(char *)(a1 + 610) >> 31) & 2;
    v15 = v14 | 0x20;
    if ( (v13 & 1) == 0 )
      v15 = v14;
    if ( v4 )
    {
      v16 = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 752));
      v17 = __ROR2__(*v11, 8);
      v18 = *(_DWORD *)(*(_QWORD *)v16 + 156LL);
      v19 = __ROR2__(v18, 8);
      if ( v19 )
      {
        if ( v17 >= v19 && v17 <= (unsigned __int16)(v19 + HIWORD(v18) - 1) )
        {
          v8 = -1073741790;
          goto LABEL_25;
        }
      }
    }
    v25 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 752));
    v26 = *(_WORD *)(a1 + 626);
    if ( v3 )
      v27 = InetAcquirePortFromReservation(
              v25,
              *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
              a1 + 112,
              v26,
              v12,
              a1 + 632,
              3);
    else
      v27 = InetAcquirePort(
              v25,
              v15,
              *(_QWORD *)(a1 + 672),
              *(_QWORD *)(a1 + 640),
              *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
              (_WORD *)(a1 + 112),
              v26,
              v12,
              (_QWORD *)(a1 + 632),
              3u,
              0);
    v8 = v27;
    if ( v27 < 0 )
    {
LABEL_25:
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v8);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v20 = KfRaiseIrql(2u);
        v43 = v20;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v21 = *(_QWORD *)(a1 + 16);
          v22 = 23;
          v23 = v21;
          v24 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          if ( v24 )
            v44 = 23;
          else
            v44 = *(_WORD *)(v21 + 24);
          if ( !v24 )
          {
            v22 = *(_WORD *)(v21 + 24);
            v23 = *(_QWORD *)(a1 + 16);
          }
          v28 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v23 + 24),
                  ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)&v45.Data1 = a1;
          *(_QWORD *)v45.Data4 = 0LL;
          v29 = SOCKADDR_SIZE(v44);
          LOBYTE(v30) = v24;
          v31 = v29;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v30, **(_QWORD **)(a1 + 24), *v11);
          v32 = SOCKADDR_SIZE(v22);
          McTemplateK0qbqbqqqp(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE,
            &v45,
            v32,
            v33,
            v31,
            (__int64)v28,
            v8,
            0,
            0,
            a1);
          v20 = v43;
        }
        KeLowerIrql(v20);
      }
      return v8;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x8000) != 0 )
    {
      *(_QWORD *)v45.Data4 = 0LL;
      LODWORD(v42) = 0;
      LOWORD(v41) = __ROR2__(*v11, 8);
      *(_QWORD *)&v45.Data1 = a1;
      McTemplateK0phqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ACQUIRE_PORT, &v45, a1, v41, v42, 0LL);
    }
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v8;
}
