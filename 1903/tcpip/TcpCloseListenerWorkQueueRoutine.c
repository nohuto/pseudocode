/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C0090170
 * Callers:
 *     TcpCloseListener @ 0x1C009009C (TcpCloseListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00675A8 (InetReleasePort.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     TcpListenerAbortPendingConnections @ 0x1C0090270 (TcpListenerAbortPendingConnections.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0090310 (TcpCheckAndDeplumbWakePattern.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int16 v6; // ax
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h]

  do
  {
    v2 = (__int64)(a1 - 17);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 28) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 114), v2 + 120, *(_QWORD *)(v2 + 96));
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 40),
        *(_QWORD *)(v2 + 104),
        *(_QWORD *)(v2 + 96),
        *(unsigned __int16 *)(v2 + 114),
        v2 + 224);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v7 = 0LL;
        v8 = 0LL;
        if ( byte_1C020AC95 < 0 )
        {
          v6 = *(_WORD *)(v2 + 114);
          v8 = 0LL;
          v7 = v2;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v7,
            v2,
            __ROR2__(v6, 8),
            0,
            0);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    TcpListenerAbortPendingConnections(v2);
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 144);
    if ( v4 )
      v4(*(_QWORD *)(v2 + 152), 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
