/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetTryToAcquireWeakReferencePort @ 0x1C0033434 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     InetAcquirePortFromReservation @ 0x1C00D53B4 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C013624C (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013789C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0138F38 (TcpFinishDeferredPortSelection.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C013C580 (TcpTcbInheritPortFromEndpoint.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int16 v4; // r9
  __int16 v5; // dx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r15d
  __int64 v9; // rdx
  int v10; // eax
  __int16 *v11; // r12
  __int64 v12; // r15
  int v13; // edx
  int v14; // esi
  __int64 v15; // rax
  unsigned __int16 v16; // dx
  int v17; // eax
  unsigned __int16 v18; // cx
  KIRQL v19; // al
  ADDRESS_FAMILY v20; // r13
  __int64 v21; // rcx
  int v22; // r8d
  struct _ERESOURCE **v23; // rax
  __int64 v24; // r9
  struct _ERESOURCE *v25; // rcx
  __int16 v26; // ax
  int v27; // eax
  bool v28; // di
  char *v29; // rsi
  UCHAR v30; // al
  int v31; // edx
  int v32; // ebx
  UCHAR v33; // al
  __int64 v34; // rdx
  unsigned int *v35; // rax
  __int64 *CompartmentContext; // rax
  unsigned __int8 v37; // r8
  __int16 v38; // dx
  __int64 v39; // rax
  __int64 v41; // [rsp+20h] [rbp-60h]
  __int64 v42; // [rsp+28h] [rbp-58h]
  KIRQL v43; // [rsp+60h] [rbp-20h]
  ADDRESS_FAMILY v44; // [rsp+62h] [rbp-1Eh]
  GUID v45; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 568);
  v3 = *(_QWORD *)(v1 + 184);
  v4 = *(_WORD *)(v1 + 130);
  v5 = *(_WORD *)(v1 + 158);
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 208);
  if ( *(_QWORD *)(v1 + 72) )
  {
    v35 = *(unsigned int **)(a1 + 960);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, *v35);
    v37 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && byte_1C0206F35 < 0 )
    {
      v38 = *(_WORD *)(a1 + 112);
      *(_QWORD *)v45.Data4 = 0LL;
      v39 = *(_QWORD *)(a1 + 568);
      *(_QWORD *)&v45.Data1 = a1;
      McTemplateK0phqp(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v45,
        a1,
        __ROR2__(v38, 8),
        v37,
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
          v9 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL);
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
    v13 = (*(unsigned __int8 *)(a1 + 682) >> 4) & 2 | 4;
    if ( (*(_BYTE *)(a1 + 683) & 0x20) == 0 )
      v13 = (*(unsigned __int8 *)(a1 + 682) >> 4) & 2;
    v14 = v13 | 0x20;
    if ( (*(_BYTE *)(a1 + 682) & 0x40) == 0 )
      v14 = v13;
    if ( v4 )
    {
      v15 = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 960));
      v16 = __ROR2__(*v11, 8);
      v17 = *(_DWORD *)(*(_QWORD *)v15 + 148LL);
      v18 = __ROR2__(v17, 8);
      if ( v18 )
      {
        if ( v16 >= v18 && v16 <= (unsigned __int16)(v18 + HIWORD(v17) - 1) )
        {
          v8 = -1073741790;
          goto LABEL_25;
        }
      }
    }
    v23 = (struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 960));
    v24 = *(_QWORD *)(a1 + 712);
    v25 = *v23;
    v26 = *(_WORD *)(a1 + 698);
    if ( v3 )
      v27 = InetAcquirePortFromReservation(
              v25,
              v3,
              v14,
              v24,
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              a1 + 112,
              v26,
              v12,
              a1 + 704,
              3);
    else
      v27 = InetAcquirePort(
              (__int64)v25,
              v14,
              *(_QWORD *)(a1 + 744),
              v24,
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              (_WORD *)(a1 + 112),
              v26,
              v12,
              a1 + 704,
              3u,
              0);
    v8 = v27;
    if ( v27 < 0 )
    {
LABEL_25:
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v8);
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v19 = KfRaiseIrql(2u);
        v43 = v19;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v20 = 23;
          v21 = *(_QWORD *)(a1 + 16);
          v22 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( v22 )
            v44 = 23;
          else
            v44 = *(_WORD *)(v21 + 24);
          if ( !v22 )
          {
            v21 = *(_QWORD *)(a1 + 16);
            v20 = *(_WORD *)(v21 + 24);
          }
          v28 = v22 != 0;
          v29 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v21 + 24),
                  v22 != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)&v45.Data1 = a1;
          *(_QWORD *)v45.Data4 = 0LL;
          v30 = SOCKADDR_SIZE(v44);
          LOBYTE(v31) = v28;
          v32 = v30;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v31, **(_QWORD **)(a1 + 24), *v11);
          v33 = SOCKADDR_SIZE(v20);
          McTemplateK0qbr0qbr2qqqpx(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE,
            &v45,
            v33,
            v34,
            v32,
            (__int64)v29,
            v8,
            0,
            0,
            a1,
            0);
          v19 = v43;
        }
        KeLowerIrql(v19);
      }
      return v8;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && byte_1C0206F35 < 0 )
    {
      *(_QWORD *)v45.Data4 = 0LL;
      LODWORD(v42) = 0;
      LOWORD(v41) = __ROR2__(*v11, 8);
      *(_QWORD *)&v45.Data1 = a1;
      McTemplateK0phqp(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_PORT,
        &v45,
        a1,
        v41,
        v42,
        0LL);
    }
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v8;
}
