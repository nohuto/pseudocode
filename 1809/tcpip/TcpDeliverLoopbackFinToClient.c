/*
 * XREFs of TcpDeliverLoopbackFinToClient @ 0x1C013F3EC
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C013FD1C (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C0033344 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 *     TcpHasRequestReceive @ 0x1C0139664 (TcpHasRequestReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C013FD1C (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C013FF30 (TcpNotifyDisconnectDelivery.c)
 */

void __fastcall TcpDeliverLoopbackFinToClient(PKSPIN_LOCK SpinLock)
{
  int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // ecx
  unsigned __int128 v7; // [rsp+70h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x200000) == 0 && !SpinLock[58] )
  {
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      v3 = SpinLock[56];
      do
      {
        SpinLock[56] = 0LL;
        SpinLock[57] = 0LL;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        while ( v3 )
        {
          TcpCompleteClientReceiveRequest(v3, 0LL, (__int64)SpinLock);
          v4 = v3;
          v3 = *(_QWORD *)(v3 + 56);
          FsbFree(v4);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        v3 = SpinLock[56];
      }
      while ( v3 );
      v2 = *((_DWORD *)SpinLock + 29);
    }
    v5 = v2 | 0x100;
    *((_DWORD *)SpinLock + 29) = v5;
    v6 = v5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v6 = v5;
      if ( (byte_1C0206F32 & 0x10) != 0 )
      {
        v7 = (unsigned __int64)SpinLock;
        McTemplateK0ppppqpqqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_FIN,
          (const GUID *)&v7,
          SpinLock,
          SpinLock + 55,
          0LL,
          0LL,
          0,
          0LL,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 102));
        v6 = *((_DWORD *)SpinLock + 29);
      }
    }
    v8 = 0;
    *((_DWORD *)SpinLock + 29) = v6 | 0x200000;
    SpinLock[55] = (KSPIN_LOCK)&v8;
    TcpNotifyDisconnectDelivery(SpinLock);
    TcpLeaveTcbLoopbackDelivery(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
      TcpShutdownLoopbackTcb(SpinLock, 0, 0);
  }
}
