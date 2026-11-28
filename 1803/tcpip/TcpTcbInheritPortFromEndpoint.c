/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C00F8870
 * Callers:
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     InetReplacePortEndpoint @ 0x1C01A62CC (InetReplacePortEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C01A6704 (InetTryToAcquireWeakReferencePort.c)
 */

int __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v3; // edx
  _QWORD *CompartmentContext; // rax
  __int64 v5; // rax
  __int16 v6; // dx
  int v7; // ecx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int16 v10; // cx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-48h]
  GUID v14; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 504);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 158);
  v3 = **(_DWORD **)(a1 + 752);
  if ( *(_BYTE *)(v1 + 80) == 1 )
  {
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v3);
    LODWORD(v5) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x8000) != 0 )
    {
      v6 = *(_WORD *)(a1 + 112);
      v7 = (unsigned __int8)v5;
      *(_QWORD *)v14.Data4 = 0LL;
      v8 = *(_QWORD *)(a1 + 504);
      *(_QWORD *)&v14.Data1 = a1;
      LODWORD(v5) = McTemplateK0phqp(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_ACQUIRE_WEAKREF_PORT,
                      &v14,
                      a1,
                      __ROR2__(v6, 8),
                      v7,
                      *(_QWORD *)(v8 + 64));
    }
  }
  else
  {
    v9 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, v3);
    InetReplacePortEndpoint(
      *v9,
      *(unsigned __int16 *)(a1 + 112),
      *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 112,
      a1 + 632,
      3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x8000) != 0 )
    {
      v10 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v14.Data4 = 0LL;
      v11 = *(_QWORD *)(a1 + 504);
      *(_QWORD *)&v14.Data1 = a1;
      LOWORD(v13) = v10;
      McTemplateK0phqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REPLACE_PORT, &v14, a1, v13, 0, *(_QWORD *)(v11 + 64));
    }
    v5 = *(_QWORD *)(a1 + 504);
    *(_DWORD *)(*(_QWORD *)(v5 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v5;
}
