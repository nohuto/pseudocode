/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C00AA2A0
 * Callers:
 *     TcpCloseListener @ 0x1C00AA1AC (TcpCloseListener.c)
 * Callees:
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpListenerAbortPendingConnections @ 0x1C00AA6E4 (TcpListenerAbortPendingConnections.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     InetWakeReleasePort @ 0x1C01BCAE4 (InetWakeReleasePort.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // r9
  _QWORD v10[2]; // [rsp+48h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 16;
    v3 = a1;
    v4 = *((_DWORD *)a1 - 25);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)v2[11]);
      InetReleasePort(*CompartmentContext, *((_WORD *)v2 + 57), (__int64)(v2 + 15), v2[12]);
      if ( (*((_BYTE *)v2 + 253) & 0x10) != 0 )
      {
        v8 = v2[12];
        if ( v8 )
          v9 = *(_QWORD *)(v8 + 8);
        else
          LODWORD(v9) = 0;
        InetWakeReleasePort(*((unsigned __int16 *)v2 + 57), v2[5], v2[13], v9, (__int64)TcpWakePortPool);
        *((_BYTE *)v2 + 253) &= 0xCFu;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
      {
        v10[0] = v2;
        v10[1] = 0LL;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v10,
          (_DWORD)v2,
          __ROR2__(*((_WORD *)v2 + 57), 8),
          0,
          0);
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    TcpListenerAbortPendingConnections(v2);
    v6 = (void (__fastcall *)(_QWORD, _QWORD))v2[17];
    if ( v6 )
      v6(v2[18], 0LL);
    if ( !*((_DWORD *)v2 + 6) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 6, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        result = TcpCleanupListenerWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
  return result;
}
