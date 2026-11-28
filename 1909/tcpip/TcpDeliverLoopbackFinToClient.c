/*
 * XREFs of TcpDeliverLoopbackFinToClient @ 0x1C0140B98
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C013758C (TcpLoopbackTcbSend.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141628 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C003B26C (TcpCompleteClientReceiveRequest.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C0066F10 (TcpNotifyDisconnectDelivery.c)
 *     TcpHasRequestReceive @ 0x1C0066F68 (TcpHasRequestReceive.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141628 (TcpLeaveTcbLoopbackDelivery.c)
 */

char __fastcall TcpDeliverLoopbackFinToClient(PKSPIN_LOCK SpinLock)
{
  int v1; // edx
  int v2; // eax
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ecx
  int v10; // [rsp+60h] [rbp-48h]
  _QWORD v11[2]; // [rsp+70h] [rbp-38h] BYREF
  int v12; // [rsp+80h] [rbp-28h]
  GUID v13; // [rsp+88h] [rbp-20h] BYREF

  v1 = *((_DWORD *)SpinLock + 29);
  LOBYTE(v2) = 0;
  v11[0] = 0LL;
  v11[1] = 0LL;
  v12 = 0;
  if ( (v1 & 0x200000) == 0 && !SpinLock[52] )
  {
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      v5 = SpinLock[50];
      do
      {
        SpinLock[50] = 0LL;
        SpinLock[51] = 0LL;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        while ( v5 )
        {
          TcpCompleteClientReceiveRequest(v5, 0LL, (__int64)SpinLock);
          v6 = v5;
          v5 = *(_QWORD *)(v5 + 56);
          FsbFree(v6);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        v5 = SpinLock[50];
      }
      while ( v5 );
      v4 = *((_DWORD *)SpinLock + 29);
    }
    v7 = v4 | 0x100;
    *((_DWORD *)SpinLock + 29) = v7;
    v8 = v7;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v8 = v7;
      if ( (byte_1C020ACB2 & 0x10) != 0 )
      {
        v10 = *((_DWORD *)SpinLock + 90);
        *(_QWORD *)v13.Data4 = 0LL;
        *(_QWORD *)&v13.Data1 = SpinLock;
        McTemplateK0ppppqpqqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_FIN,
          &v13,
          SpinLock,
          SpinLock + 49,
          0LL,
          0LL,
          0,
          0LL,
          0,
          0,
          0,
          v10);
        v8 = *((_DWORD *)SpinLock + 29);
      }
    }
    *((_DWORD *)SpinLock + 29) = v8 | 0x200000;
    SpinLock[49] = (KSPIN_LOCK)v11;
    TcpNotifyDisconnectDelivery(SpinLock);
    TcpLeaveTcbLoopbackDelivery(SpinLock);
    v2 = *((_DWORD *)SpinLock + 29);
    if ( (v2 & 4) == 0 && (SpinLock[15] & 2) == 0 )
      LOBYTE(v2) = TcpShutdownLoopbackTcb((unsigned int *)SpinLock, 0, 0, 0);
  }
  return v2;
}
