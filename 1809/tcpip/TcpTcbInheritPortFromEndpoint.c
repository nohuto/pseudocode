/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C013C580
 * Callers:
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetTryToAcquireWeakReferencePort @ 0x1C0033434 (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     InetReplacePortEndpoint @ 0x1C01BC1EC (InetReplacePortEndpoint.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v3; // edx
  __int64 *CompartmentContext; // rax
  __int64 v5; // rax
  unsigned __int8 v6; // r8
  __int16 v7; // dx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int16 v10; // cx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-48h]
  GUID v14; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 568);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 158);
  v3 = **(_DWORD **)(a1 + 960);
  if ( *(_BYTE *)(v1 + 80) == 1 )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v3);
    LOBYTE(v5) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    v6 = v5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      LOBYTE(v5) = byte_1C0206F35;
      if ( byte_1C0206F35 < 0 )
      {
        v7 = *(_WORD *)(a1 + 112);
        *(_QWORD *)v14.Data4 = 0LL;
        v8 = *(_QWORD *)(a1 + 568);
        *(_QWORD *)&v14.Data1 = a1;
        LOBYTE(v5) = McTemplateK0phqp(
                       (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_ACQUIRE_WEAKREF_PORT,
                       &v14,
                       a1,
                       __ROR2__(v7, 8),
                       v6,
                       *(_QWORD *)(v8 + 64));
      }
    }
  }
  else
  {
    v9 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v3);
    InetReplacePortEndpoint(
      *v9,
      *(unsigned __int16 *)(a1 + 112),
      *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 112,
      a1 + 704,
      3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && byte_1C0206F35 < 0 )
    {
      v10 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v14.Data4 = 0LL;
      v11 = *(_QWORD *)(a1 + 568);
      *(_QWORD *)&v14.Data1 = a1;
      LOWORD(v13) = v10;
      McTemplateK0phqp(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPLACE_PORT,
        &v14,
        a1,
        v13,
        0,
        *(_QWORD *)(v11 + 64));
    }
    v5 = *(_QWORD *)(a1 + 568);
    *(_DWORD *)(*(_QWORD *)(v5 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v5;
}
