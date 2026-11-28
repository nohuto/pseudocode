/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C013F160
 * Callers:
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetTryToAcquireWeakReferencePort @ 0x1C002B9EC (InetTryToAcquireWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     InetReplacePortEndpoint @ 0x1C0080168 (InetReplacePortEndpoint.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v3; // edx
  __int64 *CompartmentContext; // rax
  __int64 v5; // rax
  unsigned __int8 v6; // r9
  __int64 v7; // rax
  __int16 v8; // dx
  __int64 *v9; // rax
  __int16 v10; // cx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-48h]
  GUID v14; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 520);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 158);
  v3 = **(_DWORD **)(a1 + 920);
  if ( *(_BYTE *)(v1 + 80) == 1 )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v3);
    LOBYTE(v5) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    v6 = v5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      LOBYTE(v5) = byte_1C020AC95;
      if ( byte_1C020AC95 < 0 )
      {
        v7 = *(_QWORD *)(a1 + 520);
        *(_QWORD *)v14.Data4 = 0LL;
        v8 = __ROR2__(*(_WORD *)(a1 + 112), 8);
        *(_QWORD *)&v14.Data1 = a1;
        LOBYTE(v5) = McTemplateK0phqp(
                       (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_ACQUIRE_WEAKREF_PORT,
                       &v14,
                       a1,
                       v8,
                       v6,
                       *(_QWORD *)(v7 + 64));
      }
    }
  }
  else
  {
    v9 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v3);
    InetReplacePortEndpoint(*v9, *(_WORD *)(a1 + 112), *(_QWORD *)(*(_QWORD *)(a1 + 520) + 64LL) + 112LL, a1 + 656, 3u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && byte_1C020AC95 < 0 )
    {
      v10 = *(_WORD *)(a1 + 112);
      v11 = *(_QWORD *)(a1 + 520);
      *(_QWORD *)v14.Data4 = 0LL;
      *(_QWORD *)&v14.Data1 = a1;
      LOWORD(v13) = __ROR2__(v10, 8);
      McTemplateK0phqp(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPLACE_PORT,
        &v14,
        a1,
        v13,
        0,
        *(_QWORD *)(v11 + 64));
    }
    v5 = *(_QWORD *)(a1 + 520);
    *(_DWORD *)(*(_QWORD *)(v5 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v5;
}
