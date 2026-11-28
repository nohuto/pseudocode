/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C0105308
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

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int16 v4; // r9
  __int16 v5; // dx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdx
  int v10; // eax
  __int16 *v11; // r15
  __int64 v12; // r14
  int v13; // edx
  int v14; // esi
  __int64 v15; // rax
  unsigned __int16 v16; // dx
  int v17; // eax
  unsigned __int16 v18; // cx
  ADDRESS_FAMILY v19; // r12
  __int64 v20; // rcx
  ADDRESS_FAMILY v21; // r13
  int v22; // r8d
  bool v23; // bl
  char *v24; // rax
  __int64 v25; // rsi
  UCHAR v26; // al
  int v27; // edx
  int v28; // edi
  UCHAR v29; // al
  __int64 v30; // rdx
  struct _ERESOURCE **v31; // rax
  __int64 v32; // r9
  struct _ERESOURCE *v33; // rcx
  __int16 v34; // ax
  int v35; // eax
  unsigned int *v36; // rax
  __int64 *CompartmentContext; // rax
  unsigned int v38; // edx
  __int64 v39; // rax
  __int16 v40; // cx
  __int64 v42; // [rsp+20h] [rbp-88h]
  __int64 v43; // [rsp+28h] [rbp-80h]
  KIRQL NewIrql; // [rsp+60h] [rbp-48h]
  GUID v45; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 568);
  v3 = *(_QWORD *)(v1 + 184);
  v4 = *(_WORD *)(v1 + 130);
  v5 = *(_WORD *)(v1 + 158);
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 208);
  if ( *(_QWORD *)(v1 + 72) )
  {
    v36 = *(unsigned int **)(a1 + 984);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v36);
    v38 = *(_DWORD *)(a1 + 116) & 0x7FFFFFFF | ((unsigned __int8)InetTryToAcquireWeakReferencePort(
                                                                   *CompartmentContext,
                                                                   *(_WORD *)(a1 + 112)) << 31);
    *(_DWORD *)(a1 + 116) = v38;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0206D45 < 0 )
    {
      v39 = *(_QWORD *)(a1 + 568);
      v40 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v45.Data4 = 0LL;
      *(_QWORD *)&v45.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v45,
        a1,
        v40,
        v38 >> 31,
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
      v15 = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 984));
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
    v31 = (struct _ERESOURCE **)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 984));
    v32 = *(_QWORD *)(a1 + 728);
    v33 = *v31;
    v34 = *(_WORD *)(a1 + 698);
    if ( v3 )
      v35 = InetAcquirePortFromReservation(
              v33,
              v3,
              v14,
              v32,
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              (_WORD *)(a1 + 112),
              v34,
              v12,
              a1 + 704,
              3);
    else
      v35 = InetAcquirePort(
              v33,
              v14,
              *(_QWORD *)(a1 + 760),
              v32,
              *(_QWORD *)(*(_QWORD *)(a1 + 568) + 88LL),
              (_WORD *)(a1 + 112),
              v34,
              v12,
              a1 + 704,
              3u,
              0);
    v8 = v35;
    if ( v35 < 0 )
    {
LABEL_25:
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v8);
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        NewIrql = KfRaiseIrql(2u);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          *(_QWORD *)v45.Data4 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v19 = 23;
            v20 = *(_QWORD *)(a1 + 16);
            v21 = 23;
            v22 = *(_DWORD *)(a1 + 116) & 0x10;
            if ( !v22 )
            {
              v21 = *(_WORD *)(v20 + 24);
              v20 = *(_QWORD *)(a1 + 16);
              v19 = *(_WORD *)(v20 + 24);
            }
            v23 = v22 != 0;
            v24 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(v20 + 24),
                    v22 != 0,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            *(_QWORD *)v45.Data4 = 0LL;
            v25 = (__int64)v24;
            *(_QWORD *)&v45.Data1 = a1;
            v26 = SOCKADDR_SIZE(v21);
            LOBYTE(v27) = v23;
            v28 = v26;
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v27, **(_QWORD **)(a1 + 24), *v11);
            v29 = SOCKADDR_SIZE(v19);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECT_FAILED_PORT_ACQUIRE,
              &v45,
              v29,
              v30,
              v28,
              v25,
              v8,
              0,
              0,
              a1,
              0);
          }
        }
        KeLowerIrql(NewIrql);
      }
      return v8;
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0206D45 < 0 )
    {
      LODWORD(v43) = 0;
      LOWORD(v42) = __ROR2__(*v11, 8);
      *(_QWORD *)v45.Data4 = 0LL;
      *(_QWORD *)&v45.Data1 = a1;
      McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ACQUIRE_PORT, &v45, a1, v42, v43, 0LL);
    }
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v8;
}
