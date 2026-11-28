/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C000E88C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000E700 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     TcpTcbInheritPortFromEndpoint @ 0x1C000E960 (TcpTcbInheritPortFromEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C002F908 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePort @ 0x1C00514E8 (InetAcquirePort.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     InetAcquirePortFromReservation @ 0x1C00F18A0 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3520 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C01004A0 (InetTraceFailData.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0101B8C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0103098 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // edx
  unsigned int v6; // r14d
  __int16 v8; // r9
  unsigned __int16 *v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  int v13; // eax
  unsigned __int16 v14; // cx
  ADDRESS_FAMILY v15; // r12
  __int64 v16; // rcx
  ADDRESS_FAMILY v17; // r13
  int v18; // r8d
  __int64 v19; // rdx
  bool v20; // bl
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rsi
  UCHAR v25; // al
  __int64 v26; // rdx
  int v27; // edi
  UCHAR v28; // al
  __int64 v29; // rdx
  __int64 v30; // rdx
  PERESOURCE *v31; // rax
  int v32; // eax
  PERESOURCE *v33; // rax
  _QWORD *CompartmentContext; // rax
  int v35; // r8d
  __int64 v36; // rax
  char v37; // cl
  char v38; // [rsp+20h] [rbp-88h]
  KIRQL NewIrql; // [rsp+60h] [rbp-48h]
  __int64 v40; // [rsp+68h] [rbp-40h] BYREF
  __int64 v41; // [rsp+70h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 568);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 984));
    v35 = *(_DWORD *)(a1 + 116) & 0x7FFFFFFF | ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                   *CompartmentContext,
                                                                   *(unsigned __int16 *)(a1 + 112)) << 31);
    *(_DWORD *)(a1 + 116) = v35;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0206D45 < 0 )
    {
      v36 = *(_QWORD *)(a1 + 568);
      v37 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      v41 = 0LL;
      v40 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v40,
        a1,
        v37,
        v35 < 0,
        *(_QWORD *)(v36 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 12);
      if ( (v5 & 1) != 0 )
      {
        if ( (v5 & 2) != 0 )
          v6 = TcpAcquireAndInspectWildcardPort(a1);
        else
          v6 = 0;
        if ( v6 != 259 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 12LL) & 2) != 0 )
            TcpFinishDeferredPortSelection(v6);
          else
            TcpTcbInheritPortFromEndpoint(a1);
        }
        return v6;
      }
    }
    v8 = *(_WORD *)(v2 + 130);
    v9 = (unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v8;
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v10 = 0LL;
    else
      v10 = **(_QWORD **)(a1 + 24);
    if ( v8 )
    {
      v11 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 984));
      v12 = __ROR2__(*v9, 8);
      v13 = *(_DWORD *)(*(_QWORD *)v11 + 148LL);
      v14 = __ROR2__(v13, 8);
      if ( v14 )
      {
        if ( v12 >= v14 && v12 <= (unsigned __int16)(v14 + HIWORD(v13) - 1) )
        {
          v6 = -1073741790;
          goto LABEL_20;
        }
      }
    }
    v30 = **(unsigned int **)(a1 + 984);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 208LL) )
    {
      v33 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v30);
      v32 = InetAcquirePortFromReservation(
              *v33,
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              a1 + 112,
              *(_WORD *)(a1 + 698),
              v10,
              a1 + 704,
              3);
    }
    else
    {
      v31 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v30);
      v32 = InetAcquirePort(
              *v31,
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              a1 + 112,
              *(_WORD *)(a1 + 698),
              v10,
              a1 + 704,
              3,
              0);
    }
    v6 = v32;
    if ( v32 < 0 )
    {
LABEL_20:
      InetTraceFailData(&TcpInetTransport, 1553LL, v6);
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        NewIrql = KfRaiseIrql(2u);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v41 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v15 = 23;
            v16 = *(_QWORD *)(a1 + 16);
            v17 = 23;
            v18 = *(_DWORD *)(a1 + 116) & 0x10;
            if ( !v18 )
            {
              v17 = *(_WORD *)(v16 + 24);
              v16 = *(_QWORD *)(a1 + 16);
              v15 = *(_WORD *)(v16 + 24);
            }
            v19 = *(_QWORD *)(a1 + 24);
            v20 = v18 != 0;
            v21 = *(_DWORD *)(v19 + 8);
            v22 = *(_QWORD *)(v19 + 16);
            LOBYTE(v19) = v18 != 0;
            v23 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v16 + 24),
                    v19,
                    1,
                    v22,
                    v21,
                    *(_WORD *)(a1 + 114));
            v41 = 0LL;
            v24 = v23;
            v40 = a1;
            v25 = SOCKADDR_SIZE(v17);
            LOBYTE(v26) = v20;
            v27 = v25;
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v26, **(_QWORD **)(a1 + 24), *v9);
            v28 = SOCKADDR_SIZE(v15);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
              (unsigned int)&v40,
              v28,
              v29,
              v27,
              v24,
              v6,
              0,
              0,
              a1,
              0);
          }
        }
        KeLowerIrql(NewIrql);
      }
      return v6;
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0206D45 < 0 )
    {
      v38 = __ROR2__(*v9, 8);
      v41 = 0LL;
      v40 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)&v40,
        a1,
        v38,
        0,
        0);
    }
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v6;
}
